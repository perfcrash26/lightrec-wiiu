/* SPDX-License-Identifier: LGPL-2.1-or-later */
/*
 * Wii U diag builds (WIIU_DIAG, set by pcsx_rearmed's Makefile for "Exp# diag" builds): timing buckets and event
 * counters from pcsx_rearmed's profiler (libpcsxcore/pcsx_prof.h). In every other build the hooks compile to
 * nothing and Lightrec does not include anything from pcsx_rearmed.
 */
#ifndef __LIGHTREC_WIIU_DIAG_H__
#define __LIGHTREC_WIIU_DIAG_H__

#ifdef WIIU_DIAG
#include "../../libpcsxcore/pcsx_prof.h"
#else
#define BP_SCOPE(b)
#define BC_INC(c)
#define BP_JIT_NOTE(fn, size, pc)
#endif

#endif /* __LIGHTREC_WIIU_DIAG_H__ */
