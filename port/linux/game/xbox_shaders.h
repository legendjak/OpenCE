/*
XBOX_SHADERS.H

The Xbox's shaders on Halo PC's maps (xbox_shaders.c).
*/

#ifndef __XBOX_SHADERS_H
#define __XBOX_SHADERS_H

/* ---------- prototypes/XBOX_SHADERS.C */

/* After a Halo PC or Custom Edition map's tags and the menus' have loaded:
its teleporter field, Covenant field generators' shields and energy ropes
drawn with the Xbox's shaders, read from the game's own maps
(display.xbox_teleporters, display.xbox_campaign_shaders); and before the
menus' tags go, taken away. */
void xbox_shaders_tags_loaded(
	void);
void xbox_shaders_tags_unloaded(
	void);

/* A read (cache_file_read's) of the Xbox's shaders' bitmaps' pixels: served
from what was read, and TRUE; FALSE for any other tag's. */
boolean xbox_shaders_read(
	long tag_index,
	long offset,
	long size,
	void *buffer);

/* The bitmaps `indices[i]` of the bitmap tags `names[i]` of the game's map
`map_name` (an Xbox map, in its maps folder): each one's fields into
`bitmaps[i]` (its tag, cache block and texture none) and its pixels into a
buffer of its own, `pixels[i]` (the caller's to free; NULL for one the map
has not got, or when its pixels cannot be read). How many were read. */
struct bitmap_data;
long xbox_map_bitmaps_read(
	char const *map_name,
	long count,
	char const *const *names,
	short const *indices,
	struct bitmap_data *bitmaps,
	byte **pixels);

#endif
