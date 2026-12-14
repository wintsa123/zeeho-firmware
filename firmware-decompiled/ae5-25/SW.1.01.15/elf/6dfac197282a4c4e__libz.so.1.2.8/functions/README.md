<!-- index_readmes.py -->

# libz.so.1.2.8 · ARM:LE:32:v8 · 6dfac197282a 函数索引

[上级组件](../README.md) · [机器索引](../decompile-index.json)

正文 170 · 未确认 108 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 1 · 已解释 0 · 剩余疑点 1

建议从 0x11de2 → 0x11ed0 → 0x1216c 读起。地址与名称来自索引，功能来自正文首行，已注释仍可能是推断。

用 `rg -n "待确认|截断|只读候选|unresolved|partial|conditional" README.md` 筛选疑点，按地址查找原文。

[0x11810–0x18ad8](#range-0)

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x11810](0x11810.c) | `_DT_INIT` | 将调用转交给 entry。 | 已注释 | — |
| [0x11830](0x11830.c) | `gzvprintf` | 通过过程链接表转发对 gzvprintf 的调用。 | 已注释 | — |
| [0x1183c](0x1183c.c) | `<EXTERNAL>::raise` | 通过过程链接表转发对 raise 的调用。 | 已注释 | — |
| [0x11848](0x11848.c) | `gzseek64` | 通过过程链接表转发对 gzseek64 的调用。 | 已注释 | — |
| [0x11854](0x11854.c) | `<EXTERNAL>::__cxa_finalize` | 通过过程链接表转发对 \_\_cxa\_finalize 的调用。 | 已注释 | — |
| [0x11860](0x11860.c) | `inflate` | 通过过程链接表转发对 inflate 的调用。 | 已注释 | — |
| [0x1186c](0x1186c.c) | `<EXTERNAL>::read` | 通过过程链接表转发对 read 的调用。 | 已注释 | — |
| [0x1188c](0x1188c.c) | `<EXTERNAL>::free` | 通过过程链接表转发对 free 的调用。 | 已注释 | — |
| [0x11898](0x11898.c) | `gzgetc` | 通过过程链接表转发对 gzgetc 的调用。 | 已注释 | — |
| [0x1189c](0x1189c.c) | `gzgetc` | 通过过程链接表转发对 gzgetc 的调用。 | 已注释 | — |
| [0x118a8](0x118a8.c) | `crc32` | 通过过程链接表转发对 crc32 的调用。 | 已注释 | — |
| [0x118b4](0x118b4.c) | `<EXTERNAL>::memcpy` | 通过过程链接表转发对 memcpy 的调用。 | 已注释 | — |
| [0x118d4](0x118d4.c) | `deflateReset` | 通过过程链接表转发对 deflateReset 的调用。 | 已注释 | — |
| [0x118e0](0x118e0.c) | `deflate` | 通过过程链接表转发对 deflate 的调用。 | 已注释 | — |
| [0x118ec](0x118ec.c) | `<EXTERNAL>::lseek64` | 通过过程链接表转发对 lseek64 的调用。 | 已注释 | — |
| [0x118f8](0x118f8.c) | `gztell64` | 通过过程链接表转发对 gztell64 的调用。 | 已注释 | — |
| [0x11904](0x11904.c) | `deflateInit2_` | 通过过程链接表转发对 deflateInit2\_ 的调用。 | 已注释 | — |
| [0x11910](0x11910.c) | `deflateParams` | 通过过程链接表转发对 deflateParams 的调用。 | 已注释 | — |
| [0x11920](0x11920.c) | `<EXTERNAL>::malloc` | 通过过程链接表转发对 malloc 的调用。 | 已注释 | — |
| [0x1192c](0x1192c.c) | `deflateInit_` | 通过过程链接表转发对 deflateInit\_ 的调用。 | 已注释 | — |
| [0x11938](0x11938.c) | `<EXTERNAL>::strerror` | 通过过程链接表转发对 strerror 的调用。 | 已注释 | — |
| [0x11944](0x11944.c) | `gzread` | 通过过程链接表转发对 gzread 的调用。 | 已注释 | — |
| [0x1195c](0x1195c.c) | `<EXTERNAL>::open` | 通过过程链接表转发对 open 的调用。 | 已注释 | — |
| [0x11968](0x11968.c) | `inflateEnd` | 通过过程链接表转发对 inflateEnd 的调用。 | 已注释 | — |
| [0x11974](0x11974.c) | `<EXTERNAL>::strlen` | 通过过程链接表转发对 strlen 的调用。 | 已注释 | — |
| [0x11980](0x11980.c) | `adler32` | 通过过程链接表转发对 adler32 的调用。 | 已注释 | — |
| [0x1198c](0x1198c.c) | `<EXTERNAL>::__errno_location` | 通过过程链接表转发对 \_\_errno\_location 的调用。 | 已注释 | — |
| [0x11998](0x11998.c) | `<EXTERNAL>::snprintf` | 通过过程链接表转发对 snprintf 的调用。 | 已注释 | — |
| [0x119a4](0x119a4.c) | `<EXTERNAL>::memset` | 通过过程链接表转发对 memset 的调用。 | 已注释 | — |
| [0x119c0](0x119c0.c) | `<EXTERNAL>::write` | 通过过程链接表转发对 write 的调用。 | 已注释 | — |
| [0x119cc](0x119cc.c) | `deflateEnd` | 通过过程链接表转发对 deflateEnd 的调用。 | 已注释 | — |
| [0x119d8](0x119d8.c) | `gzrewind` | 通过过程链接表转发对 gzrewind 的调用。 | 已注释 | — |
| [0x119e4](0x119e4.c) | `gzwrite` | 通过过程链接表转发对 gzwrite 的调用。 | 已注释 | — |
| [0x119f0](0x119f0.c) | `<EXTERNAL>::memchr` | 通过过程链接表转发对 memchr 的调用。 | 已注释 | — |
| [0x119fc](0x119fc.c) | `gzoffset64` | 通过过程链接表转发对 gzoffset64 的调用。 | 已注释 | — |
| [0x11a08](0x11a08.c) | `inflateInit_` | 通过过程链接表转发对 inflateInit\_ 的调用。 | 已注释 | — |
| [0x11a14](0x11a14.c) | `compress2` | 通过过程链接表转发对 compress2 的调用。 | 已注释 | — |
| [0x11a24](0x11a24.c) | `inflateInit2_` | 通过过程链接表转发对 inflateInit2\_ 的调用。 | 已注释 | — |
| [0x11a30](0x11a30.c) | `<EXTERNAL>::vsnprintf` | 通过过程链接表转发对 vsnprintf 的调用。 | 已注释 | — |
| [0x11a40](0x11a40.c) | `inflateReset` | 通过过程链接表转发对 inflateReset 的调用。 | 已注释 | — |
| [0x11a4c](0x11a4c.c) | `deflateResetKeep` | 通过过程链接表转发对 deflateResetKeep 的调用。 | 已注释 | — |
| [0x11a58](0x11a58.c) | `inflateReset2` | 通过过程链接表转发对 inflateReset2 的调用。 | 已注释 | — |
| [0x11a64](0x11a64.c) | `<EXTERNAL>::close` | 通过过程链接表转发对 close 的调用。 | 已注释 | — |
| [0x11a70](0x11a70.c) | `entry` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | — |
| [0x11a94](0x11a94.c) | `FUN_00011a94` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x11ac0](0x11ac0.c) | `FUN_00011ac0` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x11af4](0x11af4.c) | `_FINI_0` | ELF 退出清理，0x2d114 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x11854 调用 \_\_cxa\_finalize，再调用 0x11a94 并将该字节置 1。 | 已确认（静态）、重点复核 | — |
| [0x11b34](0x11b34.c) | `_INIT_0` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x11b38](0x11b38.c) | `FUN_00011b38` | 功能未能确认；检查条件 param\_4 &lt; 0。 | 待确认 | — |
| [0x11bb4](0x11bb4.c) | `adler32` | 功能未能确认；检查条件 param\_3 == 1。 | 待确认 | — |
| [0x11de2](0x11de2.c) | `adler32_combine` | 将调用转交给 FUN\_00011b38，不传入参数。 | 已注释 | — |
| [0x11de6](0x11de6.c) | `adler32_combine64` | 功能未能确认；检查条件 param\_4 &lt; 0。 | 待确认 | — |
| [0x11de8](0x11de8.c) | `FUN_00011de8` | 功能未能确认；可见调用方 crc32\_combine64。 | 待确认 | — |
| [0x11e04](0x11e04.c) | `FUN_00011e04` | 功能未能确认；可见调用方 crc32\_combine64。 | 待确认 | — |
| [0x11e22](0x11e22.c) | `FUN_00011e22` | 功能未能确认；检查 param\_3 与掩码 1 按位与的结果是否为零。 | 待确认 | — |
| [0x11ed0](0x11ed0.c) | `get_crc_table` | 读取 crc\_table。 | 已注释 | — |
| [0x11edc](0x11edc.c) | `crc32` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x1216c](0x1216c.c) | `crc32_combine` | 将调用转交给 FUN\_00011e22，不传入参数。 | 已注释 | — |
| [0x12170](0x12170.c) | `crc32_combine64` | 功能未能确认；检查 param\_3 与掩码 1 按位与的结果是否为零。 | 待确认 | — |
| [0x12174](0x12174.c) | `FUN_00012174` | 功能未能确认；可见调用方 deflate。 | 待确认 | — |
| [0x1218e](0x1218e.c) | `FUN_0001218e` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x70 处的操作。 | 待确认 | — |
| [0x122e4](0x122e4.c) | `FUN_000122e4` | 功能未能确认；可见对 memcpy、adler32 的调用。 | 待确认 | — |
| [0x124aa](0x124aa.c) | `FUN_000124aa` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x124f2](0x124f2.c) | `FUN_000124f2` | 功能未能确认；检查条件 param\_2 == 0。 | 待确认 | — |
| [0x12828](0x12828.c) | `FUN_00012828` | 功能未能确认；检查条件 param\_2 == 0。 | 待确认 | — |
| [0x12bdc](0x12bdc.c) | `deflateSetDictionary` | 功能未能确认；可见对 adler32 的调用。 | 待确认 | — |
| [0x12ce4](0x12ce4.c) | `deflateResetKeep` | 功能未能确认；可见对 crc32、adler32 的调用。 | 待确认 | — |
| [0x12d4c](0x12d4c.c) | `deflateReset` | 功能未能确认；可见对 deflateResetKeep 的调用。 | 待确认 | — |
| [0x12dbc](0x12dbc.c) | `deflateSetHeader` | 功能未能确认；可见将 param\_2 写入 iVar1 偏移 0x1c 处的操作。 | 待确认 | — |
| [0x12dd4](0x12dd4.c) | `deflatePending` | 功能未能确认。 | 待确认 | — |
| [0x12df4](0x12df4.c) | `deflatePrime` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x12e6e](0x12e6e.c) | `deflateTune` | 功能未能确认；可见将 param\_4 写入 iVar1 偏移 0x90 处的操作。 | 待确认 | — |
| [0x12e8e](0x12e8e.c) | `deflateBound` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x12f24](0x12f24.c) | `deflate` | 功能未能确认；可见对 adler32、crc32 的调用。 | 待确认 | — |
| [0x13838](0x13838.c) | `deflateParams` | 功能未能确认；可见对 deflate 的调用。 | 待确认 | — |
| [0x138c8](0x138c8.c) | `deflateEnd` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x1c 处的操作。 | 待确认 | — |
| [0x13954](0x13954.c) | `deflateInit2_` | 功能未能确认；可见对 deflateReset、deflateEnd 的调用。 | 待确认 | — |
| [0x13b04](0x13b04.c) | `deflateInit_` | 将调用转交给 deflateInit2\_，不传入参数。 | 已注释 | — |
| [0x13b1e](0x13b1e.c) | `deflateCopy` | 功能未能确认；可见对 memcpy、deflateEnd 的调用。 | 待确认 | — |
| [0x13c30](0x13c30.c) | `inflateBackInit_` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x18 处的操作。 | 待确认 | — |
| [0x13cb4](0x13cb4.c) | `inflateBack` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x14548](0x14548.c) | `inflateBackEnd` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x1c 处的操作。 | 待确认 | — |
| [0x14568](0x14568.c) | `FUN_00014568` | 功能未能确认；检查 bVar3 与掩码 0xf 按位与的结果是否为零。 | 待确认 | — |
| [0x148dc](0x148dc.c) | `FUN_000148dc` | 功能未能确认；可见调用方 inflateSync。 | 待确认 | — |
| [0x14910](0x14910.c) | `FUN_00014910` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x149b4](0x149b4.c) | `inflateResetKeep` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x14 处的操作。 | 待确认 | — |
| [0x14a06](0x14a06.c) | `inflateReset` | 功能未能确认；可见将 0 写入 iVar4 偏移 0x28 处的操作。 | 待确认 | — |
| [0x14a1e](0x14a1e.c) | `inflateReset2` | 功能未能确认；可见对 inflateReset 的调用。 | 待确认 | — |
| [0x14a74](0x14a74.c) | `inflateInit2_` | 功能未能确认；可见对 inflateReset2 的调用。 | 待确认 | — |
| [0x14aec](0x14aec.c) | `inflateInit_` | 将调用转交给 inflateInit2\_。 | 已注释 | — |
| [0x14af6](0x14af6.c) | `inflatePrime` | 功能未能确认；可见将 0 写入 iVar2 偏移 0x38 处的操作。 | 待确认 | — |
| [0x14b34](0x14b34.c) | `inflate` | 功能未能确认；可见对 adler32、crc32 的调用。 | 待确认 | — |
| [0x158be](0x158be.c) | `inflateEnd` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x1c 处的操作。 | 待确认 | — |
| [0x158e8](0x158e8.c) | `inflateGetDictionary` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x1592c](0x1592c.c) | `inflateSetDictionary` | 功能未能确认；可见对 adler32 的调用。 | 待确认 | — |
| [0x15988](0x15988.c) | `inflateGetHeader` | 功能未能确认；可见将 param\_2 写入 iVar1 偏移 0x20 处的操作。 | 待确认 | — |
| [0x159a2](0x159a2.c) | `inflateSync` | 功能未能确认；可见对 inflateReset 的调用。 | 待确认 | — |
| [0x15a48](0x15a48.c) | `inflateSyncPoint` | 功能未能确认。 | 待确认 | — |
| [0x15a68](0x15a68.c) | `inflateCopy` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x15b2a](0x15b2a.c) | `inflateUndermine` | 功能未能确认。 | 待确认 | — |
| [0x15b44](0x15b44.c) | `inflateMark` | 功能未能确认。 | 待确认 | — |
| [0x15b7c](0x15b7c.c) | `FUN_00015b7c` | 功能未能确认；可见将 0 写入 iVar10 偏移 2 处的操作。 | 待确认 | — |
| [0x15e80](0x15e80.c) | `FUN_00015e80` | 功能未能确认；可见将 0 写入 iVar1 偏移 0x94 处的操作。 | 待确认 | — |
| [0x15ed8](0x15ed8.c) | `FUN_00015ed8` | 功能未能确认。 | 待确认 | — |
| [0x15f6e](0x15f6e.c) | `FUN_00015f6e` | 功能未能确认。 | 待确认 | — |
| [0x1602e](0x1602e.c) | `FUN_0001602e` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x163a0](0x163a0.c) | `FUN_000163a0` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x166a8](0x166a8.c) | `FUN_000166a8` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x1450 处的操作。 | 待确认 | — |
| [0x16a28](0x16a28.c) | `FUN_00016a28` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x16b8 处的操作。 | 待确认 | — |
| [0x16a74](0x16a74.c) | `FUN_00016a74` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x16b8 处的操作。 | 待确认 | — |
| [0x16ac8](0x16ac8.c) | `FUN_00016ac8` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x16b8 处的操作。 | 待确认 | — |
| [0x16b0c](0x16b0c.c) | `FUN_00016b0c` | 功能未能确认；可见调用方 deflate。 | 待确认 | — |
| [0x16bbe](0x16bbe.c) | `thunk_FUN_00016a74` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x16b8 处的操作。 | 待确认 | — |
| [0x16bc0](0x16bc0.c) | `FUN_00016bc0` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x16b8 处的操作。 | 待确认 | — |
| [0x16c48](0x16c48.c) | `FUN_00016c48` | 功能未能确认；检查条件 param\_1\[0x21\] &lt; 1。 | 待确认 | — |
| [0x170e0](0x170e0.c) | `zlibVersion` | 功能未能确认。 | 待确认 | — |
| [0x170ec](0x170ec.c) | `zlibCompileFlags` | 直接返回常量 0x55。 | 已注释 | — |
| [0x170f0](0x170f0.c) | `zError` | 返回表达式 (&amp;PTR\_s\_need\_dictionary\_0002ced8)\[2 - param\_1\] 的值。 | 已注释 | — |
| [0x1710c](0x1710c.c) | `FUN_0001710c` | 分配堆内存（malloc）。 | 已注释 | — |
| [0x17114](0x17114.c) | `FUN_00017114` | 释放堆内存（free）。 | 已注释 | — |
| [0x1711c](0x1711c.c) | `compress2` | 功能未能确认；可见对 deflateInit\_、deflate 的调用。 | 待确认 | — |
| [0x1717c](0x1717c.c) | `compress` | 将调用转交给 compress2，不传入参数。 | 已注释 | — |
| [0x1718c](0x1718c.c) | `compressBound` | 功能未能确认。 | 待确认 | — |
| [0x171a0](0x171a0.c) | `uncompress` | 功能未能确认；可见对 inflateInit\_、inflate 的调用。 | 待确认 | — |
| [0x1720c](0x1720c.c) | `gzclose` | 功能未能确认；可见对 inflateEnd、close 的调用。 | 待确认 | — |
| [0x17228](0x17228.c) | `gzbuffer` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x20 处的操作。 | 待确认 | — |
| [0x17252](0x17252.c) | `gztell64` | 功能未能确认；可见检测 32 位加法进位的操作。 | 待确认 | — |
| [0x1728c](0x1728c.c) | `gztell` | 功能未能确认；可见对 gztell64 的调用。 | 待确认 | — |
| [0x172a8](0x172a8.c) | `gzoffset64` | 功能未能确认；可见对 lseek64 的调用。 | 待确认 | — |
| [0x17300](0x17300.c) | `gzoffset` | 功能未能确认；可见对 gzoffset64 的调用。 | 待确认 | — |
| [0x1731c](0x1731c.c) | `gzeof` | 功能未能确认。 | 待确认 | — |
| [0x17330](0x17330.c) | `gzerror` | 功能未能确认；检查条件 param\_1 != 0。 | 待确认 | — |
| [0x1736c](0x1736c.c) | `FUN_0001736c` | 功能未能确认；可见计算字符串长度、向有长度限制的缓冲区写入格式化文本的操作。 | 待确认 | — |
| [0x173f0](0x173f0.c) | `FUN_000173f0` | 功能未能确认；可见对 strlen、snprintf 的调用。 | 待确认 | — |
| [0x175f4](0x175f4.c) | `gzopen64` | 将调用转交给 FUN\_000173f0。 | 已注释 | — |
| [0x175fc](0x175fc.c) | `gzopen` | 将调用转交给 FUN\_000173f0。 | 已注释 | — |
| [0x175fe](0x175fe.c) | `gzdopen` | 功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。 | 待确认 | — |
| [0x17640](0x17640.c) | `gzclearerr` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x40 处的操作。 | 待确认 | — |
| [0x17664](0x17664.c) | `gzrewind` | 功能未能确认；可见对 lseek64 的调用。 | 待确认 | — |
| [0x176ca](0x176ca.c) | `gzseek64` | 功能未能确认；可见对 CARRY4、gzrewind 的调用。 | 待确认 | — |
| [0x177fe](0x177fe.c) | `gzseek` | 功能未能确认；可见对 gzseek64 的调用。 | 待确认 | — |
| [0x17824](0x17824.c) | `FUN_00017824` | 功能未能确认；可见对 read、\_\_errno\_location 的调用。 | 待确认 | — |
| [0x17878](0x17878.c) | `FUN_00017878` | 功能未能确认；函数体调用了 FUN\_00017824。 | 待确认 | — |
| [0x178c0](0x178c0.c) | `FUN_000178c0` | 功能未能确认；可见对 inflateInit2\_、memcpy 的调用。 | 待确认 | — |
| [0x179c4](0x179c4.c) | `FUN_000179c4` | 功能未能确认；可见对 inflate 的调用。 | 待确认 | — |
| [0x17a7c](0x17a7c.c) | `FUN_00017a7c` | 功能未能确认；检查条件 param\_1\[0xc\] == 0。 | 待确认 | — |
| [0x17ae4](0x17ae4.c) | `FUN_00017ae4` | 功能未能确认；可见检测 32 位加法进位的操作。 | 待确认 | — |
| [0x17b3e](0x17b3e.c) | `gzread` | 功能未能确认；可见对 memcpy、CARRY4 的调用。 | 待确认 | — |
| [0x17c38](0x17c38.c) | `gzgetc` | 功能未能确认；可见对 gzread 的调用。 | 待确认 | — |
| [0x17c8a](0x17c8a.c) | `gzgetc_` | 将调用转交给 gzgetc，不传入参数。 | 已注释 | — |
| [0x17c8e](0x17c8e.c) | `gzungetc` | 功能未能确认；检查条件 param\_2\[0x16\] != 0。 | 待确认 | — |
| [0x17d54](0x17d54.c) | `gzgets` | 功能未能确认；可见对 memchr、memcpy 的调用。 | 待确认 | — |
| [0x17e14](0x17e14.c) | `gzdirect` | 功能未能确认；函数体调用了 FUN\_000178c0。 | 待确认 | — |
| [0x17e34](0x17e34.c) | `gzclose_r` | 功能未能确认；可见对 inflateEnd、close 的调用。 | 待确认 | — |
| [0x17e94](0x17e94.c) | `FUN_00017e94` | 功能未能确认；可见对 deflateInit2\_ 的调用。 | 待确认 | — |
| [0x17f38](0x17f38.c) | `FUN_00017f38` | 功能未能确认；可见对 write、deflate 的调用。 | 待确认 | — |
| [0x17ff8](0x17ff8.c) | `FUN_00017ff8` | 功能未能确认；可见对 CARRY4 的调用。 | 待确认 | — |
| [0x18070](0x18070.c) | `gzwrite` | 功能未能确认；可见对 memcpy、CARRY4 的调用。 | 待确认 | — |
| [0x18158](0x18158.c) | `gzputc` | 功能未能确认；可见对 gzwrite 的调用。 | 待确认 | — |
| [0x181d0](0x181d0.c) | `gzputs` | 功能未能确认；可见对 strlen、gzwrite 的调用。 | 待确认 | — |
| [0x181f4](0x181f4.c) | `gzvprintf` | 功能未能确认；可见对 vsnprintf、CARRY4 的调用。 | 待确认 | — |
| [0x18294](0x18294.c) | `gzprintf` | 功能未能确认；可见对 gzvprintf 的调用。 | 待确认 | — |
| [0x182ae](0x182ae.c) | `gzflush` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x58 处的操作。 | 待确认 | — |
| [0x182f4](0x182f4.c) | `gzsetparams` | 功能未能确认；可见对 deflateParams 的调用。 | 待确认 | — |
| [0x18366](0x18366.c) | `gzclose_w` | 功能未能确认；可见对 deflateEnd、close 的调用。 | 待确认 | — |
| [0x183f0](0x183f0.c) | `FUN_000183f0` | 功能未能确认；可见对 raise、LZCOUNT 的调用。 | 待确认 | unresolved 跳转目标未完全恢复（0x00018420） .text Thumb，入口 subs r2, r1, #1。核对间接跳转目标及返回寄存器 |
| [0x1864c](0x1864c.c) | `FUN_0001864c` | 功能未能确认；可见对 raise 的调用。 | 待确认 | — |
| [0x18918](0x18918.c) | `FUN_00018918` | 功能未能确认；可见对 raise 的调用。 | 待确认 | — |
| [0x189c4](0x189c4.c) | `FUN_000189c4` | 功能未能确认；可见计算前导零位数、检测 32 位加法进位的操作。 | 待确认 | — |
| [0x18ad8](0x18ad8.c) | `_DT_FINI` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
