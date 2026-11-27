// SPDX-License-Identifier: GPL-2.0-or-later

#pragma once

#include "main.h"

extern int run_pty_session(const config_t *cfg, char **cmdline);
extern int run_pty_attach(const config_t *cfg, const char *name);
