<!-- index_readmes.py -->

# unzip · ARM:LE:32:v8 · f8df3ea69fe8 函数索引

[上级组件](../README.md) · [机器索引](../decompile-index.json)

正文 193 · 未确认 104 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 6 · 已解释 0 · 剩余疑点 6

建议从 0x115d0 → 0x11600 → 0x11624 读起。地址与名称来自索引，功能来自正文首行，已注释仍可能是推断。

用 `rg -n "待确认|截断|只读候选|unresolved|partial|conditional" README.md` 筛选疑点，按地址查找原文。

[0x111e0–0x24728](#range-0)

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x111e0](0x111e0.c) | `_DT_INIT` | 将调用转交给 FUN\_00011600，不传入参数。 | 已注释 | — |
| [0x11200](0x11200.c) | `<EXTERNAL>::calloc` | 通过过程链接表转发对 calloc 的调用。 | 已注释 | — |
| [0x1120c](0x1120c.c) | `<EXTERNAL>::raise` | 通过过程链接表转发对 raise 的调用。 | 已注释 | — |
| [0x11218](0x11218.c) | `<EXTERNAL>::wctomb` | 通过过程链接表转发对 wctomb 的调用。 | 已注释 | — |
| [0x11228](0x11228.c) | `<EXTERNAL>::strcmp` | 通过过程链接表转发对 strcmp 的调用。 | 已注释 | — |
| [0x11234](0x11234.c) | `<EXTERNAL>::fopen` | 通过过程链接表转发对 fopen 的调用。 | 已注释 | — |
| [0x11240](0x11240.c) | `<EXTERNAL>::read` | 通过过程链接表转发对 read 的调用。 | 已注释 | — |
| [0x1124c](0x1124c.c) | `<EXTERNAL>::fflush` | 通过过程链接表转发对 fflush 的调用。 | 已注释 | — |
| [0x11258](0x11258.c) | `<EXTERNAL>::memmove` | 通过过程链接表转发对 memmove 的调用。 | 已注释 | — |
| [0x11264](0x11264.c) | `<EXTERNAL>::free` | 通过过程链接表转发对 free 的调用。 | 已注释 | — |
| [0x11270](0x11270.c) | `<EXTERNAL>::fgets` | 通过过程链接表转发对 fgets 的调用。 | 已注释 | — |
| [0x1127c](0x1127c.c) | `<EXTERNAL>::memcpy` | 通过过程链接表转发对 memcpy 的调用。 | 已注释 | — |
| [0x11288](0x11288.c) | `<EXTERNAL>::signal` | 通过过程链接表转发对 signal 的调用。 | 已注释 | — |
| [0x11294](0x11294.c) | `<EXTERNAL>::lseek` | 通过过程链接表转发对 lseek 的调用。 | 已注释 | — |
| [0x112a0](0x112a0.c) | `<EXTERNAL>::memcmp` | 通过过程链接表转发对 memcmp 的调用。 | 已注释 | — |
| [0x112ac](0x112ac.c) | `<EXTERNAL>::stpcpy` | 通过过程链接表转发对 stpcpy 的调用。 | 已注释 | — |
| [0x112b8](0x112b8.c) | `<EXTERNAL>::rewind` | 通过过程链接表转发对 rewind 的调用。 | 已注释 | — |
| [0x112c4](0x112c4.c) | `<EXTERNAL>::unlink` | 通过过程链接表转发对 unlink 的调用。 | 已注释 | — |
| [0x112d0](0x112d0.c) | `<EXTERNAL>::realloc` | 通过过程链接表转发对 realloc 的调用。 | 已注释 | — |
| [0x112dc](0x112dc.c) | `<EXTERNAL>::perror` | 通过过程链接表转发对 perror 的调用。 | 已注释 | — |
| [0x112e8](0x112e8.c) | `<EXTERNAL>::iswprint` | 通过过程链接表转发对 iswprint 的调用。 | 已注释 | — |
| [0x112f4](0x112f4.c) | `<EXTERNAL>::__xstat` | 通过过程链接表转发对 \_\_xstat 的调用。 | 已注释 | — |
| [0x11300](0x11300.c) | `<EXTERNAL>::tzset` | 通过过程链接表转发对 tzset 的调用。 | 已注释 | — |
| [0x1130c](0x1130c.c) | `<EXTERNAL>::mblen` | 通过过程链接表转发对 mblen 的调用。 | 已注释 | — |
| [0x11318](0x11318.c) | `<EXTERNAL>::fwrite` | 通过过程链接表转发对 fwrite 的调用。 | 已注释 | — |
| [0x11324](0x11324.c) | `<EXTERNAL>::strcat` | 通过过程链接表转发对 strcat 的调用。 | 已注释 | — |
| [0x11330](0x11330.c) | `<EXTERNAL>::ioctl` | 通过过程链接表转发对 ioctl 的调用。 | 已注释 | — |
| [0x1133c](0x1133c.c) | `<EXTERNAL>::__ctype_get_mb_cur_max` | 通过过程链接表转发对 \_\_ctype\_get\_mb\_cur\_max 的调用。 | 已注释 | — |
| [0x11348](0x11348.c) | `<EXTERNAL>::tcsetattr` | 通过过程链接表转发对 tcsetattr 的调用。 | 已注释 | — |
| [0x11354](0x11354.c) | `<EXTERNAL>::strcpy` | 通过过程链接表转发对 strcpy 的调用。 | 已注释 | — |
| [0x11360](0x11360.c) | `<EXTERNAL>::fread` | 通过过程链接表转发对 fread 的调用。 | 已注释 | — |
| [0x1136c](0x1136c.c) | `<EXTERNAL>::wcstombs` | 通过过程链接表转发对 wcstombs 的调用。 | 已注释 | — |
| [0x11378](0x11378.c) | `<EXTERNAL>::opendir` | 通过过程链接表转发对 opendir 的调用。 | 已注释 | — |
| [0x11384](0x11384.c) | `<EXTERNAL>::getenv` | 通过过程链接表转发对 getenv 的调用。 | 已注释 | — |
| [0x11390](0x11390.c) | `<EXTERNAL>::malloc` | 通过过程链接表转发对 malloc 的调用。 | 已注释 | — |
| [0x1139c](0x1139c.c) | `<EXTERNAL>::__libc_start_main` | 通过过程链接表转发对 \_\_libc\_start\_main 的调用。 | 已注释 | — |
| [0x113a8](0x113a8.c) | `<EXTERNAL>::strerror` | 通过过程链接表转发对 strerror 的调用。 | 已注释 | — |
| [0x113b4](0x113b4.c) | `<EXTERNAL>::localtime` | 通过过程链接表转发对 localtime 的调用。 | 已注释 | — |
| [0x113c0](0x113c0.c) | `<EXTERNAL>::__ctype_tolower_loc` | 通过过程链接表转发对 \_\_ctype\_tolower\_loc 的调用。 | 已注释 | — |
| [0x113d8](0x113d8.c) | `<EXTERNAL>::open` | 通过过程链接表转发对 open 的调用。 | 已注释 | — |
| [0x113e4](0x113e4.c) | `<EXTERNAL>::rename` | 通过过程链接表转发对 rename 的调用。 | 已注释 | — |
| [0x113f0](0x113f0.c) | `<EXTERNAL>::__ctype_b_loc` | 通过过程链接表转发对 \_\_ctype\_b\_loc 的调用。 | 已注释 | — |
| [0x113fc](0x113fc.c) | `<EXTERNAL>::exit` | 通过过程链接表转发对 exit 的调用。 | 已注释 | — |
| [0x11408](0x11408.c) | `<EXTERNAL>::strlen` | 通过过程链接表转发对 strlen 的调用。 | 已注释 | — |
| [0x11414](0x11414.c) | `<EXTERNAL>::fchown` | 通过过程链接表转发对 fchown 的调用。 | 已注释 | — |
| [0x11420](0x11420.c) | `<EXTERNAL>::fprintf` | 通过过程链接表转发对 fprintf 的调用。 | 已注释 | — |
| [0x1142c](0x1142c.c) | `<EXTERNAL>::chown` | 通过过程链接表转发对 chown 的调用。 | 已注释 | — |
| [0x11438](0x11438.c) | `<EXTERNAL>::__errno_location` | 通过过程链接表转发对 \_\_errno\_location 的调用。 | 已注释 | — |
| [0x11444](0x11444.c) | `<EXTERNAL>::mkdir` | 通过过程链接表转发对 mkdir 的调用。 | 已注释 | — |
| [0x11450](0x11450.c) | `<EXTERNAL>::memset` | 通过过程链接表转发对 memset 的调用。 | 已注释 | — |
| [0x1145c](0x1145c.c) | `<EXTERNAL>::strncpy` | 通过过程链接表转发对 strncpy 的调用。 | 已注释 | — |
| [0x11468](0x11468.c) | `<EXTERNAL>::gmtime` | 通过过程链接表转发对 gmtime 的调用。 | 已注释 | — |
| [0x11474](0x11474.c) | `<EXTERNAL>::write` | 通过过程链接表转发对 write 的调用。 | 已注释 | — |
| [0x11480](0x11480.c) | `<EXTERNAL>::fileno` | 通过过程链接表转发对 fileno 的调用。 | 已注释 | — |
| [0x1148c](0x1148c.c) | `<EXTERNAL>::fclose` | 通过过程链接表转发对 fclose 的调用。 | 已注释 | — |
| [0x11498](0x11498.c) | `<EXTERNAL>::setlocale` | 通过过程链接表转发对 setlocale 的调用。 | 已注释 | — |
| [0x114a4](0x114a4.c) | `<EXTERNAL>::readdir` | 通过过程链接表转发对 readdir 的调用。 | 已注释 | — |
| [0x114b0](0x114b0.c) | `<EXTERNAL>::strrchr` | 通过过程链接表转发对 strrchr 的调用。 | 已注释 | — |
| [0x114bc](0x114bc.c) | `<EXTERNAL>::utime` | 通过过程链接表转发对 utime 的调用。 | 已注释 | — |
| [0x114c8](0x114c8.c) | `<EXTERNAL>::nl_langinfo` | 通过过程链接表转发对 nl\_langinfo 的调用。 | 已注释 | — |
| [0x114d4](0x114d4.c) | `<EXTERNAL>::lchown` | 通过过程链接表转发对 lchown 的调用。 | 已注释 | — |
| [0x114e0](0x114e0.c) | `<EXTERNAL>::fputc` | 通过过程链接表转发对 fputc 的调用。 | 已注释 | — |
| [0x114ec](0x114ec.c) | `<EXTERNAL>::symlink` | 通过过程链接表转发对 symlink 的调用。 | 已注释 | — |
| [0x114f8](0x114f8.c) | `<EXTERNAL>::mbstowcs` | 通过过程链接表转发对 mbstowcs 的调用。 | 已注释 | — |
| [0x11504](0x11504.c) | `<EXTERNAL>::sprintf` | 通过过程链接表转发对 sprintf 的调用。 | 已注释 | — |
| [0x11510](0x11510.c) | `<EXTERNAL>::putc` | 通过过程链接表转发对 putc 的调用。 | 已注释 | — |
| [0x1151c](0x1151c.c) | `<EXTERNAL>::qsort` | 通过过程链接表转发对 qsort 的调用。 | 已注释 | — |
| [0x11528](0x11528.c) | `<EXTERNAL>::__lxstat` | 通过过程链接表转发对 \_\_lxstat 的调用。 | 已注释 | — |
| [0x11534](0x11534.c) | `<EXTERNAL>::umask` | 通过过程链接表转发对 umask 的调用。 | 已注释 | — |
| [0x11540](0x11540.c) | `<EXTERNAL>::chmod` | 通过过程链接表转发对 chmod 的调用。 | 已注释 | — |
| [0x1154c](0x1154c.c) | `<EXTERNAL>::strncat` | 通过过程链接表转发对 strncat 的调用。 | 已注释 | — |
| [0x11558](0x11558.c) | `<EXTERNAL>::isatty` | 通过过程链接表转发对 isatty 的调用。 | 已注释 | — |
| [0x11564](0x11564.c) | `<EXTERNAL>::fputs` | 通过过程链接表转发对 fputs 的调用。 | 已注释 | — |
| [0x11570](0x11570.c) | `<EXTERNAL>::strncmp` | 通过过程链接表转发对 strncmp 的调用。 | 已注释 | — |
| [0x1157c](0x1157c.c) | `<EXTERNAL>::abort` | 通过过程链接表转发对 abort 的调用。 | 已注释 | — |
| [0x11588](0x11588.c) | `<EXTERNAL>::close` | 通过过程链接表转发对 close 的调用。 | 已注释 | — |
| [0x11594](0x11594.c) | `<EXTERNAL>::closedir` | 通过过程链接表转发对 closedir 的调用。 | 已注释 | — |
| [0x115a0](0x115a0.c) | `<EXTERNAL>::fchmod` | 通过过程链接表转发对 fchmod 的调用。 | 已注释 | — |
| [0x115ac](0x115ac.c) | `<EXTERNAL>::tcgetattr` | 通过过程链接表转发对 tcgetattr 的调用。 | 已注释 | — |
| [0x115d0](0x115d0.c) | `entry` | 调用 \_\_libc\_start\_main 启动 C 运行时并传入主函数入口。 | 已注释 | — |
| [0x11600](0x11600.c) | `FUN_00011600` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | — |
| [0x11624](0x11624.c) | `FUN_00011624` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x11648](0x11648.c) | `FUN_00011648` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x11674](0x11674.c) | `_FINI_0` | ELF 退出清理，0x3f780 标记非零时直接返回，否则调用 0x11624 并将该字节置 1。 | 已确认（静态）、重点复核 | — |
| [0x1168c](0x1168c.c) | `_INIT_0` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x11690](0x11690.c) | `FUN_00011690` | 功能未能确认；可见间接跳转，跳转表未能完全还原。 | 待确认 | unresolved 跳转目标未完全恢复（0x000119ec） .text Thumb，入口 push.w {r4, r5, r6, r7, r8, sb, sl, lr}。核对间接跳转目标及返回寄存器 |
| [0x11a20](0x11a20.c) | `FUN_00011a20` | 功能未能确认；可见计算字符串长度、复制字符串的操作。 | 待确认 | — |
| [0x11b38](0x11b38.c) | `FUN_00011b38` | 功能未能确认；可见对 sprintf、memcpy 的调用。 | 待确认 | — |
| [0x11cdc](0x11cdc.c) | `FUN_00011cdc` | 功能未能确认；可见对 sprintf、strlen 的调用。 | 待确认 | — |
| [0x11de8](0x11de8.c) | `FUN_00011de8` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x11df0](0x11df0.c) | `FUN_00011df0` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x11e08](0x11e08.c) | `FUN_00011e08` | 功能未能确认；可见对 free 的调用。 | 待确认 | — |
| [0x11e34](0x11e34.c) | `FUN_00011e34` | 功能未能确认；可见对 strlen、memcpy 的调用。 | 待确认 | — |
| [0x11f80](0x11f80.c) | `FUN_00011f80` | 功能未能确认；可见对 memmove、strlen 的调用。 | 待确认 | — |
| [0x12d00](0x12d00.c) | `FUN_00012d00` | 功能未能确认；可见对 memcpy、isatty 的调用。 | 待确认 | — |
| [0x13f28](0x13f28.c) | `FUN_00013f28` | 功能未能确认；可见对 SUB168、VectorAdd 的调用。 | 待确认 | — |
| [0x14040](0x14040.c) | `FUN_00014040` | 功能未能确认；可见对 free 的调用。 | 待确认 | — |
| [0x14058](0x14058.c) | `FUN_00014058` | 功能未能确认；可见对 SUB168、VectorAdd 的调用。 | 待确认 | — |
| [0x142e8](0x142e8.c) | `FUN_000142e8` | 功能未能确认；可见将 0x34567890 写入 DAT\_000d2a34 的操作。 | 待确认 | — |
| [0x1448c](0x1448c.c) | `FUN_0001448c` | 功能未能确认。 | 待确认 | — |
| [0x144a8](0x144a8.c) | `FUN_000144a8` | 功能未能确认。 | 待确认 | — |
| [0x14508](0x14508.c) | `FUN_00014508` | 功能未能确认；可见将 0x34567890 写入 DAT\_000d2a34 的操作。 | 待确认 | — |
| [0x14594](0x14594.c) | `FUN_00014594` | 功能未能确认；可见计算字符串长度、复制字符串的操作。 | 待确认 | — |
| [0x14798](0x14798.c) | `FUN_00014798` | 功能未能确认；可见对 getenv、\_\_ctype\_b\_loc 的调用。 | 待确认 | — |
| [0x14a60](0x14a60.c) | `FUN_00014a60` | 功能未能确认；函数体调用了 FUN\_00018d10。 | 待确认 | — |
| [0x14b4c](0x14b4c.c) | `FUN_00014b4c` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x15b94](0x15b94.c) | `FUN_00015b94` | 功能未能确认；可见对 mbstowcs、strcpy 的调用。 | 待确认 | — |
| [0x15ce0](0x15ce0.c) | `FUN_00015ce0` | 功能未能确认；可见对 sprintf、fgets 的调用。 | 待确认 | — |
| [0x16038](0x16038.c) | `FUN_00016038` | 功能未能确认；检查条件 param\_1 == 0xc。 | 待确认 | — |
| [0x16098](0x16098.c) | `FUN_00016098` | 功能未能确认；可见对 memcpy、sprintf 的调用。 | 待确认 | — |
| [0x1626c](0x1626c.c) | `FUN_0001626c` | 功能未能确认；可见对 malloc、free 的调用。 | 待确认 | — |
| [0x162bc](0x162bc.c) | `FUN_000162bc` | 功能未能确认；可见对 calloc、sprintf 的调用。 | 待确认 | — |
| [0x1865c](0x1865c.c) | `FUN_0001865c` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x18698](0x18698.c) | `FUN_00018698` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x18790](0x18790.c) | `FUN_00018790` | 功能未能确认；可见对 mbstowcs、strcpy 的调用。 | 待确认 | — |
| [0x188f8](0x188f8.c) | `FUN_000188f8` | 功能未能确认；可见对 open、\_\_errno\_location 的调用。 | 待确认 | — |
| [0x18958](0x18958.c) | `FUN_00018958` | 功能未能确认；可见对 \_\_xstat、\_\_lxstat 的调用。 | 待确认 | — |
| [0x18ba4](0x18ba4.c) | `FUN_00018ba4` | 功能未能确认；可见将 0 写入 DAT\_000d18c0 的操作。 | 待确认 | — |
| [0x18c08](0x18c08.c) | `FUN_00018c08` | 功能未能确认；可见将 0 写入 DAT\_000d2b00 的操作。 | 待确认 | — |
| [0x18c68](0x18c68.c) | `FUN_00018c68` | 功能未能确认；可见对 read、memcpy 的调用。 | 待确认 | — |
| [0x18d10](0x18d10.c) | `FUN_00018d10` | 功能未能确认；可见对 read、exit 的调用。 | 待确认 | — |
| [0x18e4c](0x18e4c.c) | `FUN_00018e4c` | 功能未能确认；可见对 sprintf、lseek 的调用。 | 待确认 | — |
| [0x18f0c](0x18f0c.c) | `FUN_00018f0c` | 功能未能确认；可见对 fileno、write 的调用。 | 待确认 | — |
| [0x1964c](0x1964c.c) | `FUN_0001964c` | 功能未能确认；可见对 putc、fflush 的调用。 | 待确认 | — |
| [0x198a4](0x198a4.c) | `FUN_000198a4` | 功能未能确认；可见对 fputc、fflush 的调用。 | 待确认 | — |
| [0x19acc](0x19acc.c) | `FUN_00019acc` | 功能未能确认；可见对 localtime 的调用。 | 待确认 | — |
| [0x19bc4](0x19bc4.c) | `FUN_00019bc4` | 功能未能确认；可见对 \_\_xstat、\_\_lxstat 的调用。 | 待确认 | — |
| [0x19ce4](0x19ce4.c) | `FUN_00019ce4` | 功能未能确认；可见对 sprintf、strlen 的调用。 | 待确认 | — |
| [0x1a2f0](0x1a2f0.c) | `FUN_0001a2f0` | 读取并返回 param\_1 指向的值。 | 已注释 | — |
| [0x1a2fc](0x1a2fc.c) | `FUN_0001a2fc` | 功能未能确认。 | 待确认 | — |
| [0x1a314](0x1a314.c) | `FUN_0001a314` | 功能未能确认。 | 待确认 | — |
| [0x1a348](0x1a348.c) | `FUN_0001a348` | 功能未能确认；可见对 SUB41、strcpy 的调用。 | 待确认 | — |
| [0x1a408](0x1a408.c) | `FUN_0001a408` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x1a43c](0x1a43c.c) | `FUN_0001a43c` | 功能未能确认；可见对 \_\_ctype\_b\_loc、\_\_ctype\_tolower\_loc 的调用。 | 待确认 | — |
| [0x1a4b8](0x1a4b8.c) | `FUN_0001a4b8` | 功能未能确认；可见对 \_\_ctype\_get\_mb\_cur\_max、mblen 的调用。 | 待确认 | — |
| [0x1a4fc](0x1a4fc.c) | `FUN_0001a4fc` | 功能未能确认；可见对 \_\_ctype\_get\_mb\_cur\_max、mblen 的调用。 | 待确认 | — |
| [0x1a514](0x1a514.c) | `FUN_0001a514` | 功能未能确认；可见对 \_\_ctype\_get\_mb\_cur\_max、mblen 的调用。 | 待确认 | — |
| [0x1a544](0x1a544.c) | `FUN_0001a544` | 功能未能确认；可见对 \_\_ctype\_get\_mb\_cur\_max、mblen 的调用。 | 待确认 | — |
| [0x1a57c](0x1a57c.c) | `FUN_0001a57c` | 功能未能确认；可见对 memset 的调用。 | 待确认 | — |
| [0x1a618](0x1a618.c) | `FUN_0001a618` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x1abc8](0x1abc8.c) | `FUN_0001abc8` | 功能未能确认；可见将 0 写入 DAT\_000d2a40 的操作。 | 待确认 | — |
| [0x1ac10](0x1ac10.c) | `FUN_0001ac10` | 功能未能确认；检查条件 param\_2 &lt; 0x101。 | 待确认 | — |
| [0x1b484](0x1b484.c) | `FUN_0001b484` | 功能未能确认；可见对 free、memset 的调用。 | 待确认 | — |
| [0x1bac8](0x1bac8.c) | `FUN_0001bac8` | 功能未能确认；可见对 SUB168 的调用。 | 待确认 | — |
| [0x1bc30](0x1bc30.c) | `FUN_0001bc30` | 功能未能确认；可见将 0 写入 DAT\_000d2a84 的操作。 | 待确认 | — |
| [0x1bf10](0x1bf10.c) | `FUN_0001bf10` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x1bf30](0x1bf30.c) | `FUN_0001bf30` | 功能未能确认；可见对 sprintf、localtime 的调用。 | 待确认 | — |
| [0x1c780](0x1c780.c) | `FUN_0001c780` | 功能未能确认；可见对 sprintf、strlen 的调用。 | 待确认 | — |
| [0x1ca54](0x1ca54.c) | `FUN_0001ca54` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x1cac4](0x1cac4.c) | `FUN_0001cac4` | 调用 strlen 计算字符串长度。 | 已注释 | unresolved 跳转目标未完全恢复（0x0001cb0a） .text Thumb，入口 push {r4, r5, r6, lr}。核对间接跳转目标及返回寄存器 |
| [0x1cb14](0x1cb14.c) | `FUN_0001cb14` | 功能未能确认；可见对 strlen、strcmp 的调用。 | 待确认 | — |
| [0x1cde8](0x1cde8.c) | `FUN_0001cde8` | 功能未能确认；可见返回表达式 iVar1 == 1。 | 待确认 | — |
| [0x1ce00](0x1ce00.c) | `FUN_0001ce00` | 功能未能确认；函数体调用了 FUN\_0001a4fc。 | 待确认 | — |
| [0x1ce48](0x1ce48.c) | `FUN_0001ce48` | 功能未能确认；可见对 SBORROW4 的调用。 | 待确认 | — |
| [0x1cf98](0x1cf98.c) | `FUN_0001cf98` | 功能未能确认；可见对 \_\_xstat、sprintf 的调用。 | 待确认 | — |
| [0x1dec4](0x1dec4.c) | `FUN_0001dec4` | 功能未能确认；可见将 0 写入 DAT\_000d18b0 的操作。 | 待确认 | — |
| [0x1df70](0x1df70.c) | `FUN_0001df70` | 功能未能确认；可见对 tzset、SBORROW4 的调用。 | 待确认 | — |
| [0x1e430](0x1e430.c) | `FUN_0001e430` | 功能未能确认；可见对 DAT\_000d1924 执行掩码为 0xff 的按位与操作。 | 待确认 | — |
| [0x1e5f4](0x1e5f4.c) | `FUN_0001e5f4` | 功能未能确认；函数体调用了 FUN\_00018c68、FUN\_0001a2f0。 | 待确认 | — |
| [0x1e6c4](0x1e6c4.c) | `FUN_0001e6c4` | 功能未能确认；检查条件 param\_2 &lt; 4。 | 待确认 | — |
| [0x1e7bc](0x1e7bc.c) | `FUN_0001e7bc` | 功能未能确认；可见对 strlen、strncpy 的调用。 | 待确认 | — |
| [0x1e91c](0x1e91c.c) | `FUN_0001e91c` | 功能未能确认；可见对 strlen、sprintf 的调用。 | 待确认 | — |
| [0x1e9cc](0x1e9cc.c) | `FUN_0001e9cc` | 功能未能确认；可见对 \_\_ctype\_get\_mb\_cur\_max、wctomb 的调用。 | 待确认 | — |
| [0x1ead4](0x1ead4.c) | `FUN_0001ead4` | 功能未能确认；可见对 malloc、free 的调用。 | 待确认 | — |
| [0x1eb14](0x1eb14.c) | `FUN_0001eb14` | 功能未能确认；可见对 malloc 的调用。 | 待确认 | — |
| [0x1eb64](0x1eb64.c) | `FUN_0001eb64` | 功能未能确认；可见对 malloc 的调用。 | 待确认 | — |
| [0x1ebb4](0x1ebb4.c) | `FUN_0001ebb4` | 功能未能确认；可见对 strlen、mbstowcs 的调用。 | 待确认 | — |
| [0x1ec54](0x1ec54.c) | `FUN_0001ec54` | 功能未能确认；检查条件 param\_3 == 0。 | 待确认 | — |
| [0x1ee30](0x1ee30.c) | `FUN_0001ee30` | 功能未能确认；可见对 tcgetattr、tcsetattr 的调用。 | 待确认 | — |
| [0x1ee5c](0x1ee5c.c) | `FUN_0001ee5c` | 功能未能确认；可见对 tcgetattr、tcsetattr 的调用。 | 待确认 | — |
| [0x1ee94](0x1ee94.c) | `FUN_0001ee94` | 功能未能确认；可见对 ioctl 的调用。 | 待确认 | — |
| [0x1eee0](0x1eee0.c) | `FUN_0001eee0` | 功能未能确认；可见对 tcgetattr、tcsetattr 的调用。 | 待确认 | — |
| [0x1ef48](0x1ef48.c) | `FUN_0001ef48` | 功能未能确认；可见对 open、fputs 的调用。 | 待确认 | — |
| [0x1f058](0x1f058.c) | `FUN_0001f058` | 功能未能确认；可见对 SUB168、VectorCompareEqual 的调用。 | 待确认 | — |
| [0x1f998](0x1f998.c) | `FUN_0001f998` | 功能未能确认；可见间接跳转，跳转表未能完全还原。 | 待确认 | unresolved 跳转目标未完全恢复（0x0001fa02） .text Thumb，入口 push.w {r4, r5, r6, r7, r8, lr}。核对间接跳转目标及返回寄存器 |
| [0x1fa80](0x1fa80.c) | `FUN_0001fa80` | 功能未能确认；可见对 gmtime、localtime 的调用。 | 待确认 | — |
| [0x1fbd4](0x1fbd4.c) | `FUN_0001fbd4` | 功能未能确认；可见对 isatty 的调用。 | 待确认 | — |
| [0x20198](0x20198.c) | `FUN_00020198` | 功能未能确认；可见间接跳转，跳转表未能完全还原。 | 待确认 | unresolved 跳转目标未完全恢复（0x000204f2、0x000201fe） .text Thumb，入口 push.w {r4, r5, r6, r7, r8, sb, sl, fp, lr}。核对间接跳转目标及返回寄存器 |
| [0x20518](0x20518.c) | `FUN_00020518` | 功能未能确认；可见对 calloc、sprintf 的调用。 | 待确认 | — |
| [0x23158](0x23158.c) | `FUN_00023158` | 功能未能确认；可见对 strrchr、strncpy 的调用。 | 待确认 | — |
| [0x233e4](0x233e4.c) | `FUN_000233e4` | 功能未能确认；可见对 strlen、umask 的调用。 | 待确认 | — |
| [0x235a0](0x235a0.c) | `FUN_000235a0` | 功能未能确认；可见对 strcpy、sprintf 的调用。 | 待确认 | — |
| [0x239ec](0x239ec.c) | `FUN_000239ec` | 功能未能确认；可见对 strrchr、strlen 的调用。 | 待确认 | — |
| [0x23dc4](0x23dc4.c) | `FUN_00023dc4` | 功能未能确认；可见对 strlen、memcpy 的调用。 | 待确认 | — |
| [0x2416c](0x2416c.c) | `FUN_0002416c` | 功能未能确认；可见对 lchown、\_\_errno\_location 的调用。 | 待确认 | — |
| [0x24176](0x24176.c) | `FUN_00024176` | 功能未能确认；可见对 lchown、\_\_errno\_location 的调用。 | 待确认 | — |
| [0x241e8](0x241e8.c) | `FUN_000241e8` | 功能未能确认；可见计算字符串长度、复制字符串的操作。 | 待确认 | — |
| [0x2428c](0x2428c.c) | `FUN_0002428c` | 功能未能确认；可见对 chown、\_\_errno\_location 的调用。 | 待确认 | — |
| [0x243c8](0x243c8.c) | `FUN_000243c8` | 功能未能确认；可见对 utime 的调用。 | 待确认 | — |
| [0x243e4](0x243e4.c) | `FUN_000243e4` | 调用 strlen 计算字符串长度。 | 已注释 | unresolved 跳转目标未完全恢复（0x00024454） .text Thumb，入口 push {r4, r5, lr}。核对间接跳转目标及返回寄存器 |
| [0x24460](0x24460.c) | `FUN_00024460` | 功能未能确认；可见对 raise、LZCOUNT 的调用。 | 待确认 | unresolved 跳转目标未完全恢复（0x00024490） .text Thumb，入口 subs r2, r1, #1。核对间接跳转目标及返回寄存器 |
| [0x246e4](0x246e4.c) | `FUN_000246e4` | 功能未能确认；可见对 \_DT\_INIT 的调用。 | 待确认 | — |
| [0x24728](0x24728.c) | `_DT_FINI` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
