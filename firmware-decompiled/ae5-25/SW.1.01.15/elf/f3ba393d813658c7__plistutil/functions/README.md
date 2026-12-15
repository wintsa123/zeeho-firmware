<!-- index_readmes.py -->

# plistutil · ARM:LE:32:v8 · f3ba393d8136 函数索引

[上级组件](../README.md) · [机器索引](../decompile-index.json)

正文 41 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 0 · 已判定 0 · 待运行验证 0

建议从 0x10ff4 → 0x10af0 → 0x110b4 读起。地址与名称来自索引，功能来自正文首行，已注释仍可能是推断。

用 `rg -n "待确认|截断|只读候选|unresolved|partial|conditional" README.md` 筛选疑点，按地址查找原文。

[0x10950–0x110f8](#range-0)

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x10950](0x10950.c) | `_DT_INIT` | 将调用转交给 FUN\_00011024，不传入参数。 | 已注释 | — |
| [0x10970](0x10970.c) | `<EXTERNAL>::calloc` | 通过过程链接表转发对 calloc 的调用。 | 已注释 | — |
| [0x1097c](0x1097c.c) | `<EXTERNAL>::strcmp` | 通过过程链接表转发对 strcmp 的调用。 | 已注释 | — |
| [0x10988](0x10988.c) | `<EXTERNAL>::printf` | 通过过程链接表转发对 printf 的调用。 | 已注释 | — |
| [0x10994](0x10994.c) | `<EXTERNAL>::fopen` | 通过过程链接表转发对 fopen 的调用。 | 已注释 | — |
| [0x109a0](0x109a0.c) | `<EXTERNAL>::read` | 通过过程链接表转发对 read 的调用。 | 已注释 | — |
| [0x109ac](0x109ac.c) | `<EXTERNAL>::free` | 通过过程链接表转发对 free 的调用。 | 已注释 | — |
| [0x109b8](0x109b8.c) | `<EXTERNAL>::ferror` | 通过过程链接表转发对 ferror 的调用。 | 已注释 | — |
| [0x109c4](0x109c4.c) | `<EXTERNAL>::memcpy` | 通过过程链接表转发对 memcpy 的调用。 | 已注释 | — |
| [0x109d0](0x109d0.c) | `<EXTERNAL>::realloc` | 通过过程链接表转发对 realloc 的调用。 | 已注释 | — |
| [0x109dc](0x109dc.c) | `<EXTERNAL>::plist_from_xml` | 通过过程链接表转发对 plist\_from\_xml 的调用。 | 已注释 | — |
| [0x109e8](0x109e8.c) | `<EXTERNAL>::fwrite` | 通过过程链接表转发对 fwrite 的调用。 | 已注释 | — |
| [0x109f4](0x109f4.c) | `<EXTERNAL>::fread` | 通过过程链接表转发对 fread 的调用。 | 已注释 | — |
| [0x10a00](0x10a00.c) | `<EXTERNAL>::plist_to_bin` | 通过过程链接表转发对 plist\_to\_bin 的调用。 | 已注释 | — |
| [0x10a0c](0x10a0c.c) | `<EXTERNAL>::puts` | 通过过程链接表转发对 puts 的调用。 | 已注释 | — |
| [0x10a18](0x10a18.c) | `<EXTERNAL>::malloc` | 通过过程链接表转发对 malloc 的调用。 | 已注释 | — |
| [0x10a24](0x10a24.c) | `<EXTERNAL>::__libc_start_main` | 通过过程链接表转发对 \_\_libc\_start\_main 的调用。 | 已注释 | — |
| [0x10a30](0x10a30.c) | `<EXTERNAL>::strerror` | 通过过程链接表转发对 strerror 的调用。 | 已注释 | — |
| [0x10a3c](0x10a3c.c) | `<EXTERNAL>::__fxstat` | 通过过程链接表转发对 \_\_fxstat 的调用。 | 已注释 | — |
| [0x10a54](0x10a54.c) | `<EXTERNAL>::exit` | 通过过程链接表转发对 exit 的调用。 | 已注释 | — |
| [0x10a60](0x10a60.c) | `<EXTERNAL>::plist_free` | 通过过程链接表转发对 plist\_free 的调用。 | 已注释 | — |
| [0x10a6c](0x10a6c.c) | `<EXTERNAL>::__errno_location` | 通过过程链接表转发对 \_\_errno\_location 的调用。 | 已注释 | — |
| [0x10a78](0x10a78.c) | `<EXTERNAL>::memset` | 通过过程链接表转发对 memset 的调用。 | 已注释 | — |
| [0x10a84](0x10a84.c) | `<EXTERNAL>::putchar` | 通过过程链接表转发对 putchar 的调用。 | 已注释 | — |
| [0x10a90](0x10a90.c) | `<EXTERNAL>::fileno` | 通过过程链接表转发对 fileno 的调用。 | 已注释 | — |
| [0x10a9c](0x10a9c.c) | `<EXTERNAL>::plist_from_bin` | 通过过程链接表转发对 plist\_from\_bin 的调用。 | 已注释 | — |
| [0x10aa8](0x10aa8.c) | `<EXTERNAL>::fclose` | 通过过程链接表转发对 fclose 的调用。 | 已注释 | — |
| [0x10ab4](0x10ab4.c) | `<EXTERNAL>::strrchr` | 通过过程链接表转发对 strrchr 的调用。 | 已注释 | — |
| [0x10ac0](0x10ac0.c) | `<EXTERNAL>::plist_is_binary` | 通过过程链接表转发对 plist\_is\_binary 的调用。 | 已注释 | — |
| [0x10acc](0x10acc.c) | `<EXTERNAL>::strncmp` | 通过过程链接表转发对 strncmp 的调用。 | 已注释 | — |
| [0x10ad8](0x10ad8.c) | `<EXTERNAL>::abort` | 通过过程链接表转发对 abort 的调用。 | 已注释 | — |
| [0x10ae4](0x10ae4.c) | `<EXTERNAL>::plist_to_xml` | 通过过程链接表转发对 plist\_to\_xml 的调用。 | 已注释 | — |
| [0x10af0](0x10af0.c) | `FUN_00010af0` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 calloc、strcmp、free、strrchr、printf，使用字符串 "--infile"，并访问全局量 LAB\_00010b84，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x10ff4](0x10ff4.c) | `entry` | 调用 \_\_libc\_start\_main 启动 C 运行时并传入主函数入口。 | 已注释 | — |
| [0x11024](0x11024.c) | `FUN_00011024` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | — |
| [0x11048](0x11048.c) | `FUN_00011048` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1106c](0x1106c.c) | `FUN_0001106c` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x11098](0x11098.c) | `_FINI_0` | ELF 退出清理，0x220a0 标记非零时直接返回，否则调用 0x11048 并将该字节置 1。 | 已确认（静态）、重点复核 | — |
| [0x110b0](0x110b0.c) | `_INIT_0` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x110b4](0x110b4.c) | `FUN_000110b4` | 内部函数：作为内部辅助例程执行数据处理；调用 \_DT\_INIT，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x110f8](0x110f8.c) | `_DT_FINI` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
