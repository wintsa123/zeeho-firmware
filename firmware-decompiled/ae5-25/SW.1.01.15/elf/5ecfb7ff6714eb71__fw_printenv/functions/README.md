<!-- index_readmes.py -->

# fw_printenv · ARM:LE:32:v8 · 5ecfb7ff6714 函数索引

[上级组件](../README.md) · [机器索引](../decompile-index.json)

正文 77 · 未确认 31 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 1 · 已解释 0 · 剩余疑点 1

建议从 0x10dc4 → 0x10df4 → 0x10e18 读起。地址与名称来自索引，功能来自正文首行，已注释仍可能是推断。

用 `rg -n "待确认|截断|只读候选|unresolved|partial|conditional" README.md` 筛选疑点，按地址查找原文。

[0x10a40–0x12b90](#range-0)

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x10a40](0x10a40.c) | `_DT_INIT` | 将调用转交给 FUN\_00010df4，不传入参数。 | 已注释 | — |
| [0x10a60](0x10a60.c) | `<EXTERNAL>::calloc` | 通过过程链接表转发对 calloc 的调用。 | 已注释 | — |
| [0x10a6c](0x10a6c.c) | `<EXTERNAL>::strstr` | 通过过程链接表转发对 strstr 的调用。 | 已注释 | — |
| [0x10a78](0x10a78.c) | `<EXTERNAL>::raise` | 通过过程链接表转发对 raise 的调用。 | 已注释 | — |
| [0x10a84](0x10a84.c) | `<EXTERNAL>::strcmp` | 通过过程链接表转发对 strcmp 的调用。 | 已注释 | — |
| [0x10a90](0x10a90.c) | `<EXTERNAL>::printf` | 通过过程链接表转发对 printf 的调用。 | 已注释 | — |
| [0x10a9c](0x10a9c.c) | `<EXTERNAL>::fopen` | 通过过程链接表转发对 fopen 的调用。 | 已注释 | — |
| [0x10aa8](0x10aa8.c) | `<EXTERNAL>::read` | 通过过程链接表转发对 read 的调用。 | 已注释 | — |
| [0x10ab4](0x10ab4.c) | `<EXTERNAL>::free` | 通过过程链接表转发对 free 的调用。 | 已注释 | — |
| [0x10ac0](0x10ac0.c) | `<EXTERNAL>::fgets` | 通过过程链接表转发对 fgets 的调用。 | 已注释 | — |
| [0x10acc](0x10acc.c) | `<EXTERNAL>::memcpy` | 通过过程链接表转发对 memcpy 的调用。 | 已注释 | — |
| [0x10ad8](0x10ad8.c) | `<EXTERNAL>::lseek` | 通过过程链接表转发对 lseek 的调用。 | 已注释 | — |
| [0x10ae4](0x10ae4.c) | `<EXTERNAL>::realloc` | 通过过程链接表转发对 realloc 的调用。 | 已注释 | — |
| [0x10af0](0x10af0.c) | `<EXTERNAL>::perror` | 通过过程链接表转发对 perror 的调用。 | 已注释 | — |
| [0x10afc](0x10afc.c) | `<EXTERNAL>::__xstat` | 通过过程链接表转发对 \_\_xstat 的调用。 | 已注释 | — |
| [0x10b0c](0x10b0c.c) | `<EXTERNAL>::fwrite` | 通过过程链接表转发对 fwrite 的调用。 | 已注释 | — |
| [0x10b18](0x10b18.c) | `<EXTERNAL>::ioctl` | 通过过程链接表转发对 ioctl 的调用。 | 已注释 | — |
| [0x10b24](0x10b24.c) | `<EXTERNAL>::puts` | 通过过程链接表转发对 puts 的调用。 | 已注释 | — |
| [0x10b30](0x10b30.c) | `<EXTERNAL>::malloc` | 通过过程链接表转发对 malloc 的调用。 | 已注释 | — |
| [0x10b3c](0x10b3c.c) | `<EXTERNAL>::__libc_start_main` | 通过过程链接表转发对 \_\_libc\_start\_main 的调用。 | 已注释 | — |
| [0x10b48](0x10b48.c) | `<EXTERNAL>::strerror` | 通过过程链接表转发对 strerror 的调用。 | 已注释 | — |
| [0x10b54](0x10b54.c) | `<EXTERNAL>::__fxstat` | 通过过程链接表转发对 \_\_fxstat 的调用。 | 已注释 | — |
| [0x10b6c](0x10b6c.c) | `<EXTERNAL>::open` | 通过过程链接表转发对 open 的调用。 | 已注释 | — |
| [0x10b78](0x10b78.c) | `<EXTERNAL>::getopt_long` | 通过过程链接表转发对 getopt\_long 的调用。 | 已注释 | — |
| [0x10b84](0x10b84.c) | `<EXTERNAL>::flock` | 通过过程链接表转发对 flock 的调用。 | 已注释 | — |
| [0x10b90](0x10b90.c) | `<EXTERNAL>::strlen` | 通过过程链接表转发对 strlen 的调用。 | 已注释 | — |
| [0x10b9c](0x10b9c.c) | `<EXTERNAL>::strchr` | 通过过程链接表转发对 strchr 的调用。 | 已注释 | — |
| [0x10ba8](0x10ba8.c) | `<EXTERNAL>::fprintf` | 通过过程链接表转发对 fprintf 的调用。 | 已注释 | — |
| [0x10bb4](0x10bb4.c) | `<EXTERNAL>::__errno_location` | 通过过程链接表转发对 \_\_errno\_location 的调用。 | 已注释 | — |
| [0x10bc0](0x10bc0.c) | `<EXTERNAL>::__isoc99_sscanf` | 通过过程链接表转发对 \_\_isoc99\_sscanf 的调用。 | 已注释 | — |
| [0x10bcc](0x10bcc.c) | `<EXTERNAL>::strncpy` | 通过过程链接表转发对 strncpy 的调用。 | 已注释 | — |
| [0x10bd8](0x10bd8.c) | `<EXTERNAL>::write` | 通过过程链接表转发对 write 的调用。 | 已注释 | — |
| [0x10be4](0x10be4.c) | `<EXTERNAL>::fclose` | 通过过程链接表转发对 fclose 的调用。 | 已注释 | — |
| [0x10bf0](0x10bf0.c) | `<EXTERNAL>::strrchr` | 通过过程链接表转发对 strrchr 的调用。 | 已注释 | — |
| [0x10bfc](0x10bfc.c) | `<EXTERNAL>::putc` | 通过过程链接表转发对 putc 的调用。 | 已注释 | — |
| [0x10c08](0x10c08.c) | `<EXTERNAL>::strpbrk` | 通过过程链接表转发对 strpbrk 的调用。 | 已注释 | — |
| [0x10c14](0x10c14.c) | `<EXTERNAL>::fputs` | 通过过程链接表转发对 fputs 的调用。 | 已注释 | — |
| [0x10c20](0x10c20.c) | `<EXTERNAL>::abort` | 通过过程链接表转发对 abort 的调用。 | 已注释 | — |
| [0x10c2c](0x10c2c.c) | `<EXTERNAL>::close` | 通过过程链接表转发对 close 的调用。 | 已注释 | — |
| [0x10c38](0x10c38.c) | `FUN_00010c38` | 功能未能确认；可见对 open、flock 的调用。 | 待确认 | — |
| [0x10dc4](0x10dc4.c) | `entry` | 调用 \_\_libc\_start\_main 启动 C 运行时并传入主函数入口。 | 已注释 | — |
| [0x10df4](0x10df4.c) | `FUN_00010df4` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | — |
| [0x10e18](0x10e18.c) | `FUN_00010e18` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x10e3c](0x10e3c.c) | `FUN_00010e3c` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x10e68](0x10e68.c) | `_FINI_0` | ELF 退出清理，0x24144 标记非零时直接返回，否则调用 0x10e18 并将该字节置 1。 | 已确认（静态）、重点复核 | — |
| [0x10e80](0x10e80.c) | `_INIT_0` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x10e84](0x10e84.c) | `FUN_00010e84` | 功能未能确认；可见计算字符串长度的操作。 | 待确认 | — |
| [0x10ec4](0x10ec4.c) | `FUN_00010ec4` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x10ee8](0x10ee8.c) | `FUN_00010ee8` | 功能未能确认；可见对 VectorShiftRight、CARRY4 的调用。 | 待确认 | — |
| [0x110c8](0x110c8.c) | `FUN_000110c8` | 功能未能确认；可见对 open、\_\_errno\_location 的调用。 | 待确认 | — |
| [0x1167c](0x1167c.c) | `FUN_0001167c` | 功能未能确认；可见向文件流写入数据的操作。 | 待确认 | — |
| [0x116fc](0x116fc.c) | `FUN_000116fc` | 功能未能确认；可见向文件流写入数据的操作。 | 待确认 | — |
| [0x11780](0x11780.c) | `FUN_00011780` | 功能未能确认；可见向文件流写入数据的操作。 | 待确认 | — |
| [0x117d8](0x117d8.c) | `FUN_000117d8` | 功能未能确认；可见对 \_\_errno\_location、strlen 的调用。 | 待确认 | — |
| [0x119f4](0x119f4.c) | `FUN_000119f4` | 功能未能确认；可见对 fopen、\_\_errno\_location 的调用。 | 待确认 | — |
| [0x11e6c](0x11e6c.c) | `FUN_00011e6c` | 功能未能确认；可见对 fwrite、fputs 的调用。 | 待确认 | — |
| [0x12038](0x12038.c) | `FUN_00012038` | 功能未能确认；可见对 \_\_errno\_location、strlen 的调用。 | 待确认 | — |
| [0x1213c](0x1213c.c) | `FUN_0001213c` | 功能未能确认；可见对 fopen、fgets 的调用。 | 待确认 | — |
| [0x1231c](0x1231c.c) | `FUN_0001231c` | 功能未能确认；检查 param\_2 与掩码 3 按位与的结果是否为零。 | 待确认 | — |
| [0x123c8](0x123c8.c) | `FUN_000123c8` | 功能未能确认；函数体调用了 FUN\_0001231c。 | 待确认 | — |
| [0x123d4](0x123d4.c) | `FUN_000123d4` | 功能未能确认；函数体调用了 FUN\_0001231c。 | 待确认 | — |
| [0x12418](0x12418.c) | `FUN_00012418` | 功能未能确认；可见对 strlen、CARRY4 的调用。 | 待确认 | — |
| [0x12464](0x12464.c) | `FUN_00012464` | 功能未能确认；可见对 strchr、strncpy 的调用。 | 待确认 | — |
| [0x12520](0x12520.c) | `FUN_00012520` | 功能未能确认；可见对 strstr、strlen 的调用。 | 待确认 | — |
| [0x12634](0x12634.c) | `FUN_00012634` | 功能未能确认；可见查找字符串中的字符的操作。 | 待确认 | — |
| [0x12668](0x12668.c) | `FUN_00012668` | 功能未能确认；可见计算字符串长度、查找字符串中的字符的操作。 | 待确认 | — |
| [0x126bc](0x126bc.c) | `FUN_000126bc` | 功能未能确认；函数体调用了 FUN\_0001167c、FUN\_00012520。 | 待确认 | — |
| [0x12708](0x12708.c) | `FUN_00012708` | 功能未能确认；根据 iVar1 分派处理分支。 | 待确认 | — |
| [0x1280c](0x1280c.c) | `FUN_0001280c` | 功能未能确认；可见计算字符串长度的操作。 | 待确认 | — |
| [0x12858](0x12858.c) | `FUN_00012858` | 功能未能确认；检查条件 param\_2 == 0。 | 待确认 | — |
| [0x12860](0x12860.c) | `FUN_00012860` | 功能未能确认；函数体调用了 FUN\_0001280c。 | 待确认 | — |
| [0x12880](0x12880.c) | `FUN_00012880` | 功能未能确认；可见对 SBORROW4 的调用。 | 待确认 | — |
| [0x12888](0x12888.c) | `FUN_00012888` | 功能未能确认；可见对 SBORROW4 的调用。 | 待确认 | — |
| [0x128c8](0x128c8.c) | `FUN_000128c8` | 功能未能确认；可见对 raise、LZCOUNT 的调用。 | 待确认 | unresolved 跳转目标未完全恢复（0x000128f8） .text Thumb，入口 subs r2, r1, #1。核对间接跳转目标及返回寄存器 |
| [0x12b24](0x12b24.c) | `FUN_00012b24` | 功能未能确认；可见对 raise 的调用。 | 待确认 | — |
| [0x12b4c](0x12b4c.c) | `FUN_00012b4c` | 功能未能确认；可见对 \_DT\_INIT 的调用。 | 待确认 | — |
| [0x12b90](0x12b90.c) | `_DT_FINI` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
