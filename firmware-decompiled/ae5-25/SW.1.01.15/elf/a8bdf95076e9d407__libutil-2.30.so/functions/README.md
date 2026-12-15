<!-- index_readmes.py -->

# libutil-2.30.so · ARM:LE:32:v8 · a8bdf95076e9 函数索引

[上级组件](../README.md) · [机器索引](../decompile-index.json)

正文 47 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 0 · 已判定 0 · 待运行验证 0

建议从 0x10b10 → 0x10be8 → 0x10c7c 读起。地址与名称来自索引，功能来自正文首行，已注释仍可能是推断。

用 `rg -n "待确认|截断|只读候选|unresolved|partial|conditional" README.md` 筛选疑点，按地址查找原文。

[0x10818–0x10f80](#range-0)

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x10818](0x10818.c) | `_DT_INIT` | 将调用转交给 entry。 | 已注释 | — |
| [0x10838](0x10838.c) | `<EXTERNAL>::updwtmp` | 通过过程链接表转发对 updwtmp 的调用。 | 已注释 | — |
| [0x10844](0x10844.c) | `<EXTERNAL>::__cxa_finalize` | 通过过程链接表转发对 \_\_cxa\_finalize 的调用。 | 已注释 | — |
| [0x10850](0x10850.c) | `<EXTERNAL>::basename` | 通过过程链接表转发对 basename 的调用。 | 已注释 | — |
| [0x1085c](0x1085c.c) | `<EXTERNAL>::__gettimeofday` | 通过过程链接表转发对 \_\_gettimeofday 的调用。 | 已注释 | — |
| [0x10868](0x10868.c) | `<EXTERNAL>::endutent` | 通过过程链接表转发对 endutent 的调用。 | 已注释 | — |
| [0x10874](0x10874.c) | `<EXTERNAL>::free` | 通过过程链接表转发对 free 的调用。 | 已注释 | — |
| [0x10880](0x10880.c) | `<EXTERNAL>::pututline` | 通过过程链接表转发对 pututline 的调用。 | 已注释 | — |
| [0x1088c](0x1088c.c) | `<EXTERNAL>::_exit` | 通过过程链接表转发对 \_exit 的调用。 | 已注释 | — |
| [0x10898](0x10898.c) | `<EXTERNAL>::memcpy` | 通过过程链接表转发对 memcpy 的调用。 | 已注释 | — |
| [0x108a4](0x108a4.c) | `<EXTERNAL>::dup2` | 通过过程链接表转发对 dup2 的调用。 | 已注释 | — |
| [0x108b0](0x108b0.c) | `<EXTERNAL>::realloc` | 通过过程链接表转发对 realloc 的调用。 | 已注释 | — |
| [0x108bc](0x108bc.c) | `<EXTERNAL>::unlockpt` | 通过过程链接表转发对 unlockpt 的调用。 | 已注释 | — |
| [0x108c8](0x108c8.c) | `<EXTERNAL>::ioctl` | 通过过程链接表转发对 ioctl 的调用。 | 已注释 | — |
| [0x108d4](0x108d4.c) | `<EXTERNAL>::tcsetattr` | 通过过程链接表转发对 tcsetattr 的调用。 | 已注释 | — |
| [0x108e0](0x108e0.c) | `<EXTERNAL>::strcpy` | 通过过程链接表转发对 strcpy 的调用。 | 已注释 | — |
| [0x108ec](0x108ec.c) | `<EXTERNAL>::ptsname_r` | 通过过程链接表转发对 ptsname\_r 的调用。 | 已注释 | — |
| [0x108f8](0x108f8.c) | `<EXTERNAL>::malloc` | 通过过程链接表转发对 malloc 的调用。 | 已注释 | — |
| [0x10904](0x10904.c) | `<EXTERNAL>::getpt` | 通过过程链接表转发对 getpt 的调用。 | 已注释 | — |
| [0x1091c](0x1091c.c) | `<EXTERNAL>::open` | 通过过程链接表转发对 open 的调用。 | 已注释 | — |
| [0x10928](0x10928.c) | `<EXTERNAL>::getpid` | 通过过程链接表转发对 getpid 的调用。 | 已注释 | — |
| [0x10934](0x10934.c) | `<EXTERNAL>::setsid` | 通过过程链接表转发对 setsid 的调用。 | 已注释 | — |
| [0x10940](0x10940.c) | `<EXTERNAL>::ttyname_r` | 通过过程链接表转发对 ttyname\_r 的调用。 | 已注释 | — |
| [0x1094c](0x1094c.c) | `<EXTERNAL>::grantpt` | 通过过程链接表转发对 grantpt 的调用。 | 已注释 | — |
| [0x10958](0x10958.c) | `<EXTERNAL>::memset` | 通过过程链接表转发对 memset 的调用。 | 已注释 | — |
| [0x10964](0x10964.c) | `<EXTERNAL>::strncpy` | 通过过程链接表转发对 strncpy 的调用。 | 已注释 | — |
| [0x10970](0x10970.c) | `<EXTERNAL>::setutent` | 通过过程链接表转发对 setutent 的调用。 | 已注释 | — |
| [0x1097c](0x1097c.c) | `<EXTERNAL>::memchr` | 通过过程链接表转发对 memchr 的调用。 | 已注释 | — |
| [0x10988](0x10988.c) | `<EXTERNAL>::fork` | 通过过程链接表转发对 fork 的调用。 | 已注释 | — |
| [0x10994](0x10994.c) | `<EXTERNAL>::utmpname` | 通过过程链接表转发对 utmpname 的调用。 | 已注释 | — |
| [0x109a0](0x109a0.c) | `<EXTERNAL>::getutline_r` | 通过过程链接表转发对 getutline\_r 的调用。 | 已注释 | — |
| [0x109ac](0x109ac.c) | `<EXTERNAL>::strncmp` | 通过过程链接表转发对 strncmp 的调用。 | 已注释 | — |
| [0x109b8](0x109b8.c) | `<EXTERNAL>::close` | 通过过程链接表转发对 close 的调用。 | 已注释 | — |
| [0x109c4](0x109c4.c) | `entry` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | — |
| [0x109e8](0x109e8.c) | `FUN_000109e8` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x10a14](0x10a14.c) | `FUN_00010a14` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x10a48](0x10a48.c) | `_FINI_0` | ELF 退出清理，0x220a8 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x10844 调用 \_\_cxa\_finalize，再调用 0x109e8 并将该字节置 1。 | 已确认（静态）、重点复核 | — |
| [0x10a88](0x10a88.c) | `_INIT_0` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x10a8c](0x10a8c.c) | `FUN_00010a8c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 ttyname\_r、free、memchr、malloc、realloc，操作全局量 LAB\_00010af8，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x10b10](0x10b10.c) | `login` | 实现 login：处理相关业务逻辑；调用 memcpy、getpid、FUN\_00010a8c、strncpy、strncmp，使用字符串 "???"，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x10be8](0x10be8.c) | `login_tty` | 实现 login\_tty：处理相关业务逻辑；调用 setsid、ioctl、coprocessor\_movefromRt、dup2、close，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x10c7c](0x10c7c.c) | `logout` | 实现 logout：处理相关业务逻辑；调用 utmpname、setutent、strncpy、getutline\_r、memset，使用字符串 "/var/run/utmp"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x10d14](0x10d14.c) | `logwtmp` | 实现 logwtmp：处理相关业务逻辑；调用 memset、getpid、strncpy、\_\_gettimeofday、updwtmp，使用字符串 "/var/log/wtmp"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x10d84](0x10d84.c) | `FUN_00010d84` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 ptsname\_r、free、memchr、malloc、realloc，操作全局量 LAB\_00010df0，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x10e08](0x10e08.c) | `openpty` | 实现 openpty：处理相关业务逻辑；调用 getpt、grantpt、unlockpt、ioctl、FUN\_00010d84，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x10f1c](0x10f1c.c) | `forkpty` | 实现 forkpty：处理相关业务逻辑；调用 openpty、close、login\_tty、\_exit，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x10f80](0x10f80.c) | `_DT_FINI` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
