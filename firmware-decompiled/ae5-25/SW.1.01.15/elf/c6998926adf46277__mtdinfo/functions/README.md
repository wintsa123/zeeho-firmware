<!-- index_readmes.py -->

# mtdinfo · ARM:LE:32:v8 · c6998926adf4 函数索引

[上级组件](../README.md) · [机器索引](../decompile-index.json)

正文 109 · 未确认 54 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 3 · 已解释 0 · 剩余疑点 3

建议从 0x11014 → 0x11044 → 0x11068 读起。地址与名称来自索引，功能来自正文首行，已注释仍可能是推断。

用 `rg -n "待确认|截断|只读候选|unresolved|partial|conditional" README.md` 筛选疑点，按地址查找原文。

[0x10b48–0x155bc](#range-0)

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x10b48](0x10b48.c) | `_DT_INIT` | 将调用转交给 FUN\_00011044，不传入参数。 | 已注释 | — |
| [0x10b68](0x10b68.c) | `<EXTERNAL>::calloc` | 通过过程链接表转发对 calloc 的调用。 | 已注释 | — |
| [0x10b74](0x10b74.c) | `<EXTERNAL>::raise` | 通过过程链接表转发对 raise 的调用。 | 已注释 | — |
| [0x10b80](0x10b80.c) | `<EXTERNAL>::strcmp` | 通过过程链接表转发对 strcmp 的调用。 | 已注释 | — |
| [0x10b8c](0x10b8c.c) | `<EXTERNAL>::printf` | 通过过程链接表转发对 printf 的调用。 | 已注释 | — |
| [0x10b98](0x10b98.c) | `<EXTERNAL>::read` | 通过过程链接表转发对 read 的调用。 | 已注释 | — |
| [0x10ba8](0x10ba8.c) | `<EXTERNAL>::free` | 通过过程链接表转发对 free 的调用。 | 已注释 | — |
| [0x10bb4](0x10bb4.c) | `<EXTERNAL>::memcpy` | 通过过程链接表转发对 memcpy 的调用。 | 已注释 | — |
| [0x10bc0](0x10bc0.c) | `<EXTERNAL>::lseek` | 通过过程链接表转发对 lseek 的调用。 | 已注释 | — |
| [0x10bcc](0x10bcc.c) | `<EXTERNAL>::memcmp` | 通过过程链接表转发对 memcmp 的调用。 | 已注释 | — |
| [0x10bd8](0x10bd8.c) | `<EXTERNAL>::__xstat` | 通过过程链接表转发对 \_\_xstat 的调用。 | 已注释 | — |
| [0x10be4](0x10be4.c) | `<EXTERNAL>::fwrite` | 通过过程链接表转发对 fwrite 的调用。 | 已注释 | — |
| [0x10bf0](0x10bf0.c) | `<EXTERNAL>::ioctl` | 通过过程链接表转发对 ioctl 的调用。 | 已注释 | — |
| [0x10bfc](0x10bfc.c) | `<EXTERNAL>::strcpy` | 通过过程链接表转发对 strcpy 的调用。 | 已注释 | — |
| [0x10c08](0x10c08.c) | `<EXTERNAL>::gettimeofday` | 通过过程链接表转发对 gettimeofday 的调用。 | 已注释 | — |
| [0x10c14](0x10c14.c) | `<EXTERNAL>::opendir` | 通过过程链接表转发对 opendir 的调用。 | 已注释 | — |
| [0x10c20](0x10c20.c) | `<EXTERNAL>::puts` | 通过过程链接表转发对 puts 的调用。 | 已注释 | — |
| [0x10c2c](0x10c2c.c) | `<EXTERNAL>::malloc` | 通过过程链接表转发对 malloc 的调用。 | 已注释 | — |
| [0x10c38](0x10c38.c) | `<EXTERNAL>::__libc_start_main` | 通过过程链接表转发对 \_\_libc\_start\_main 的调用。 | 已注释 | — |
| [0x10c44](0x10c44.c) | `<EXTERNAL>::strerror` | 通过过程链接表转发对 strerror 的调用。 | 已注释 | — |
| [0x10c50](0x10c50.c) | `<EXTERNAL>::__fxstat` | 通过过程链接表转发对 \_\_fxstat 的调用。 | 已注释 | — |
| [0x10c68](0x10c68.c) | `<EXTERNAL>::open` | 通过过程链接表转发对 open 的调用。 | 已注释 | — |
| [0x10c74](0x10c74.c) | `<EXTERNAL>::getopt_long` | 通过过程链接表转发对 getopt\_long 的调用。 | 已注释 | — |
| [0x10c80](0x10c80.c) | `<EXTERNAL>::getpid` | 通过过程链接表转发对 getpid 的调用。 | 已注释 | — |
| [0x10c8c](0x10c8c.c) | `<EXTERNAL>::exit` | 通过过程链接表转发对 exit 的调用。 | 已注释 | — |
| [0x10c98](0x10c98.c) | `<EXTERNAL>::strlen` | 通过过程链接表转发对 strlen 的调用。 | 已注释 | — |
| [0x10ca4](0x10ca4.c) | `<EXTERNAL>::srand` | 通过过程链接表转发对 srand 的调用。 | 已注释 | — |
| [0x10cb0](0x10cb0.c) | `<EXTERNAL>::fprintf` | 通过过程链接表转发对 fprintf 的调用。 | 已注释 | — |
| [0x10cbc](0x10cbc.c) | `<EXTERNAL>::__errno_location` | 通过过程链接表转发对 \_\_errno\_location 的调用。 | 已注释 | — |
| [0x10cc8](0x10cc8.c) | `<EXTERNAL>::__isoc99_sscanf` | 通过过程链接表转发对 \_\_isoc99\_sscanf 的调用。 | 已注释 | — |
| [0x10cd4](0x10cd4.c) | `<EXTERNAL>::memset` | 通过过程链接表转发对 memset 的调用。 | 已注释 | — |
| [0x10ce4](0x10ce4.c) | `<EXTERNAL>::putchar` | 通过过程链接表转发对 putchar 的调用。 | 已注释 | — |
| [0x10cf0](0x10cf0.c) | `<EXTERNAL>::strtoull` | 通过过程链接表转发对 strtoull 的调用。 | 已注释 | — |
| [0x10cfc](0x10cfc.c) | `<EXTERNAL>::write` | 通过过程链接表转发对 write 的调用。 | 已注释 | — |
| [0x10d08](0x10d08.c) | `<EXTERNAL>::memchr` | 通过过程链接表转发对 memchr 的调用。 | 已注释 | — |
| [0x10d14](0x10d14.c) | `<EXTERNAL>::access` | 通过过程链接表转发对 access 的调用。 | 已注释 | — |
| [0x10d20](0x10d20.c) | `<EXTERNAL>::readdir` | 通过过程链接表转发对 readdir 的调用。 | 已注释 | — |
| [0x10d2c](0x10d2c.c) | `<EXTERNAL>::sprintf` | 通过过程链接表转发对 sprintf 的调用。 | 已注释 | — |
| [0x10d38](0x10d38.c) | `<EXTERNAL>::abort` | 通过过程链接表转发对 abort 的调用。 | 已注释 | — |
| [0x10d44](0x10d44.c) | `<EXTERNAL>::close` | 通过过程链接表转发对 close 的调用。 | 已注释 | — |
| [0x10d50](0x10d50.c) | `<EXTERNAL>::closedir` | 通过过程链接表转发对 closedir 的调用。 | 已注释 | — |
| [0x10d60](0x10d60.c) | `FUN_00010d60` | 功能未能确认；可见对 getopt\_long、fwrite 的调用。 | 待确认 | — |
| [0x11014](0x11014.c) | `entry` | 调用 \_\_libc\_start\_main 启动 C 运行时并传入主函数入口。 | 已注释 | — |
| [0x11044](0x11044.c) | `FUN_00011044` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | — |
| [0x11068](0x11068.c) | `FUN_00011068` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1108c](0x1108c.c) | `FUN_0001108c` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x110b8](0x110b8.c) | `_FINI_0` | ELF 退出清理，0x280cc 标记非零时直接返回，否则调用 0x11068 并将该字节置 1。 | 已确认（静态）、重点复核 | — |
| [0x110d0](0x110d0.c) | `_INIT_0` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x110d4](0x110d4.c) | `FUN_000110d4` | 功能未能确认；可见对 \_\_errno\_location、strerror 的调用。 | 待确认 | — |
| [0x11164](0x11164.c) | `FUN_00011164` | 功能未能确认；可见对 \_\_errno\_location、putchar 的调用。 | 待确认 | — |
| [0x11364](0x11364.c) | `FUN_00011364` | 功能未能确认；可见对 \_\_errno\_location、strerror 的调用。 | 待确认 | — |
| [0x11720](0x11720.c) | `FUN_00011720` | 功能未能确认；可见对 \_\_errno\_location、strerror 的调用。 | 待确认 | — |
| [0x1185c](0x1185c.c) | `FUN_0001185c` | 功能未能确认；检查条件 param\_5 == 0。 | 待确认 | — |
| [0x118d0](0x118d0.c) | `FUN_000118d0` | 功能未能确认；可见对 calloc、\_\_errno\_location 的调用。 | 待确认 | — |
| [0x11a50](0x11a50.c) | `FUN_00011a50` | 功能未能确认；可见将 0 写入 param\_2 偏移 4 处的操作。 | 待确认 | — |
| [0x11abc](0x11abc.c) | `FUN_00011abc` | 功能未能确认；可见将 0 写入 param\_3 偏移 4 处的操作。 | 待确认 | — |
| [0x11b40](0x11b40.c) | `FUN_00011b40` | 功能未能确认；可见对 \_\_errno\_location、strerror 的调用。 | 待确认 | — |
| [0x11dcc](0x11dcc.c) | `FUN_00011dcc` | 功能未能确认；可见对 \_\_errno\_location、strerror 的调用。 | 待确认 | — |
| [0x11fec](0x11fec.c) | `FUN_00011fec` | 功能未能确认；可见对 \_\_errno\_location、strerror 的调用。 | 待确认 | — |
| [0x1205c](0x1205c.c) | `FUN_0001205c` | 功能未能确认；可见计算字符串长度、复制指定字节数的内存的操作。 | 待确认 | — |
| [0x120a4](0x120a4.c) | `FUN_000120a4` | 功能未能确认；可见对 open、read 的调用。 | 待确认 | — |
| [0x121fc](0x121fc.c) | `FUN_000121fc` | 功能未能确认；可见对 open、read 的调用。 | 待确认 | — |
| [0x123ac](0x123ac.c) | `FUN_000123ac` | 功能未能确认；可见对 strlen、sprintf 的调用。 | 待确认 | — |
| [0x12438](0x12438.c) | `FUN_00012438` | 功能未能确认；可见对 \_\_errno\_location、CARRY4 的调用。 | 待确认 | — |
| [0x12708](0x12708.c) | `FUN_00012708` | 调用 fprintf 向文件流写入格式化内容。 | 已注释 | — |
| [0x12744](0x12744.c) | `FUN_00012744` | 功能未能确认；可见对 strlen、opendir 的调用。 | 待确认 | — |
| [0x128f4](0x128f4.c) | `FUN_000128f4` | 功能未能确认；可见对 strlen、sprintf 的调用。 | 待确认 | — |
| [0x12b70](0x12b70.c) | `FUN_00012b70` | 功能未能确认；可见对 ioctl、\_\_errno\_location 的调用。 | 待确认 | — |
| [0x12c1c](0x12c1c.c) | `FUN_00012c1c` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x12c78](0x12c78.c) | `FUN_00012c78` | 功能未能确认；可见对 calloc、\_\_errno\_location 的调用。 | 待确认 | — |
| [0x12e38](0x12e38.c) | `FUN_00012e38` | 功能未能确认；可见对 strlen、sprintf 的调用。 | 待确认 | — |
| [0x12e94](0x12e94.c) | `FUN_00012e94` | 功能未能确认；可见对 opendir、\_\_errno\_location 的调用。 | 待确认 | — |
| [0x12eac](0x12eac.c) | `FUN_00012eac` | 功能未能确认；可见对 \_\_errno\_location、strlen 的调用。 | 待确认 | — |
| [0x133a8](0x133a8.c) | `FUN_000133a8` | 功能未能确认；可见对 \_\_xstat、\_\_errno\_location 的调用。 | 待确认 | — |
| [0x1350c](0x1350c.c) | `FUN_0001350c` | 将调用转交给 FUN\_00012b70，不传入参数。 | 已注释 | — |
| [0x1352c](0x1352c.c) | `FUN_0001352c` | 将调用转交给 FUN\_00012b70，不传入参数。 | 已注释 | — |
| [0x1354c](0x1354c.c) | `FUN_0001354c` | 功能未能确认；可见对 ioctl、\_\_errno\_location 的调用。 | 待确认 | — |
| [0x136f0](0x136f0.c) | `FUN_000136f0` | 将调用转交给 FUN\_0001354c，不传入参数。 | 已注释 | — |
| [0x13700](0x13700.c) | `FUN_00013700` | 功能未能确认；可见对 \_\_errno\_location、ioctl 的调用。 | 待确认 | — |
| [0x1378c](0x1378c.c) | `FUN_0001378c` | 功能未能确认；可见对 ioctl、\_\_errno\_location 的调用。 | 待确认 | — |
| [0x13828](0x13828.c) | `FUN_00013828` | 功能未能确认；可见对 ioctl、\_\_errno\_location 的调用。 | 待确认 | — |
| [0x139ac](0x139ac.c) | `FUN_000139ac` | 功能未能确认；可见对 lseek、\_\_errno\_location 的调用。 | 待确认 | — |
| [0x13b0c](0x13b0c.c) | `FUN_00013b0c` | 功能未能确认；可见对 \_\_errno\_location、lseek 的调用。 | 待确认 | — |
| [0x13ec8](0x13ec8.c) | `FUN_00013ec8` | 功能未能确认；可见对 \_\_errno\_location 的调用。 | 待确认 | — |
| [0x14050](0x14050.c) | `FUN_00014050` | 将调用转交给 FUN\_00012438，不传入参数。 | 已注释 | — |
| [0x14084](0x14084.c) | `FUN_00014084` | 将调用转交给 FUN\_00012438，不传入参数。 | 已注释 | — |
| [0x140b8](0x140b8.c) | `FUN_000140b8` | 功能未能确认；可见对 \_\_xstat、\_\_errno\_location 的调用。 | 待确认 | — |
| [0x141f8](0x141f8.c) | `FUN_000141f8` | 功能未能确认；可见对 strtoull、strcmp 的调用。 | 待确认 | — |
| [0x142d8](0x142d8.c) | `FUN_000142d8` | 功能未能确认；可见对 SBORROW4、putchar 的调用。 | 待确认 | — |
| [0x143f0](0x143f0.c) | `FUN_000143f0` | 功能未能确认；可见对 gettimeofday、getpid 的调用。 | 待确认 | — |
| [0x14434](0x14434.c) | `FUN_00014434` | 功能未能确认；检查条件 param\_3 &lt; 1。 | 待确认 | — |
| [0x14460](0x14460.c) | `FUN_00014460` | 功能未能确认；可见对 \_\_isoc99\_sscanf、memchr 的调用。 | 待确认 | — |
| [0x145c8](0x145c8.c) | `FUN_000145c8` | 功能未能确认；可见对 open、\_\_errno\_location 的调用。 | 待确认 | — |
| [0x14728](0x14728.c) | `FUN_00014728` | 功能未能确认；可见对 access、\_\_errno\_location 的调用。 | 待确认 | — |
| [0x147a8](0x147a8.c) | `FUN_000147a8` | 功能未能确认；函数体调用了 FUN\_000145c8、FUN\_00014460。 | 待确认 | — |
| [0x147dc](0x147dc.c) | `FUN_000147dc` | 功能未能确认；函数体调用了 FUN\_000145c8、FUN\_00014460。 | 待确认 | — |
| [0x14820](0x14820.c) | `FUN_00014820` | 功能未能确认；可见对 open、\_\_errno\_location 的调用。 | 待确认 | — |
| [0x14978](0x14978.c) | `FUN_00014978` | 功能未能确认；可见对 sprintf 的调用。 | 待确认 | — |
| [0x14998](0x14998.c) | `FUN_00014998` | 功能未能确认；可见对 open、\_\_errno\_location 的调用。 | 待确认 | — |
| [0x14e3c](0x14e3c.c) | `FUN_00014e3c` | 功能未能确认；可见对 sprintf 的调用。 | 待确认 | — |
| [0x14e60](0x14e60.c) | `FUN_00014e60` | 功能未能确认；可见对 raise、LZCOUNT 的调用。 | 待确认 | unresolved 跳转目标未完全恢复（0x00014e90） .text Thumb，入口 subs r2, r1, #1。核对间接跳转目标及返回寄存器 |
| [0x150d8](0x150d8.c) | `FUN_000150d8` | 功能未能确认；可见对 raise、LZCOUNT 的调用。 | 待确认 | unresolved 跳转目标未完全恢复（0x00015118） .text Thumb，入口 cmp r1, #0。核对非连续块和共享尾段 |
| [0x150de](0x150de.c) | `FUN_000150de` | 功能未能确认；可见计算前导零位数的操作。 | 待确认 | unresolved 跳转目标未完全恢复（0x00015118） .text Thumb，入口 eor.w ip, r0, r1。核对间接跳转目标及返回寄存器 |
| [0x1536c](0x1536c.c) | `FUN_0001536c` | 功能未能确认；可见对 raise 的调用。 | 待确认 | — |
| [0x15388](0x15388.c) | `FUN_00015388` | 功能未能确认；可见对 raise 的调用。 | 待确认 | — |
| [0x15428](0x15428.c) | `FUN_00015428` | 功能未能确认；可见对 raise 的调用。 | 待确认 | — |
| [0x15464](0x15464.c) | `FUN_00015464` | 功能未能确认；可见计算前导零位数、检测 32 位加法进位的操作。 | 待确认 | — |
| [0x15578](0x15578.c) | `FUN_00015578` | 功能未能确认；可见对 \_DT\_INIT 的调用。 | 待确认 | — |
| [0x155bc](0x155bc.c) | `_DT_FINI` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
