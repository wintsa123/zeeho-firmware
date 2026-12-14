<!-- index_readmes.py -->

# libbt_storage.so · ARM:LE:32:v8 · 180c22cb1e09 函数索引

[上级组件](../README.md) · [机器索引](../decompile-index.json)

正文 38 · 未确认 10 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 0 · 已解释 0 · 剩余疑点 0

建议从 0x10920 → 0x1089c → 0x10764 读起。地址与名称来自索引，功能来自正文首行，已注释仍可能是推断。

用 `rg -n "待确认|截断|只读候选|unresolved|partial|conditional" README.md` 筛选疑点，按地址查找原文。

[0x10764–0x1114c](#range-0)

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x10764](0x10764.c) | `_DT_INIT` | 将调用转交给 entry。 | 已注释 | — |
| [0x10784](0x10784.c) | `<EXTERNAL>::BT_GL_SemaphoreTake` | 通过过程链接表转发对 BT\_GL\_SemaphoreTake 的调用。 | 已注释 | — |
| [0x1079c](0x1079c.c) | `BT_NVM_crc32` | 通过过程链接表转发对 BT\_NVM\_crc32 的调用。 | 已注释 | — |
| [0x107a8](0x107a8.c) | `<EXTERNAL>::fsync` | 通过过程链接表转发对 fsync 的调用。 | 已注释 | — |
| [0x107b4](0x107b4.c) | `<EXTERNAL>::chmod` | 通过过程链接表转发对 chmod 的调用。 | 已注释 | — |
| [0x107c0](0x107c0.c) | `<EXTERNAL>::read` | 通过过程链接表转发对 read 的调用。 | 已注释 | — |
| [0x107cc](0x107cc.c) | `<EXTERNAL>::write` | 通过过程链接表转发对 write 的调用。 | 已注释 | — |
| [0x107d8](0x107d8.c) | `BT_NVM_FS_Write` | 通过过程链接表转发对 BT\_NVM\_FS\_Write 的调用。 | 已注释 | — |
| [0x107e4](0x107e4.c) | `<EXTERNAL>::unlink` | 通过过程链接表转发对 unlink 的调用。 | 已注释 | — |
| [0x107f0](0x107f0.c) | `BT_NVM_FS_Init` | 通过过程链接表转发对 BT\_NVM\_FS\_Init 的调用。 | 已注释 | — |
| [0x107fc](0x107fc.c) | `<EXTERNAL>::BT_GL_SemaphoreGive` | 通过过程链接表转发对 BT\_GL\_SemaphoreGive 的调用。 | 已注释 | — |
| [0x10808](0x10808.c) | `<EXTERNAL>::printf` | 通过过程链接表转发对 printf 的调用。 | 已注释 | — |
| [0x10814](0x10814.c) | `<EXTERNAL>::open64` | 通过过程链接表转发对 open64 的调用。 | 已注释 | — |
| [0x10820](0x10820.c) | `<EXTERNAL>::close` | 通过过程链接表转发对 close 的调用。 | 已注释 | — |
| [0x1082c](0x1082c.c) | `<EXTERNAL>::logsystem_get_level` | 通过过程链接表转发对 logsystem\_get\_level 的调用。 | 已注释 | — |
| [0x10848](0x10848.c) | `<EXTERNAL>::lseek64` | 通过过程链接表转发对 lseek64 的调用。 | 已注释 | — |
| [0x10854](0x10854.c) | `<EXTERNAL>::puts` | 通过过程链接表转发对 puts 的调用。 | 已注释 | — |
| [0x10860](0x10860.c) | `<EXTERNAL>::BT_GL_SemaphoreDelete` | 通过过程链接表转发对 BT\_GL\_SemaphoreDelete 的调用。 | 已注释 | — |
| [0x1086c](0x1086c.c) | `<EXTERNAL>::ftruncate64` | 通过过程链接表转发对 ftruncate64 的调用。 | 已注释 | — |
| [0x10878](0x10878.c) | `<EXTERNAL>::BT_GL_SemaphoreCreate` | 通过过程链接表转发对 BT\_GL\_SemaphoreCreate 的调用。 | 已注释 | — |
| [0x10884](0x10884.c) | `<EXTERNAL>::__cxa_finalize` | 通过过程链接表转发对 \_\_cxa\_finalize 的调用。 | 已注释 | — |
| [0x10890](0x10890.c) | `BT_NVM_FS_Read` | 通过过程链接表转发对 BT\_NVM\_FS\_Read 的调用。 | 已注释 | — |
| [0x1089c](0x1089c.c) | `entry` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | — |
| [0x108c0](0x108c0.c) | `FUN_000108c0` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x108ec](0x108ec.c) | `FUN_000108ec` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x10920](0x10920.c) | `_FINI_0` | ELF 退出清理，0x2207c 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x10884 调用 \_\_cxa\_finalize，再调用 0x108c0 并将该字节置 1。 | 已注释、指令复核、重点复核 | — |
| [0x10960](0x10960.c) | `_INIT_0` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x10964](0x10964.c) | `BT_NVM_crc32` | 功能未能确认。 | 待确认 | — |
| [0x10990](0x10990.c) | `BT_NVM_FS_Init` | 功能未能确认；可见对 logsystem\_get\_level、BT\_GL\_SemaphoreCreate 的调用。 | 待确认 | — |
| [0x10ab4](0x10ab4.c) | `BT_NVM_FS_Deinit` | 功能未能确认；可见对 BT\_GL\_SemaphoreDelete 的调用。 | 待确认 | — |
| [0x10ad0](0x10ad0.c) | `BT_NVM_FS_Write` | 功能未能确认；可见对 BT\_GL\_SemaphoreTake、logsystem\_get\_level 的调用。 | 待确认 | — |
| [0x10c00](0x10c00.c) | `BT_NVM_FS_Read` | 功能未能确认；可见对 BT\_GL\_SemaphoreTake、logsystem\_get\_level 的调用。 | 待确认 | — |
| [0x10d0c](0x10d0c.c) | `partition_init` | 功能未能确认；可见对 logsystem\_get\_level、BT\_NVM\_FS\_Init 的调用。 | 待确认 | — |
| [0x10e40](0x10e40.c) | `partition_deinit` | 功能未能确认；可见对 logsystem\_get\_level 的调用。 | 待确认 | — |
| [0x10ea0](0x10ea0.c) | `partition_read` | 功能未能确认；可见对 BT\_NVM\_FS\_Read、BT\_NVM\_crc32 的调用。 | 待确认 | — |
| [0x1101c](0x1101c.c) | `partition_write` | 功能未能确认；可见对 BT\_NVM\_FS\_Write、BT\_NVM\_crc32 的调用。 | 待确认 | — |
| [0x11140](0x11140.c) | `FUN_00011140` | 功能未能确认；可见调用方 BT\_NVM\_FS\_Init。 | 待确认 | — |
| [0x1114c](0x1114c.c) | `_DT_FINI` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
