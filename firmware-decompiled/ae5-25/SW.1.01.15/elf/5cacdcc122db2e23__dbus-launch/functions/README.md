<!-- index_readmes.py -->

# dbus-launch · ARM:LE:32:v8 · 5cacdcc122db 函数索引

[上级组件](../README.md) · [机器索引](../decompile-index.json)

正文 58 · 未确认 8 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 0 · 已解释 0 · 剩余疑点 0

建议从 0x1197c → 0x11a20 → 0x10b10 读起。地址与名称来自索引，功能来自正文首行，已注释仍可能是推断。

用 `rg -n "待确认|截断|只读候选|unresolved|partial|conditional" README.md` 筛选疑点，按地址查找原文。

[0x10b10–0x11c38](#range-0)

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x10b10](0x10b10.c) | `_DT_INIT` | 将调用转交给 FUN\_000119ac，不传入参数。 | 已注释 | — |
| [0x10b30](0x10b30.c) | `<EXTERNAL>::strcmp` | 通过过程链接表转发对 strcmp 的调用。 | 已注释 | — |
| [0x10b3c](0x10b3c.c) | `<EXTERNAL>::strtol` | 通过过程链接表转发对 strtol 的调用。 | 已注释 | — |
| [0x10b48](0x10b48.c) | `<EXTERNAL>::printf` | 通过过程链接表转发对 printf 的调用。 | 已注释 | — |
| [0x10b54](0x10b54.c) | `<EXTERNAL>::read` | 通过过程链接表转发对 read 的调用。 | 已注释 | — |
| [0x10b60](0x10b60.c) | `<EXTERNAL>::fflush` | 通过过程链接表转发对 fflush 的调用。 | 已注释 | — |
| [0x10b6c](0x10b6c.c) | `<EXTERNAL>::free` | 通过过程链接表转发对 free 的调用。 | 已注释 | — |
| [0x10b78](0x10b78.c) | `<EXTERNAL>::memcpy` | 通过过程链接表转发对 memcpy 的调用。 | 已注释 | — |
| [0x10b84](0x10b84.c) | `<EXTERNAL>::execvp` | 通过过程链接表转发对 execvp 的调用。 | 已注释 | — |
| [0x10b90](0x10b90.c) | `<EXTERNAL>::execlp` | 通过过程链接表转发对 execlp 的调用。 | 已注释 | — |
| [0x10b9c](0x10b9c.c) | `<EXTERNAL>::select` | 通过过程链接表转发对 select 的调用。 | 已注释 | — |
| [0x10ba8](0x10ba8.c) | `<EXTERNAL>::sleep` | 通过过程链接表转发对 sleep 的调用。 | 已注释 | — |
| [0x10bb4](0x10bb4.c) | `<EXTERNAL>::dup2` | 通过过程链接表转发对 dup2 的调用。 | 已注释 | — |
| [0x10bc0](0x10bc0.c) | `<EXTERNAL>::chdir` | 通过过程链接表转发对 chdir 的调用。 | 已注释 | — |
| [0x10bcc](0x10bcc.c) | `<EXTERNAL>::sigaction` | 通过过程链接表转发对 sigaction 的调用。 | 已注释 | — |
| [0x10bd8](0x10bd8.c) | `<EXTERNAL>::fwrite` | 通过过程链接表转发对 fwrite 的调用。 | 已注释 | — |
| [0x10be4](0x10be4.c) | `<EXTERNAL>::waitpid` | 通过过程链接表转发对 waitpid 的调用。 | 已注释 | — |
| [0x10bf0](0x10bf0.c) | `<EXTERNAL>::strcpy` | 通过过程链接表转发对 strcpy 的调用。 | 已注释 | — |
| [0x10bfc](0x10bfc.c) | `<EXTERNAL>::getenv` | 通过过程链接表转发对 getenv 的调用。 | 已注释 | — |
| [0x10c08](0x10c08.c) | `<EXTERNAL>::puts` | 通过过程链接表转发对 puts 的调用。 | 已注释 | — |
| [0x10c14](0x10c14.c) | `<EXTERNAL>::malloc` | 通过过程链接表转发对 malloc 的调用。 | 已注释 | — |
| [0x10c20](0x10c20.c) | `<EXTERNAL>::__libc_start_main` | 通过过程链接表转发对 \_\_libc\_start\_main 的调用。 | 已注释 | — |
| [0x10c2c](0x10c2c.c) | `<EXTERNAL>::strerror` | 通过过程链接表转发对 strerror 的调用。 | 已注释 | — |
| [0x10c44](0x10c44.c) | `<EXTERNAL>::open` | 通过过程链接表转发对 open 的调用。 | 已注释 | — |
| [0x10c50](0x10c50.c) | `<EXTERNAL>::kill` | 通过过程链接表转发对 kill 的调用。 | 已注释 | — |
| [0x10c5c](0x10c5c.c) | `<EXTERNAL>::exit` | 通过过程链接表转发对 exit 的调用。 | 已注释 | — |
| [0x10c68](0x10c68.c) | `<EXTERNAL>::strlen` | 通过过程链接表转发对 strlen 的调用。 | 已注释 | — |
| [0x10c74](0x10c74.c) | `<EXTERNAL>::strchr` | 通过过程链接表转发对 strchr 的调用。 | 已注释 | — |
| [0x10c80](0x10c80.c) | `<EXTERNAL>::fprintf` | 通过过程链接表转发对 fprintf 的调用。 | 已注释 | — |
| [0x10c8c](0x10c8c.c) | `<EXTERNAL>::__errno_location` | 通过过程链接表转发对 \_\_errno\_location 的调用。 | 已注释 | — |
| [0x10c98](0x10c98.c) | `<EXTERNAL>::memset` | 通过过程链接表转发对 memset 的调用。 | 已注释 | — |
| [0x10ca4](0x10ca4.c) | `<EXTERNAL>::strncpy` | 通过过程链接表转发对 strncpy 的调用。 | 已注释 | — |
| [0x10cb0](0x10cb0.c) | `<EXTERNAL>::write` | 通过过程链接表转发对 write 的调用。 | 已注释 | — |
| [0x10cbc](0x10cbc.c) | `<EXTERNAL>::pipe` | 通过过程链接表转发对 pipe 的调用。 | 已注释 | — |
| [0x10cc8](0x10cc8.c) | `<EXTERNAL>::sigemptyset` | 通过过程链接表转发对 sigemptyset 的调用。 | 已注释 | — |
| [0x10cd4](0x10cd4.c) | `<EXTERNAL>::fork` | 通过过程链接表转发对 fork 的调用。 | 已注释 | — |
| [0x10ce0](0x10ce0.c) | `<EXTERNAL>::putenv` | 通过过程链接表转发对 putenv 的调用。 | 已注释 | — |
| [0x10cec](0x10cec.c) | `<EXTERNAL>::execl` | 通过过程链接表转发对 execl 的调用。 | 已注释 | — |
| [0x10cf8](0x10cf8.c) | `<EXTERNAL>::sprintf` | 通过过程链接表转发对 sprintf 的调用。 | 已注释 | — |
| [0x10d04](0x10d04.c) | `<EXTERNAL>::isatty` | 通过过程链接表转发对 isatty 的调用。 | 已注释 | — |
| [0x10d10](0x10d10.c) | `<EXTERNAL>::strncmp` | 通过过程链接表转发对 strncmp 的调用。 | 已注释 | — |
| [0x10d1c](0x10d1c.c) | `<EXTERNAL>::abort` | 通过过程链接表转发对 abort 的调用。 | 已注释 | — |
| [0x10d28](0x10d28.c) | `<EXTERNAL>::close` | 通过过程链接表转发对 close 的调用。 | 已注释 | — |
| [0x10d34](0x10d34.c) | `FUN_00010d34` | 功能未能确认；可见对 strcmp、fwrite 的调用。 | 待确认 | — |
| [0x1197c](0x1197c.c) | `entry` | 调用 \_\_libc\_start\_main 启动 C 运行时并传入主函数入口。 | 已注释 | — |
| [0x119ac](0x119ac.c) | `FUN_000119ac` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | — |
| [0x119d0](0x119d0.c) | `FUN_000119d0` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x119f4](0x119f4.c) | `FUN_000119f4` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x11a20](0x11a20.c) | `_FINI_0` | ELF 退出清理，0x230d0 标记非零时直接返回，否则调用 0x119d0 并将该字节置 1。 | 已注释、指令复核、重点复核 | — |
| [0x11a38](0x11a38.c) | `_INIT_0` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x11a58](0x11a58.c) | `FUN_00011a58` | 功能未能确认；可见对 waitpid、\_\_errno\_location 的调用。 | 待确认 | — |
| [0x11a7c](0x11a7c.c) | `FUN_00011a7c` | 功能未能确认；可见对 read、\_\_errno\_location 的调用。 | 待确认 | — |
| [0x11ad0](0x11ad0.c) | `FUN_00011ad0` | 功能未能确认；可见对 write、\_\_errno\_location 的调用。 | 待确认 | — |
| [0x11b50](0x11b50.c) | `FUN_00011b50` | 功能未能确认；可见计算字符串长度、复制指定字节数的内存的操作。 | 待确认 | — |
| [0x11b74](0x11b74.c) | `FUN_00011b74` | 功能未能确认；可见对 strlen、exit 的调用。 | 待确认 | — |
| [0x11bb0](0x11bb0.c) | `FUN_00011bb0` | 功能未能确认；可见对 close、kill 的调用。 | 待确认 | — |
| [0x11bf4](0x11bf4.c) | `FUN_00011bf4` | 功能未能确认；可见对 \_DT\_INIT 的调用。 | 待确认 | — |
| [0x11c38](0x11c38.c) | `_DT_FINI` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
