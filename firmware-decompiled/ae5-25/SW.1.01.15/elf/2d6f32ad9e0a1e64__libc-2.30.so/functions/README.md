<!-- index_readmes.py -->

# libc-2.30.so · ARM:LE:32:v8 · 2d6f32ad9e0a 函数索引

[上级组件](../README.md) · [机器索引](../decompile-index.json)

正文 2,698 · 未确认 2,403 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 75 · 已解释 1 · 剩余疑点 74

建议从 0x41d88c08 → 0x41d97ee8 → 0x41d9a1ac 读起。地址与名称来自索引，功能来自正文首行，已注释仍可能是推断。

用 `rg -n "待确认|截断|只读候选|unresolved|partial|conditional" README.md` 筛选疑点，按地址查找原文。

[0x41d885dc–0x41dd11b0](#range-0) · [0x41dd11d0–0x41e0f014](#range-1000) · [0x41e0fd10–0x41e2ff7c](#range-2000)

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x41d885dc](0x41d885dc.c) | `realloc` | 通过过程链接表转发对 realloc 的调用。 | 已注释 | — |
| [0x41d885e8](0x41d885e8.c) | `<EXTERNAL>::__libpthread_freeres` | 通过过程链接表转发对 \_\_libpthread\_freeres 的调用。 | 已注释 | — |
| [0x41d885f8](0x41d885f8.c) | `malloc` | 通过过程链接表转发对 malloc 的调用。 | 已注释 | — |
| [0x41d88604](0x41d88604.c) | `<EXTERNAL>::__tls_get_addr` | 通过过程链接表转发对 \_\_tls\_get\_addr 的调用。 | 已注释 | — |
| [0x41d88610](0x41d88610.c) | `aligned_alloc` | 通过过程链接表转发对 aligned\_alloc 的调用。 | 已注释 | — |
| [0x41d8861c](0x41d8861c.c) | `<EXTERNAL>::_dl_exception_create` | 通过过程链接表转发对 \_dl\_exception\_create 的调用。 | 已注释 | — |
| [0x41d88628](0x41d88628.c) | `<EXTERNAL>::__tunable_get_val` | 通过过程链接表转发对 \_\_tunable\_get\_val 的调用。 | 已注释 | — |
| [0x41d88634](0x41d88634.c) | `raise` | 通过过程链接表转发对 raise 的调用。 | 已注释 | — |
| [0x41d88640](0x41d88640.c) | `<EXTERNAL>::_dl_find_dso_for_object` | 通过过程链接表转发对 \_dl\_find\_dso\_for\_object 的调用。 | 已注释 | — |
| [0x41d8864c](0x41d8864c.c) | `calloc` | 通过过程链接表转发对 calloc 的调用。 | 已注释 | — |
| [0x41d88658](0x41d88658.c) | `<EXTERNAL>::__libdl_freeres` | 通过过程链接表转发对 \_\_libdl\_freeres 的调用。 | 已注释 | — |
| [0x41d88668](0x41d88668.c) | `free` | 通过过程链接表转发对 free 的调用。 | 已注释 | — |
| [0x41d88688](0x41d88688.c) | `FUN_41d88688` | 功能未能确认；可见对 \_\_libc\_dlopen\_mode、\_\_libc\_dlsym 的调用。 | 待确认 | — |
| [0x41d886fc](0x41d886fc.c) | `abort` | 功能未能确认；可见对 coprocessor\_movefromRt、ExclusiveAccess 的调用。 | 待确认 | — |
| [0x41d88878](0x41d88878.c) | `_INIT_0` | 功能未能确认。 | 待确认 | — |
| [0x41d88900](0x41d88900.c) | `__libc_init_first` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x41d88904](0x41d88904.c) | `_DT_INIT` | 功能未能确认；可见对 \_\_assert\_fail、\_\_ctype\_init 的调用。 | 待确认 | — |
| [0x41d88a54](0x41d88a54.c) | `__libc_start_main` | 启动 C 运行时并调用主函数。 | 已注释 | — |
| [0x41d88bf0](0x41d88bf0.c) | `gnu_get_libc_release` | 功能未能确认。 | 待确认 | — |
| [0x41d88bfc](0x41d88bfc.c) | `gnu_get_libc_version` | 返回表达式 &amp;DAT\_41e41d0c 的值。 | 已注释 | — |
| [0x41d88c08](0x41d88c08.c) | `entry` | 功能未能确认；可见对 write、\_Exit 的调用。 | 待确认 | unresolved 跳转目标未完全恢复（0x41d88c38） .text Thumb，入口 ldr r1, \[pc, #0x14\]。核对间接跳转目标及返回寄存器 |
| [0x41d88cc8](0x41d88cc8.c) | `FUN_41d88cc8` | 功能未能确认；通过 DAT\_41e62370 ^ \_\_pointer\_chk\_guard 处的函数指针间接调用。 | 待确认 | unresolved 跳转目标未完全恢复（0x41d88ce6） .text Thumb，入口 push {r4, r5, lr}。核对间接跳转目标及返回寄存器 |
| [0x41d88d10](0x41d88d10.c) | `FUN_41d88d10` | 将调用转交给 software\_interrupt。 | 已注释 | — |
| [0x41d88d18](0x41d88d18.c) | `__errno_location` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41d88d2c](0x41d88d2c.c) | `__aeabi_assert` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 待确认 | — |
| [0x41d88d34](0x41d88d34.c) | `__aeabi_localeconv` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41d88d38](0x41d88d38.c) | `__aeabi_errno_addr` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41d88d4c](0x41d88d4c.c) | `__aeabi_MB_CUR_MAX` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41d88d64](0x41d88d64.c) | `__aeabi_atexit` | 登记退出时的清理函数（\_\_cxa\_atexit）。 | 已注释 | — |
| [0x41d88d70](0x41d88d70.c) | `__aeabi_memclr` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0x41d88d78](0x41d88d78.c) | `__aeabi_memmove` | 移动可重叠的内存区间 并返回调用结果。 | 已注释 | — |
| [0x41d88d7c](0x41d88d7c.c) | `__aeabi_memset` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0x41d88df0](0x41d88df0.c) | `FUN_41d88df0` | 功能未能确认；可见调用方 iconv\_open。 | 待确认 | — |
| [0x41d88e9c](0x41d88e9c.c) | `iconv_open` | 功能未能确认；可见对 strlen、\_\_libc\_alloca\_cutoff 的调用。 | 待确认 | — |
| [0x41d89040](0x41d89040.c) | `iconv` | 功能未能确认；可见对 \_\_assert\_fail、coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41d8919c](0x41d8919c.c) | `iconv_close` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41d891c4](0x41d891c4.c) | `FUN_41d891c4` | 功能未能确认；可见对 strchr、memcpy 的调用。 | 待确认 | — |
| [0x41d89544](0x41d89544.c) | `FUN_41d89544` | 功能未能确认；可见对 \_\_assert\_fail、\_dl\_mcount\_wrapper\_check 的调用。 | 待确认 | — |
| [0x41d896a0](0x41d896a0.c) | `FUN_41d896a0` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x41d896e4](0x41d896e4.c) | `FUN_41d896e4` | 功能未能确认；可见比较两个字符串的操作。 | 待确认 | — |
| [0x41d8970c](0x41d8970c.c) | `__gconv_get_modules_db` | 返回全局数据 DAT\_41e644a4。 | 已注释 | — |
| [0x41d89718](0x41d89718.c) | `__gconv_get_alias_db` | 返回全局数据 DAT\_41e6449c。 | 已注释 | — |
| [0x41d89724](0x41d89724.c) | `FUN_41d89724` | 功能未能确认；可见对 \_\_assert\_fail、\_dl\_mcount\_wrapper\_check 的调用。 | 待确认 | — |
| [0x41d89788](0x41d89788.c) | `FUN_41d89788` | 功能未能确认；可见对 tfind、\_dl\_mcount\_wrapper\_check 的调用。 | 待确认 | — |
| [0x41d89e20](0x41d89e20.c) | `FUN_41d89e20` | 功能未能确认；可见对 tfind、strcmp 的调用。 | 待确认 | — |
| [0x41d89e98](0x41d89e98.c) | `FUN_41d89e98` | 功能未能确认；可见对 ExclusiveAccess、hasExclusiveAccess 的调用。 | 待确认 | — |
| [0x41d8a068](0x41d8a068.c) | `FUN_41d8a068` | 功能未能确认；可见对 ExclusiveAccess、hasExclusiveAccess 的调用。 | 待确认 | — |
| [0x41d8a0e8](0x41d8a0e8.c) | `FUN_41d8a0e8` | 功能未能确认；可见对 \_\_assert\_fail、builtin\_strncpy 的调用。 | 待确认 | — |
| [0x41d8a36c](0x41d8a36c.c) | `FUN_41d8a36c` | 功能未能确认；可见比较两个字符串的操作。 | 待确认 | — |
| [0x41d8a40c](0x41d8a40c.c) | `FUN_41d8a40c` | 功能未能确认；可见比较两个字符串的操作。 | 待确认 | — |
| [0x41d8a43c](0x41d8a43c.c) | `FUN_41d8a43c` | 功能未能确认；可见对 strtol、SBORROW4 的调用。 | 待确认 | — |
| [0x41d8a650](0x41d8a650.c) | `FUN_41d8a650` | 功能未能确认；可见对 memcpy、tsearch 的调用。 | 待确认 | — |
| [0x41d8a6a0](0x41d8a6a0.c) | `FUN_41d8a6a0` | 功能未能确认；可见对 coprocessor\_movefromRt、mempcpy 的调用。 | 待确认 | — |
| [0x41d8a9c8](0x41d8a9c8.c) | `FUN_41d8a9c8` | 功能未能确认；可见对 DAT\_41e6237c 执行掩码为 2 的按位或操作。 | 待确认 | unresolved 跳转目标未完全恢复（0x41d8a9ee） .text Thumb，入口 ldr r3, \[pc, #0x40\]。核对间接跳转目标及返回寄存器 |
| [0x41d8aa28](0x41d8aa28.c) | `FUN_41d8aa28` | 功能未能确认；可见对 strcmp、\_\_assert\_fail 的调用。 | 待确认 | — |
| [0x41d8aabc](0x41d8aabc.c) | `FUN_41d8aabc` | 功能未能确认；可见对 \_\_assert\_fail、\_dl\_mcount\_wrapper\_check 的调用。 | 待确认 | — |
| [0x41d8afb0](0x41d8afb0.c) | `FUN_41d8afb0` | 功能未能确认；可见对 \_\_assert\_fail、\_dl\_mcount\_wrapper\_check 的调用。 | 待确认 | — |
| [0x41d8fd7c](0x41d8fd7c.c) | `__gconv_transliterate` | 功能未能确认；可见对 coprocessor\_movefromRt、\_dl\_mcount\_wrapper\_check 的调用。 | 待确认 | — |
| [0x41d9003c](0x41d9003c.c) | `FUN_41d9003c` | 功能未能确认；可见比较两个字符串的操作。 | 待确认 | — |
| [0x41d900c4](0x41d900c4.c) | `FUN_41d900c4` | 功能未能确认；可见对 strlen、mempcpy 的调用。 | 待确认 | — |
| [0x41d9015c](0x41d9015c.c) | `__gconv_get_cache` | 返回全局数据 DAT\_41e62384。 | 已注释 | — |
| [0x41d90168](0x41d90168.c) | `FUN_41d90168` | 功能未能确认；可见对 getenv、\_\_open\_nocancel 的调用。 | 待确认 | — |
| [0x41d902a0](0x41d902a0.c) | `FUN_41d902a0` | 功能未能确认；可见比较两个字符串的操作。 | 待确认 | — |
| [0x41d902f0](0x41d902f0.c) | `FUN_41d902f0` | 功能未能确认；可见对 malloc、free 的调用。 | 待确认 | — |
| [0x41d905cc](0x41d905cc.c) | `FUN_41d905cc` | 功能未能确认；可见对 free 的调用。 | 待确认 | — |
| [0x41d9064c](0x41d9064c.c) | `FUN_41d9064c` | 功能未能确认；可见对 tfind、strlen 的调用。 | 待确认 | — |
| [0x41d9079c](0x41d9079c.c) | `FUN_41d9079c` | 将调用转交给 twalk\_r。 | 已注释 | — |
| [0x41d907b4](0x41d907b4.c) | `FUN_41d907b4` | 功能未能确认；可见对 strlen、strcmp 的调用。 | 待确认 | — |
| [0x41d908fc](0x41d908fc.c) | `setlocale` | 功能未能确认；可见对 coprocessor\_movefromRt、strcmp 的调用。 | 待确认 | — |
| [0x41d90e9c](0x41d90e9c.c) | `FUN_41d90e9c` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x41d90f48](0x41d90f48.c) | `FUN_41d90f48` | 功能未能确认；可见对 getenv、strcmp 的调用。 | 待确认 | — |
| [0x41d91384](0x41d91384.c) | `FUN_41d91384` | 功能未能确认；可见将 0 写入 iVar2 偏移 4 处的操作。 | 待确认 | — |
| [0x41d913bc](0x41d913bc.c) | `FUN_41d913bc` | 功能未能确认；可见对 \_\_assert\_fail、coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41d91530](0x41d91530.c) | `FUN_41d91530` | 功能未能确认；可见对 \_\_open\_nocancel、\_\_fxstat64 的调用。 | 待确认 | — |
| [0x41d916ec](0x41d916ec.c) | `FUN_41d916ec` | 功能未能确认；可见对 munmap 的调用。 | 待确认 | — |
| [0x41d91730](0x41d91730.c) | `FUN_41d91730` | 功能未能确认；可见对 sysconf、strcmp 的调用。 | 待确认 | — |
| [0x41d91da4](0x41d91da4.c) | `localeconv` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41d91e98](0x41d91e98.c) | `nl_langinfo` | 功能未能确认；可见对 coprocessor\_movefromRt、nl\_langinfo\_l 的调用。 | 待确认 | — |
| [0x41d91eac](0x41d91eac.c) | `nl_langinfo_l` | 功能未能确认。 | 待确认 | — |
| [0x41d91ef0](0x41d91ef0.c) | `__ctype_get_mb_cur_max` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41d91f08](0x41d91f08.c) | `newlocale` | 功能未能确认；可见对 memcpy、getenv 的调用。 | 待确认 | — |
| [0x41d9239c](0x41d9239c.c) | `duplocale` | 功能未能确认；可见对 strlen、stpcpy 的调用。 | 待确认 | — |
| [0x41d924d0](0x41d924d0.c) | `freelocale` | 功能未能确认；通过 DAT\_41e6464c ^ \_\_pointer\_chk\_guard 处的函数指针间接调用。 | 待确认 | — |
| [0x41d9256c](0x41d9256c.c) | `uselocale` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41d925dc](0x41d925dc.c) | `FUN_41d925dc` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41d92640](0x41d92640.c) | `FUN_41d92640` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41d92658](0x41d92658.c) | `FUN_41d92658` | 功能未能确认；可见调用方 wcscoll\_l。 | 待确认 | — |
| [0x41d92698](0x41d92698.c) | `FUN_41d92698` | 功能未能确认。 | 待确认 | — |
| [0x41d926e0](0x41d926e0.c) | `FUN_41d926e0` | 功能未能确认；可见对 asprintf、write 的调用。 | 待确认 | — |
| [0x41d92814](0x41d92814.c) | `__assert_fail` | 功能未能确认；可见对 dcgettext 的调用。 | 待确认 | — |
| [0x41d92844](0x41d92844.c) | `__assert_perror_fail` | 功能未能确认；可见对 strerror\_r、dcgettext 的调用。 | 待确认 | — |
| [0x41d92880](0x41d92880.c) | `__assert` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 待确认 | — |
| [0x41d92888](0x41d92888.c) | `isalnum` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41d928a4](0x41d928a4.c) | `isalpha` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41d928c0](0x41d928c0.c) | `iscntrl` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41d928dc](0x41d928dc.c) | `isdigit` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41d928f8](0x41d928f8.c) | `islower` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41d92914](0x41d92914.c) | `isgraph` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41d92930](0x41d92930.c) | `isprint` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41d9294c](0x41d9294c.c) | `ispunct` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41d92968](0x41d92968.c) | `isspace` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41d92984](0x41d92984.c) | `isupper` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41d929a0](0x41d929a0.c) | `isxdigit` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41d929bc](0x41d929bc.c) | `tolower` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41d929e8](0x41d929e8.c) | `toupper` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41d92a0c](0x41d92a0c.c) | `isblank` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41d92a28](0x41d92a28.c) | `_tolower` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41d92a44](0x41d92a44.c) | `_toupper` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41d92a60](0x41d92a60.c) | `toascii` | 功能未能确认；可见返回表达式 \_\_c &amp; 0x7f。 | 待确认 | — |
| [0x41d92a68](0x41d92a68.c) | `isascii` | 功能未能确认。 | 待确认 | — |
| [0x41d92a74](0x41d92a74.c) | `isblank_l` | 返回表达式 param\_2-&gt;\_\_ctype\_b\[param\_1\] &amp; 1 的值。 | 已注释 | — |
| [0x41d92a80](0x41d92a80.c) | `isalnum_l` | 返回表达式 param\_2-&gt;\_\_ctype\_b\[param\_1\] &amp; 8 的值。 | 已注释 | — |
| [0x41d92a8c](0x41d92a8c.c) | `isalpha_l` | 返回表达式 param\_2-&gt;\_\_ctype\_b\[param\_1\] &amp; 0x400 的值。 | 已注释 | — |
| [0x41d92a98](0x41d92a98.c) | `iscntrl_l` | 返回表达式 param\_2-&gt;\_\_ctype\_b\[param\_1\] &amp; 2 的值。 | 已注释 | — |
| [0x41d92aa4](0x41d92aa4.c) | `isdigit_l` | 返回表达式 param\_2-&gt;\_\_ctype\_b\[param\_1\] &amp; 0x800 的值。 | 已注释 | — |
| [0x41d92ab0](0x41d92ab0.c) | `islower_l` | 返回表达式 param\_2-&gt;\_\_ctype\_b\[param\_1\] &amp; 0x200 的值。 | 已注释 | — |
| [0x41d92abc](0x41d92abc.c) | `isgraph_l` | 返回表达式 param\_2-&gt;\_\_ctype\_b\[param\_1\] &amp; 0x8000 的值。 | 已注释 | — |
| [0x41d92ac8](0x41d92ac8.c) | `isprint_l` | 返回表达式 param\_2-&gt;\_\_ctype\_b\[param\_1\] &amp; 0x4000 的值。 | 已注释 | — |
| [0x41d92ad4](0x41d92ad4.c) | `ispunct_l` | 返回表达式 param\_2-&gt;\_\_ctype\_b\[param\_1\] &amp; 4 的值。 | 已注释 | — |
| [0x41d92ae0](0x41d92ae0.c) | `isspace_l` | 返回表达式 param\_2-&gt;\_\_ctype\_b\[param\_1\] &amp; 0x2000 的值。 | 已注释 | — |
| [0x41d92aec](0x41d92aec.c) | `isupper_l` | 返回表达式 param\_2-&gt;\_\_ctype\_b\[param\_1\] &amp; 0x100 的值。 | 已注释 | — |
| [0x41d92af8](0x41d92af8.c) | `isxdigit_l` | 返回表达式 param\_2-&gt;\_\_ctype\_b\[param\_1\] &amp; 0x1000 的值。 | 已注释 | — |
| [0x41d92b04](0x41d92b04.c) | `tolower_l` | 功能未能确认。 | 待确认 | — |
| [0x41d92b0c](0x41d92b0c.c) | `toupper_l` | 功能未能确认。 | 待确认 | — |
| [0x41d92b14](0x41d92b14.c) | `isctype` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41d92b3c](0x41d92b3c.c) | `__ctype_b_loc` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41d92b50](0x41d92b50.c) | `__ctype_toupper_loc` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41d92b64](0x41d92b64.c) | `__ctype_tolower_loc` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41d92b78](0x41d92b78.c) | `__ctype_init` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41d92bc8](0x41d92bc8.c) | `FUN_41d92bc8` | 功能未能确认；可见比较两个字符串、复制字符串并分配存储空间的操作。 | 待确认 | unresolved 跳转目标未完全恢复（0x41d92ce2） .text Thumb，入口 ldr r3, \[pc, #0x2bc\]。核对间接跳转目标及返回寄存器 |
| [0x41d92ed0](0x41d92ed0.c) | `bindtextdomain` | 功能未能确认；函数体调用了 FUN\_41d92bc8。 | 待确认 | — |
| [0x41d92ef8](0x41d92ef8.c) | `bind_textdomain_codeset` | 功能未能确认；函数体调用了 FUN\_41d92bc8。 | 待确认 | — |
| [0x41d92f20](0x41d92f20.c) | `dcgettext` | 将调用转交给 FUN\_41d93954。 | 已注释 | — |
| [0x41d92f38](0x41d92f38.c) | `dgettext` | 将调用转交给 dcgettext。 | 已注释 | — |
| [0x41d92f40](0x41d92f40.c) | `gettext` | 将调用转交给 dcgettext。 | 已注释 | — |
| [0x41d92f4c](0x41d92f4c.c) | `FUN_41d92f4c` | 功能未能确认；根据 uVar4 分派处理分支。 | 待确认 | — |
| [0x41d9304c](0x41d9304c.c) | `FUN_41d9304c` | 功能未能确认；可见比较两个字符串的操作。 | 待确认 | — |
| [0x41d9308c](0x41d9308c.c) | `FUN_41d9308c` | 功能未能确认；可见对 rawmemchr 的调用。 | 待确认 | — |
| [0x41d930c0](0x41d930c0.c) | `FUN_41d930c0` | 功能未能确认；可见对 strlen、strcmp 的调用。 | 待确认 | — |
| [0x41d93954](0x41d93954.c) | `FUN_41d93954` | 功能未能确认；可见对 coprocessor\_movefromRt、tfind 的调用。 | 待确认 | — |
| [0x41d93fd8](0x41d93fd8.c) | `dcngettext` | 将调用转交给 FUN\_41d93954，不传入参数。 | 已注释 | — |
| [0x41d93fec](0x41d93fec.c) | `dngettext` | 将调用转交给 dcngettext，不传入参数。 | 已注释 | — |
| [0x41d93ffc](0x41d93ffc.c) | `ngettext` | 将调用转交给 dcngettext。 | 已注释 | — |
| [0x41d94018](0x41d94018.c) | `FUN_41d94018` | 功能未能确认；可见计算字符串长度、复制指定字节数的内存的操作。 | 待确认 | — |
| [0x41d94228](0x41d94228.c) | `FUN_41d94228` | 功能未能确认；可见对 coprocessor\_movefromRt、ExclusiveAccess 的调用。 | 待确认 | — |
| [0x41d95250](0x41d95250.c) | `FUN_41d95250` | 功能未能确认；可见对 mempcpy、builtin\_strncpy 的调用。 | 待确认 | — |
| [0x41d95558](0x41d95558.c) | `FUN_41d95558` | 功能未能确认；可见对 ExclusiveAccess、hasExclusiveAccess 的调用。 | 待确认 | — |
| [0x41d956a8](0x41d956a8.c) | `textdomain` | 功能未能确认；可见比较两个字符串、复制字符串并分配存储空间的操作。 | 待确认 | — |
| [0x41d957a4](0x41d957a4.c) | `FUN_41d957a4` | 功能未能确认；可见对 strlen、memcpy 的调用。 | 待确认 | — |
| [0x41d95b0c](0x41d95b0c.c) | `FUN_41d95b0c` | 功能未能确认；可见对 malloc 的调用。 | 待确认 | — |
| [0x41d95bfc](0x41d95bfc.c) | `FUN_41d95bfc` | 功能未能确认；可见比较两个字符串的操作。 | 待确认 | — |
| [0x41d95d3c](0x41d95d3c.c) | `FUN_41d95d3c` | 功能未能确认；可见对 free 的调用。 | 待确认 | — |
| [0x41d95d78](0x41d95d78.c) | `FUN_41d95d78` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x41d95de0](0x41d95de0.c) | `FUN_41d95de0` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x41d96434](0x41d96434.c) | `FUN_41d96434` | 功能未能确认；可见对 strstr、coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41d964d8](0x41d964d8.c) | `FUN_41d964d8` | 功能未能确认；检查 uVar1 与掩码 0xf0000000 按位与的结果是否为零。 | 待确认 | — |
| [0x41d96500](0x41d96500.c) | `catopen` | 功能未能确认；可见对 strchr、setlocale 的调用。 | 待确认 | — |
| [0x41d96614](0x41d96614.c) | `catgets` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41d96690](0x41d96690.c) | `catclose` | 功能未能确认；可见对 coprocessor\_movefromRt、munmap 的调用。 | 待确认 | — |
| [0x41d966d4](0x41d966d4.c) | `__open_catalog` | 功能未能确认；可见对 strchr、strlen 的调用。 | 待确认 | — |
| [0x41d96bd0](0x41d96bd0.c) | `isinfl` | 功能未能确认；可见对 SUB84 的调用。 | 待确认 | — |
| [0x41d96c00](0x41d96c00.c) | `isnanl` | 功能未能确认；可见对 SUB84 的调用。 | 待确认 | — |
| [0x41d96c1c](0x41d96c1c.c) | `finitel` | 功能未能确认。 | 待确认 | — |
| [0x41d96c38](0x41d96c38.c) | `copysignl` | 功能未能确认。 | 待确认 | — |
| [0x41d96c58](0x41d96c58.c) | `modf` | 功能未能确认；可见对 SUB84 的调用。 | 待确认 | — |
| [0x41d96d40](0x41d96d40.c) | `FUN_41d96d40` | 功能未能确认；可见对 SUB84 的调用。 | 待确认 | — |
| [0x41d96e40](0x41d96e40.c) | `frexpl` | 功能未能确认；可见对 SUB84 的调用。 | 待确认 | — |
| [0x41d96eb8](0x41d96eb8.c) | `__signbit` | 功能未能确认；可见返回表达式 uStack\_4 &amp; 0x80000000。 | 待确认 | — |
| [0x41d96ec8](0x41d96ec8.c) | `ldexp` | 功能未能确认；可见对 ABS、coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41d96f3c](0x41d96f3c.c) | `isinff` | 功能未能确认；可见对 ABS 的调用。 | 待确认 | — |
| [0x41d96f5c](0x41d96f5c.c) | `isnanf` | 功能未能确认；可见对 ABS 的调用。 | 待确认 | — |
| [0x41d96f74](0x41d96f74.c) | `finitef` | 功能未能确认。 | 待确认 | — |
| [0x41d96f84](0x41d96f84.c) | `copysignf` | 功能未能确认；可见对 ABS 的调用。 | 待确认 | — |
| [0x41d96f9c](0x41d96f9c.c) | `modff` | 功能未能确认；可见对 ABS 的调用。 | 待确认 | — |
| [0x41d97014](0x41d97014.c) | `FUN_41d97014` | 功能未能确认；可见对 ABS 的调用。 | 待确认 | — |
| [0x41d970f0](0x41d970f0.c) | `frexpf` | 功能未能确认；可见对 ABS、SBORROW4 的调用。 | 待确认 | — |
| [0x41d97148](0x41d97148.c) | `__signbitf` | 功能未能确认。 | 待确认 | — |
| [0x41d97158](0x41d97158.c) | `scalbnf` | 功能未能确认；可见对 ABS、coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41d971c4](0x41d971c4.c) | `FUN_41d971c4` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x41d971f0](0x41d971f0.c) | `__sigsetjmp` | 功能未能确认；可见对 coprocessor\_storelong、sigprocmask 的调用。 | 待确认 | — |
| [0x41d97290](0x41d97290.c) | `setjmp` | 调用 \_\_sigsetjmp 并返回其结果。 | 已注释 | — |
| [0x41d972a0](0x41d972a0.c) | `_setjmp` | 调用 \_\_sigsetjmp 并返回其结果。 | 已注释 | — |
| [0x41d972a8](0x41d972a8.c) | `siglongjmp` | 功能未能确认；可见对 sigprocmask 的调用。 | 待确认 | — |
| [0x41d972e0](0x41d972e0.c) | `FUN_41d972e0` | 功能未能确认；可见对 coprocessor\_loadlong 的调用。 | 待确认 | — |
| [0x41d97358](0x41d97358.c) | `FUN_41d97358` | 功能未能确认；通过 DAT\_41e64640 ^ \_\_pointer\_chk\_guard 处的函数指针间接调用。 | 待确认 | unresolved 跳转目标未完全恢复（0x41d97380） .text Thumb，入口 ldr r3, \[pc, #0x28\]。核对间接跳转目标及返回寄存器 |
| [0x41d973f4](0x41d973f4.c) | `ssignal` | 功能未能确认；可见对 coprocessor\_movefromRt、sigaction 的调用。 | 待确认 | — |
| [0x41d97438](0x41d97438.c) | `raise` | 功能未能确认；可见对 memcpy、coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41d974c8](0x41d974c8.c) | `killpg` | 功能未能确认；可见对 coprocessor\_movefromRt、kill 的调用。 | 待确认 | — |
| [0x41d974ec](0x41d974ec.c) | `FUN_41d974ec` | 功能未能确认；可见对 memcpy、coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41d975bc](0x41d975bc.c) | `sigaction` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41d975f0](0x41d975f0.c) | `sigprocmask` | 功能未能确认；可见对 memcpy、coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41d97660](0x41d97660.c) | `kill` | 功能未能确认；可见对 software\_interrupt、coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41d97678](0x41d97678.c) | `sigpending` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41d976a8](0x41d976a8.c) | `sigsuspend` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41d9771c](0x41d9771c.c) | `sigwait` | 功能未能确认；可见对 coprocessor\_movefromRt、sigtimedwait 的调用。 | 待确认 | — |
| [0x41d97754](0x41d97754.c) | `sigblock` | 功能未能确认；可见对 sigprocmask 的调用。 | 待确认 | — |
| [0x41d97780](0x41d97780.c) | `sigsetmask` | 功能未能确认；可见对 sigprocmask 的调用。 | 待确认 | — |
| [0x41d977ac](0x41d977ac.c) | `__sigpause` | 功能未能确认；可见对 sigprocmask、sigdelset 的调用。 | 待确认 | — |
| [0x41d977f0](0x41d977f0.c) | `sigpause` | 将调用转交给 \_\_sigpause。 | 已注释 | — |
| [0x41d977f4](0x41d977f4.c) | `__xpg_sigpause` | 将调用转交给 \_\_sigpause。 | 已注释 | — |
| [0x41d977f8](0x41d977f8.c) | `sigvec` | 功能未能确认；可见对 sigaction 的调用。 | 待确认 | — |
| [0x41d9787c](0x41d9787c.c) | `sigstack` | 功能未能确认；可见对 sigaltstack 的调用。 | 待确认 | — |
| [0x41d978d0](0x41d978d0.c) | `sigaltstack` | 功能未能确认；可见对 software\_interrupt、coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41d978e8](0x41d978e8.c) | `siginterrupt` | 功能未能确认；可见对 sigaction 的调用。 | 待确认 | — |
| [0x41d97968](0x41d97968.c) | `sigemptyset` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41d97990](0x41d97990.c) | `sigfillset` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41d979c8](0x41d979c8.c) | `sigaddset` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41d97a18](0x41d97a18.c) | `sigdelset` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41d97a6c](0x41d97a6c.c) | `sigismember` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41d97ab0](0x41d97ab0.c) | `sigreturn` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41d97ac8](0x41d97ac8.c) | `siggetmask` | 调用 sigblock 并返回其结果。 | 已注释 | — |
| [0x41d97b04](0x41d97b04.c) | `sysv_signal` | 功能未能确认；可见对 coprocessor\_movefromRt、sigaction 的调用。 | 待确认 | — |
| [0x41d97b34](0x41d97b34.c) | `sigisemptyset` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41d97b6c](0x41d97b6c.c) | `sigandset` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41d97bc0](0x41d97bc0.c) | `sigorset` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41d97c14](0x41d97c14.c) | `__libc_current_sigrtmin` | 返回全局数据 DAT\_41e6168c。 | 已注释 | — |
| [0x41d97c20](0x41d97c20.c) | `__libc_current_sigrtmax_private` | 返回全局数据 DAT\_41e61690。 | 已注释 | — |
| [0x41d97c2c](0x41d97c2c.c) | `__libc_allocate_rtsig` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x41d97c58](0x41d97c58.c) | `sigtimedwait` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41d97cf4](0x41d97cf4.c) | `sigwaitinfo` | 调用 sigtimedwait 并返回其结果。 | 已注释 | — |
| [0x41d97cfc](0x41d97cfc.c) | `sigqueue` | 功能未能确认；可见对 getpid、getuid 的调用。 | 待确认 | — |
| [0x41d97d58](0x41d97d58.c) | `sighold` | 功能未能确认；可见对 sigemptyset、sigaddset 的调用。 | 待确认 | — |
| [0x41d97d88](0x41d97d88.c) | `sigrelse` | 功能未能确认；可见对 sigemptyset、sigaddset 的调用。 | 待确认 | — |
| [0x41d97db8](0x41d97db8.c) | `sigignore` | 功能未能确认；可见对 sigaction 的调用。 | 待确认 | — |
| [0x41d97ddc](0x41d97ddc.c) | `sigset` | 功能未能确认；可见对 sigaddset、sigprocmask 的调用。 | 待确认 | — |
| [0x41d97eb0](0x41d97eb0.c) | `__default_sa_restorer` | 功能未能确认；可见对 software\_interrupt、strtof64 的调用。 | 待确认 | — |
| [0x41d97ec0](0x41d97ec0.c) | `__default_rt_sa_restorer` | 功能未能确认；可见对 software\_interrupt、strtof64 的调用。 | 待确认 | — |
| [0x41d97ec8](0x41d97ec8.c) | `atof` | 调用 strtof64 并返回其结果。 | 已注释 | — |
| [0x41d97ed0](0x41d97ed0.c) | `atoi` | 调用 strtol 并返回其结果。 | 已注释 | — |
| [0x41d97ed8](0x41d97ed8.c) | `atol` | 调用 strtol 并返回其结果。 | 已注释 | — |
| [0x41d97ee0](0x41d97ee0.c) | `atoll` | 调用 strtoq 并返回其结果。 | 已注释 | — |
| [0x41d97ee8](0x41d97ee8.c) | `bsearch` | 在有序数组中按元素大小定位中点，调用比较回调缩小范围，返回匹配项指针或空指针。 | 已注释、重点复核 | — |
| [0x41d97f30](0x41d97f30.c) | `FUN_41d97f30` | 功能未能确认；可见检测 32 位加法进位的操作。 | 待确认 | — |
| [0x41d981c8](0x41d981c8.c) | `FUN_41d981c8` | 功能未能确认；可见对 mempcpy、memcpy 的调用。 | 待确认 | — |
| [0x41d983dc](0x41d983dc.c) | `qsort_r` | 功能未能确认；可见对 sysconf、DataMemoryBarrier 的调用。 | 待确认 | — |
| [0x41d985d8](0x41d985d8.c) | `qsort` | 将调用转交给 qsort\_r。 | 已注释 | — |
| [0x41d985e8](0x41d985e8.c) | `getenv` | 功能未能确认；可见计算字符串长度、在给定长度内比较字符串的操作。 | 待确认 | — |
| [0x41d9868c](0x41d9868c.c) | `putenv` | 功能未能确认；可见对 strchr、unsetenv 的调用。 | 待确认 | — |
| [0x41d98724](0x41d98724.c) | `FUN_41d98724` | 功能未能确认；可见对 strlen、ExclusiveAccess 的调用。 | 待确认 | — |
| [0x41d989d8](0x41d989d8.c) | `setenv` | 功能未能确认；可见对 strchr、coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41d98a14](0x41d98a14.c) | `unsetenv` | 功能未能确认；可见对 strchr、coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41d98ae4](0x41d98ae4.c) | `clearenv` | 功能未能确认；可见对 ExclusiveAccess、hasExclusiveAccess 的调用。 | 待确认 | — |
| [0x41d98b78](0x41d98b78.c) | `secure_getenv` | 功能未能确认；可见对 getenv 的调用。 | 待确认 | — |
| [0x41d98b94](0x41d98b94.c) | `FUN_41d98b94` | 功能未能确认；可见对 \_\_call\_tls\_dtors、ExclusiveAccess 的调用。 | 待确认 | — |
| [0x41d98d50](0x41d98d50.c) | `exit` | 功能未能确认；函数体调用了 FUN\_41d98b94。 | 待确认 | — |
| [0x41d98d64](0x41d98d64.c) | `on_exit` | 处理 exit 事件。 | 已注释 | — |
| [0x41d98e44](0x41d98e44.c) | `FUN_41d98e44` | 功能未能确认；可见对 \_\_assert\_fail、calloc 的调用。 | 待确认 | — |
| [0x41d98fe8](0x41d98fe8.c) | `__cxa_atexit` | 登记退出时的清理函数。 | 已注释 | — |
| [0x41d98ff4](0x41d98ff4.c) | `__cxa_finalize` | 执行已登记的终止清理函数。 | 已注释 | — |
| [0x41d99184](0x41d99184.c) | `quick_exit` | 功能未能确认；函数体调用了 FUN\_41d98b94。 | 待确认 | — |
| [0x41d99198](0x41d99198.c) | `__cxa_at_quick_exit` | 功能未能确认；可见对 \_\_assert\_fail、ExclusiveAccess 的调用。 | 待确认 | — |
| [0x41d991a8](0x41d991a8.c) | `__cxa_thread_atexit_impl` | 功能未能确认；可见对 coprocessor\_movefromRt、calloc 的调用。 | 待确认 | — |
| [0x41d99264](0x41d99264.c) | `__call_tls_dtors` | 功能未能确认；可见对 coprocessor\_movefromRt、ExclusiveAccess 的调用。 | 待确认 | — |
| [0x41d992e8](0x41d992e8.c) | `abs` | 功能未能确认。 | 待确认 | — |
| [0x41d992f0](0x41d992f0.c) | `labs` | 功能未能确认。 | 待确认 | — |
| [0x41d992f8](0x41d992f8.c) | `imaxabs` | 功能未能确认。 | 待确认 | — |
| [0x41d9930c](0x41d9930c.c) | `div` | 功能未能确认；函数体调用了 FUN\_41e2f314。 | 待确认 | — |
| [0x41d99320](0x41d99320.c) | `ldiv` | 功能未能确认；函数体调用了 FUN\_41e2f314。 | 待确认 | — |
| [0x41d99334](0x41d99334.c) | `lldiv` | 功能未能确认；函数体调用了 FUN\_41e2f6a8。 | 待确认 | — |
| [0x41d99350](0x41d99350.c) | `mblen` | 功能未能确认；可见对 coprocessor\_movefromRt、mbrtowc 的调用。 | 待确认 | — |
| [0x41d993c8](0x41d993c8.c) | `mbstowcs` | 功能未能确认；可见对 mbsrtowcs 的调用。 | 待确认 | — |
| [0x41d993e4](0x41d993e4.c) | `mbtowc` | 功能未能确认；可见对 coprocessor\_movefromRt、mbrtowc 的调用。 | 待确认 | — |
| [0x41d99454](0x41d99454.c) | `wcstombs` | 功能未能确认；可见对 wcsrtombs 的调用。 | 待确认 | — |
| [0x41d99470](0x41d99470.c) | `wctomb` | 功能未能确认；可见对 wcrtomb、coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41d994cc](0x41d994cc.c) | `FUN_41d994cc` | 将调用转交给 FUN\_41d88d10。 | 已注释 | — |
| [0x41d994e8](0x41d994e8.c) | `srandom` | 功能未能确认；可见对 ExclusiveAccess、hasExclusiveAccess 的调用。 | 待确认 | — |
| [0x41d99548](0x41d99548.c) | `initstate` | 功能未能确认；可见对 ExclusiveAccess、hasExclusiveAccess 的调用。 | 待确认 | — |
| [0x41d995cc](0x41d995cc.c) | `setstate` | 功能未能确认；可见对 ExclusiveAccess、hasExclusiveAccess 的调用。 | 待确认 | — |
| [0x41d9963c](0x41d9963c.c) | `random` | 功能未能确认；可见对 ExclusiveAccess、hasExclusiveAccess 的调用。 | 待确认 | — |
| [0x41d996b0](0x41d996b0.c) | `setstate_r` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41d99758](0x41d99758.c) | `random_r` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41d997d4](0x41d997d4.c) | `srandom_r` | 功能未能确认；可见对 random\_r 的调用。 | 待确认 | — |
| [0x41d99898](0x41d99898.c) | `initstate_r` | 功能未能确认；可见对 coprocessor\_movefromRt、srandom\_r 的调用。 | 待确认 | — |
| [0x41d9996c](0x41d9996c.c) | `rand` | 功能未能确认；可见对 ExclusiveAccess、hasExclusiveAccess 的调用。 | 待确认 | — |
| [0x41d99970](0x41d99970.c) | `rand_r` | 功能未能确认。 | 待确认 | — |
| [0x41d999b0](0x41d999b0.c) | `drand48` | 功能未能确认；可见对 erand48\_r 的调用。 | 待确认 | — |
| [0x41d999d0](0x41d999d0.c) | `erand48` | 功能未能确认；可见对 erand48\_r 的调用。 | 待确认 | — |
| [0x41d999ec](0x41d999ec.c) | `lrand48` | 功能未能确认；可见对 nrand48\_r 的调用。 | 待确认 | — |
| [0x41d99a08](0x41d99a08.c) | `nrand48` | 功能未能确认；可见对 nrand48\_r 的调用。 | 待确认 | — |
| [0x41d99a24](0x41d99a24.c) | `mrand48` | 功能未能确认；可见对 jrand48\_r 的调用。 | 待确认 | — |
| [0x41d99a40](0x41d99a40.c) | `jrand48` | 功能未能确认；可见对 jrand48\_r 的调用。 | 待确认 | — |
| [0x41d99a5c](0x41d99a5c.c) | `srand48` | 将调用转交给 srand48\_r。 | 已注释 | — |
| [0x41d99a68](0x41d99a68.c) | `seed48` | 功能未能确认；可见对 seed48\_r 的调用。 | 待确认 | — |
| [0x41d99a7c](0x41d99a7c.c) | `lcong48` | 将调用转交给 lcong48\_r。 | 已注释 | — |
| [0x41d99a88](0x41d99a88.c) | `drand48_r` | 调用 erand48\_r 并返回其结果。 | 已注释 | — |
| [0x41d99a90](0x41d99a90.c) | `erand48_r` | 功能未能确认；函数体调用了 FUN\_41d99be0。 | 待确认 | — |
| [0x41d99ad4](0x41d99ad4.c) | `lrand48_r` | 功能未能确认；可见对 nrand48\_r 的调用。 | 待确认 | — |
| [0x41d99ae4](0x41d99ae4.c) | `nrand48_r` | 功能未能确认；函数体调用了 FUN\_41d99be0。 | 待确认 | — |
| [0x41d99b08](0x41d99b08.c) | `mrand48_r` | 功能未能确认；可见对 jrand48\_r 的调用。 | 待确认 | — |
| [0x41d99b18](0x41d99b18.c) | `jrand48_r` | 功能未能确认；函数体调用了 FUN\_41d99be0。 | 待确认 | — |
| [0x41d99b38](0x41d99b38.c) | `srand48_r` | 功能未能确认。 | 待确认 | — |
| [0x41d99b68](0x41d99b68.c) | `seed48_r` | 功能未能确认。 | 待确认 | — |
| [0x41d99ba8](0x41d99ba8.c) | `lcong48_r` | 功能未能确认。 | 待确认 | — |
| [0x41d99be0](0x41d99be0.c) | `FUN_41d99be0` | 功能未能确认；可见将 0x1000b 写入 param\_2 偏移 0xc 处的操作。 | 待确认 | — |
| [0x41d99c68](0x41d99c68.c) | `getrandom` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41d99ce0](0x41d99ce0.c) | `getentropy` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41d99d58](0x41d99d58.c) | `strfromf` | 功能未能确认；可见对 coprocessor\_movefromRt、abort 的调用。 | 待确认 | — |
| [0x41d99ec4](0x41d99ec4.c) | `strfromf32x` | 功能未能确认；可见对 coprocessor\_movefromRt、abort 的调用。 | 待确认 | — |
| [0x41d9a02c](0x41d9a02c.c) | `strfroml` | 功能未能确认；可见对 coprocessor\_movefromRt、abort 的调用。 | 待确认 | — |
| [0x41d9a18c](0x41d9a18c.c) | `__strtol_internal` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41d9a1ac](0x41d9a1ac.c) | `strtol` | 读取线程相关上下文，转交内部例程将字符串按指定进制转换为有符号长整数。 | 已注释、重点复核 | — |
| [0x41d9a1cc](0x41d9a1cc.c) | `__strtoul_internal` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41d9a1ec](0x41d9a1ec.c) | `strtoul` | 读取线程相关上下文，转交内部例程将字符串按指定进制转换为无符号长整数。 | 已注释、重点复核 | — |
| [0x41d9a20c](0x41d9a20c.c) | `__strtoll_internal` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41d9a22c](0x41d9a22c.c) | `strtoq` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41d9a24c](0x41d9a24c.c) | `__strtoull_internal` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41d9a26c](0x41d9a26c.c) | `strtoull` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41d9a28c](0x41d9a28c.c) | `FUN_41d9a28c` | 功能未能确认；可见对 coprocessor\_movefromRt、strlen 的调用。 | 待确认 | — |
| [0x41d9a5ec](0x41d9a5ec.c) | `strtol_l` | 调用 FUN\_41d9a28c 并返回其结果。 | 已注释 | — |
| [0x41d9a600](0x41d9a600.c) | `FUN_41d9a600` | 功能未能确认；可见对 coprocessor\_movefromRt、strlen 的调用。 | 待确认 | — |
| [0x41d9a93c](0x41d9a93c.c) | `strtoul_l` | 调用 FUN\_41d9a600 并返回其结果。 | 已注释 | — |
| [0x41d9a950](0x41d9a950.c) | `FUN_41d9a950` | 功能未能确认；可见对 coprocessor\_movefromRt、strlen 的调用。 | 待确认 | — |
| [0x41d9ae70](0x41d9ae70.c) | `strtoll_l` | 调用 FUN\_41d9a950 并返回其结果。 | 已注释 | — |
| [0x41d9ae84](0x41d9ae84.c) | `FUN_41d9ae84` | 功能未能确认；可见对 coprocessor\_movefromRt、strlen 的调用。 | 待确认 | — |
| [0x41d9b378](0x41d9b378.c) | `strtoull_l` | 调用 FUN\_41d9ae84 并返回其结果。 | 已注释 | — |
| [0x41d9b38c](0x41d9b38c.c) | `__strtof_internal` | 功能未能确认；可见对 coprocessor\_movefromRt、strlen 的调用。 | 待确认 | — |
| [0x41d9b3a8](0x41d9b3a8.c) | `strtof32` | 功能未能确认；可见对 coprocessor\_movefromRt、strlen 的调用。 | 待确认 | — |
| [0x41d9b3c4](0x41d9b3c4.c) | `__strtod_internal` | 功能未能确认；可见对 coprocessor\_movefromRt、strlen 的调用。 | 待确认 | — |
| [0x41d9b3e0](0x41d9b3e0.c) | `strtof64` | 功能未能确认；可见对 coprocessor\_movefromRt、strlen 的调用。 | 待确认 | — |
| [0x41d9b3fc](0x41d9b3fc.c) | `__strtold_internal` | 功能未能确认；可见对 coprocessor\_movefromRt、strlen 的调用。 | 待确认 | — |
| [0x41d9b418](0x41d9b418.c) | `strtold` | 功能未能确认；可见对 coprocessor\_movefromRt、strlen 的调用。 | 待确认 | — |
| [0x41d9b434](0x41d9b434.c) | `FUN_41d9b434` | 功能未能确认；可见对 SBORROW4、coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41d9b6c8](0x41d9b6c8.c) | `FUN_41d9b6c8` | 功能未能确认；可见对 \_\_assert\_fail、CARRY4 的调用。 | 待确认 | — |
| [0x41d9d388](0x41d9d388.c) | `strtof32_l` | 功能未能确认；可见对 strlen、\_\_assert\_fail 的调用。 | 待确认 | — |
| [0x41d9d390](0x41d9d390.c) | `FUN_41d9d390` | 功能未能确认；可见对 SBORROW4、coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41d9d6ac](0x41d9d6ac.c) | `FUN_41d9d6ac` | 功能未能确认；可见对 \_\_assert\_fail、CARRY4 的调用。 | 待确认 | — |
| [0x41d9f4f4](0x41d9f4f4.c) | `strtod_l` | 功能未能确认；可见对 strlen、\_\_assert\_fail 的调用。 | 待确认 | — |
| [0x41d9f500](0x41d9f500.c) | `strtold_l` | 功能未能确认；可见对 strlen、\_\_assert\_fail 的调用。 | 待确认 | — |
| [0x41d9f508](0x41d9f508.c) | `__strtof_nan` | 功能未能确认；函数体调用了 FUN\_41d9ae84。 | 待确认 | — |
| [0x41d9f588](0x41d9f588.c) | `__strtod_nan` | 功能未能确认；函数体调用了 FUN\_41d9ae84。 | 待确认 | — |
| [0x41d9f60c](0x41d9f60c.c) | `FUN_41d9f60c` | 功能未能确认；可见对 ExclusiveAccess、hasExclusiveAccess 的调用。 | 待确认 | — |
| [0x41d9f990](0x41d9f990.c) | `system` | 功能未能确认；函数体调用了 FUN\_41d9f60c。 | 待确认 | — |
| [0x41d9f9ac](0x41d9f9ac.c) | `realpath` | 功能未能确认；可见对 coprocessor\_movefromRt、realloc 的调用。 | 待确认 | — |
| [0x41d9fd1c](0x41d9fd1c.c) | `canonicalize_file_name` | 调用 realpath 并返回其结果。 | 已注释 | — |
| [0x41d9fd20](0x41d9fd20.c) | `a64l` | 功能未能确认。 | 待确认 | — |
| [0x41d9fd58](0x41d9fd58.c) | `l64a` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x41d9fd9c](0x41d9fd9c.c) | `FUN_41d9fd9c` | 功能未能确认；可见对 nl\_langinfo、regfree 的调用。 | 待确认 | — |
| [0x41d9fe00](0x41d9fe00.c) | `rpmatch` | 功能未能确认；函数体调用了 FUN\_41d9fd9c。 | 待确认 | — |
| [0x41d9fe48](0x41d9fe48.c) | `strfmon` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41d9fe7c](0x41d9fe7c.c) | `FUN_41d9fe7c` | 功能未能确认；可见对 coprocessor\_movefromRt、strncpy 的调用。 | 待确认 | — |
| [0x41da09a8](0x41da09a8.c) | `strfmon_l` | 功能未能确认；函数体调用了 FUN\_41d9fe7c。 | 待确认 | — |
| [0x41da09cc](0x41da09cc.c) | `getsubopt` | 功能未能确认；可见对 strchrnul、memchr 的调用。 | 待确认 | — |
| [0x41da0a74](0x41da0a74.c) | `__xpg_basename` | 功能未能确认；可见对 rindex 的调用。 | 待确认 | — |
| [0x41da0b00](0x41da0b00.c) | `FUN_41da0b00` | 功能未能确认；检查条件 param\_2 != 0。 | 待确认 | — |
| [0x41da0b70](0x41da0b70.c) | `FUN_41da0b70` | 功能未能确认；可见对 getenv、bcmp 的调用。 | 待确认 | — |
| [0x41da0d04](0x41da0d04.c) | `fmtmsg` | 功能未能确认；可见对 strchr、strlen 的调用。 | 待确认 | — |
| [0x41da1174](0x41da1174.c) | `addseverity` | 功能未能确认；可见对 ExclusiveAccess、hasExclusiveAccess 的调用。 | 待确认 | — |
| [0x41da11f0](0x41da11f0.c) | `strtoimax` | 调用 \_\_strtoll\_internal 并返回其结果。 | 已注释 | — |
| [0x41da11f8](0x41da11f8.c) | `strtoumax` | 调用 \_\_strtoull\_internal 并返回其结果。 | 已注释 | — |
| [0x41da1200](0x41da1200.c) | `wcstoimax` | 调用 \_\_wcstoll\_internal 并返回其结果。 | 已注释 | — |
| [0x41da1208](0x41da1208.c) | `wcstoumax` | 调用 \_\_wcstoull\_internal 并返回其结果。 | 已注释 | — |
| [0x41da1210](0x41da1210.c) | `getcontext` | 功能未能确认；可见对 sigprocmask、coprocessor\_storelong 的调用。 | 待确认 | — |
| [0x41da1290](0x41da1290.c) | `setcontext` | 功能未能确认；可见对 coprocessor\_loadlong、sigprocmask 的调用。 | 待确认 | — |
| [0x41da1314](0x41da1314.c) | `makecontext` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x5c 处的操作。 | 待确认 | — |
| [0x41da13d0](0x41da13d0.c) | `swapcontext` | 功能未能确认；可见对 getcontext、setcontext 的调用。 | 待确认 | — |
| [0x41da1448](0x41da1448.c) | `FUN_41da1448` | 功能未能确认；可见检测 32 位加法进位的操作。 | 待确认 | — |
| [0x41da14d0](0x41da14d0.c) | `FUN_41da14d0` | 功能未能确认；检查条件 param\_5 == 0。 | 待确认 | — |
| [0x41da1510](0x41da1510.c) | `FUN_41da1510` | 功能未能确认；可见检测 32 位加法进位的操作。 | 待确认 | — |
| [0x41da1580](0x41da1580.c) | `FUN_41da1580` | 功能未能确认。 | 待确认 | — |
| [0x41da15b8](0x41da15b8.c) | `FUN_41da15b8` | 功能未能确认；可见调用方 \_\_strtof\_internal。 | 待确认 | — |
| [0x41da15f4](0x41da15f4.c) | `FUN_41da15f4` | 功能未能确认；可见计算前导零位数、检测 32 位加法进位的操作。 | 待确认 | — |
| [0x41da1af4](0x41da1af4.c) | `FUN_41da1af4` | 功能未能确认；可见对 CARRY4、software\_udf 的调用。 | 待确认 | — |
| [0x41da2000](0x41da2000.c) | `FUN_41da2000` | 功能未能确认；可见调用方 \_\_strtof\_internal。 | 待确认 | — |
| [0x41da2044](0x41da2044.c) | `FUN_41da2044` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 待确认 | — |
| [0x41da20b4](0x41da20b4.c) | `FUN_41da20b4` | 功能未能确认；可见计算前导零位数、检测 32 位加法进位的操作。 | 待确认 | — |
| [0x41da24e8](0x41da24e8.c) | `FUN_41da24e8` | 功能未能确认；可见检测 32 位加法进位的操作。 | 待确认 | — |
| [0x41da2738](0x41da2738.c) | `FUN_41da2738` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x41da2764](0x41da2764.c) | `FUN_41da2764` | 功能未能确认；检查条件 \*param\_3 == 1。 | 待确认 | — |
| [0x41da2810](0x41da2810.c) | `FUN_41da2810` | 功能未能确认；可见检测 32 位加法进位的操作。 | 待确认 | — |
| [0x41da2dd0](0x41da2dd0.c) | `FUN_41da2dd0` | 功能未能确认；检查 param\_4 与掩码 1 按位与的结果是否为零。 | 待确认 | — |
| [0x41da2e40](0x41da2e40.c) | `FUN_41da2e40` | 功能未能确认；可见调用方 \_\_strtof\_internal。 | 待确认 | — |
| [0x41da2e84](0x41da2e84.c) | `FUN_41da2e84` | 功能未能确认；可见计算前导零位数的操作。 | 待确认 | — |
| [0x41da2f24](0x41da2f24.c) | `FUN_41da2f24` | 功能未能确认。 | 待确认 | — |
| [0x41da2f3c](0x41da2f3c.c) | `FUN_41da2f3c` | 读取并返回 param\_1 指向的值。 | 已注释 | — |
| [0x41da2f60](0x41da2f60.c) | `FUN_41da2f60` | 功能未能确认；可见计算字符串长度的操作。 | 待确认 | — |
| [0x41da30b0](0x41da30b0.c) | `FUN_41da30b0` | 功能未能确认；可见调用方 \_\_wcstod\_internal。 | 待确认 | — |
| [0x41da3184](0x41da3184.c) | `ctermid` | 功能未能确认；可见对 builtin\_strncpy 的调用。 | 待确认 | — |
| [0x41da31b8](0x41da31b8.c) | `cuserid` | 功能未能确认；可见对 geteuid、getpwuid\_r 的调用。 | 待确认 | — |
| [0x41da320c](0x41da320c.c) | `FUN_41da320c` | 功能未能确认；检查条件 param\_4 == 0。 | 待确认 | — |
| [0x41da32a0](0x41da32a0.c) | `FUN_41da32a0` | 功能未能确认；检查条件 param\_5 == 0。 | 待确认 | — |
| [0x41da3684](0x41da3684.c) | `FUN_41da3684` | 功能未能确认；可见调用方 freopen。 | 待确认 | — |
| [0x41da36b8](0x41da36b8.c) | `FUN_41da36b8` | 功能未能确认；函数体调用了 FUN\_41da32a0。 | 待确认 | — |
| [0x41da36f0](0x41da36f0.c) | `FUN_41da36f0` | 功能未能确认；检查条件 param\_5 == 0。 | 待确认 | — |
| [0x41da3adc](0x41da3adc.c) | `vfprintf` | 调用 FUN\_41db1478 并返回其结果。 | 已注释 | — |
| [0x41da3ae4](0x41da3ae4.c) | `vprintf` | 调用 FUN\_41db1478 并返回其结果。 | 已注释 | — |
| [0x41da3b08](0x41da3b08.c) | `FUN_41da3b08` | 功能未能确认；可见返回表达式 iVar4 + 0x30。 | 待确认 | — |
| [0x41da3bd4](0x41da3bd4.c) | `FUN_41da3bd4` | 功能未能确认；可见对 wctrans、towctrans 的调用。 | 待确认 | — |
| [0x41da3d48](0x41da3d48.c) | `FUN_41da3d48` | 功能未能确认；可见返回表达式 iVar5 + iVar2。 | 待确认 | — |
| [0x41da3d78](0x41da3d78.c) | `FUN_41da3d78` | 功能未能确认；可见对 NAN、coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41da5510](0x41da5510.c) | `__printf_fp` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41da552c](0x41da552c.c) | `FUN_41da552c` | 功能未能确认；函数体调用了 FUN\_41da3d48。 | 待确认 | — |
| [0x41da5540](0x41da5540.c) | `register_printf_specifier` | 注册 printf\_specifier。 | 已注释 | — |
| [0x41da5600](0x41da5600.c) | `register_printf_function` | 注册 printf\_function。 | 已注释 | — |
| [0x41da5604](0x41da5604.c) | `parse_printf_format` | 解析 printf\_format。 | 已注释 | — |
| [0x41da56b8](0x41da56b8.c) | `FUN_41da56b8` | 功能未能确认；可见对 coprocessor\_movefromRt、\_\_assert\_fail 的调用。 | 待确认 | — |
| [0x41da6470](0x41da6470.c) | `register_printf_modifier` | 注册 printf\_modifier。 | 已注释 | — |
| [0x41da6598](0x41da6598.c) | `FUN_41da6598` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x41da6624](0x41da6624.c) | `FUN_41da6624` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x41da66cc](0x41da66cc.c) | `register_printf_type` | 注册 printf\_type。 | 已注释 | — |
| [0x41da6790](0x41da6790.c) | `printf_size` | 功能未能确认；可见对 coprocessor\_movefromRt、NAN 的调用。 | 待确认 | — |
| [0x41da6c6c](0x41da6c6c.c) | `printf_size_info` | 功能未能确认；检查条件 param\_2 != 0。 | 待确认 | — |
| [0x41da6c80](0x41da6c80.c) | `fprintf` | 向文件流写入格式化内容。 | 已注释 | — |
| [0x41da6ca0](0x41da6ca0.c) | `printf` | 向标准输出写入格式化内容。 | 已注释 | — |
| [0x41da6cd0](0x41da6cd0.c) | `snprintf` | 向有长度限制的缓冲区写入格式化文本。 | 已注释 | — |
| [0x41da6cf0](0x41da6cf0.c) | `sprintf` | 功能未能确认；函数体调用了 FUN\_41db9e30。 | 待确认 | — |
| [0x41da6d14](0x41da6d14.c) | `asprintf` | 功能未能确认；函数体调用了 FUN\_41dbdf14。 | 待确认 | — |
| [0x41da6d34](0x41da6d34.c) | `dprintf` | 功能未能确认；函数体调用了 FUN\_41dbe000。 | 待确认 | — |
| [0x41da6d54](0x41da6d54.c) | `vfwprintf` | 调用 FUN\_41db4e70 并返回其结果。 | 已注释 | — |
| [0x41da6d5c](0x41da6d5c.c) | `vfscanf` | 调用 FUN\_41da7cac 并返回其结果。 | 已注释 | — |
| [0x41da6d64](0x41da6d64.c) | `vfwscanf` | 调用 FUN\_41dac058 并返回其结果。 | 已注释 | — |
| [0x41da6d6c](0x41da6d6c.c) | `fscanf` | 功能未能确认；可见对 vfscanf 的调用。 | 待确认 | — |
| [0x41da6d88](0x41da6d88.c) | `scanf` | 功能未能确认；函数体调用了 FUN\_41da7cac。 | 待确认 | — |
| [0x41da6db8](0x41da6db8.c) | `sscanf` | 功能未能确认；函数体调用了 FUN\_41dc1cf4、FUN\_41dc2a48。 | 待确认 | — |
| [0x41da6e10](0x41da6e10.c) | `FUN_41da6e10` | 功能未能确认；可见对 strerror\_r 的调用。 | 待确认 | — |
| [0x41da6e68](0x41da6e68.c) | `perror` | 功能未能确认；可见对 coprocessor\_movefromRt、fileno 的调用。 | 待确认 | — |
| [0x41da6efc](0x41da6efc.c) | `psignal` | 功能未能确认；可见对 dcgettext、asprintf 的调用。 | 待确认 | — |
| [0x41da6fd4](0x41da6fd4.c) | `tmpfile` | 功能未能确认；可见对 unlink、fdopen 的调用。 | 待确认 | — |
| [0x41da7050](0x41da7050.c) | `tmpfile64` | 功能未能确认；可见对 unlink、fdopen 的调用。 | 待确认 | — |
| [0x41da70d0](0x41da70d0.c) | `tmpnam` | 功能未能确认；函数体调用了 FUN\_41da71d0、FUN\_41da72dc。 | 待确认 | — |
| [0x41da7128](0x41da7128.c) | `tmpnam_r` | 功能未能确认；函数体调用了 FUN\_41da71d0、FUN\_41da72dc。 | 待确认 | — |
| [0x41da715c](0x41da715c.c) | `tempnam` | 功能未能确认；可见复制字符串并分配存储空间的操作。 | 待确认 | — |
| [0x41da71a0](0x41da71a0.c) | `FUN_41da71a0` | 功能未能确认；可见对 \_\_xstat64 的调用。 | 待确认 | — |
| [0x41da71d0](0x41da71d0.c) | `FUN_41da71d0` | 功能未能确认；可见对 strlen、secure\_getenv 的调用。 | 待确认 | — |
| [0x41da72dc](0x41da72dc.c) | `FUN_41da72dc` | 功能未能确认；可见对 coprocessor\_movefromRt、strlen 的调用。 | 待确认 | — |
| [0x41da7530](0x41da7530.c) | `getline` | 调用 getdelim 并返回其结果。 | 已注释 | — |
| [0x41da7538](0x41da7538.c) | `getw` | 功能未能确认；可见从文件流读取数据的操作。 | 待确认 | — |
| [0x41da755c](0x41da755c.c) | `putw` | 调用 fwrite 向文件流写入数据。 | 已注释 | — |
| [0x41da7580](0x41da7580.c) | `remove` | 功能未能确认；可见对 unlink、coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41da75b4](0x41da75b4.c) | `rename` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41da75e4](0x41da75e4.c) | `renameat` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41da7614](0x41da7614.c) | `renameat2` | 功能未能确认；可见对 renameat、coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41da7664](0x41da7664.c) | `flockfile` | 功能未能确认；可见对 coprocessor\_movefromRt、ExclusiveAccess 的调用。 | 待确认 | — |
| [0x41da76ac](0x41da76ac.c) | `ftrylockfile` | 功能未能确认；可见对 coprocessor\_movefromRt、ExclusiveAccess 的调用。 | 待确认 | — |
| [0x41da76f4](0x41da76f4.c) | `funlockfile` | 功能未能确认；可见对 DataMemoryBarrier、ExclusiveAccess 的调用。 | 待确认 | — |
| [0x41da7728](0x41da7728.c) | `__isoc99_scanf` | 功能未能确认；函数体调用了 FUN\_41da7cac。 | 待确认 | — |
| [0x41da7758](0x41da7758.c) | `__isoc99_vscanf` | 将调用转交给 FUN\_41da7cac。 | 已注释 | — |
| [0x41da777c](0x41da777c.c) | `__isoc99_fscanf` | 功能未能确认；函数体调用了 FUN\_41da7cac。 | 待确认 | — |
| [0x41da779c](0x41da779c.c) | `__isoc99_vfscanf` | 将调用转交给 FUN\_41da7cac，不传入参数。 | 已注释 | — |
| [0x41da77a4](0x41da77a4.c) | `__isoc99_sscanf` | 功能未能确认；函数体调用了 FUN\_41dc1cf4、FUN\_41dc2a48。 | 待确认 | — |
| [0x41da77fc](0x41da77fc.c) | `__isoc99_vsscanf` | 功能未能确认；函数体调用了 FUN\_41dc1cf4、FUN\_41dc2a48。 | 待确认 | — |
| [0x41da784c](0x41da784c.c) | `psiginfo` | 功能未能确认；可见对 fmemopen、dcgettext 的调用。 | 待确认 | — |
| [0x41da7c00](0x41da7c00.c) | `FUN_41da7c00` | 将调用转交给 open。 | 已注释 | — |
| [0x41da7c1c](0x41da7c1c.c) | `FUN_41da7c1c` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x41da7c78](0x41da7c78.c) | `FUN_41da7c78` | 功能未能确认；可见对 \_\_libc\_scratch\_buffer\_grow\_preserve 的调用。 | 待确认 | — |
| [0x41da7cac](0x41da7cac.c) | `FUN_41da7cac` | 功能未能确认；可见对 coprocessor\_movefromRt、ExclusiveAccess 的调用。 | 待确认 | — |
| [0x41dabfb0](0x41dabfb0.c) | `FUN_41dabfb0` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x41dac020](0x41dac020.c) | `FUN_41dac020` | 功能未能确认；可见对 \_\_libc\_scratch\_buffer\_grow\_preserve 的调用。 | 待确认 | — |
| [0x41dac058](0x41dac058.c) | `FUN_41dac058` | 功能未能确认；可见对 coprocessor\_movefromRt、ExclusiveAccess 的调用。 | 待确认 | — |
| [0x41daf914](0x41daf914.c) | `FUN_41daf914` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x41daf970](0x41daf970.c) | `FUN_41daf970` | 功能未能确认；可见计算字符串长度、移动可重叠的内存区间的操作。 | 待确认 | — |
| [0x41dafa34](0x41dafa34.c) | `FUN_41dafa34` | 功能未能确认；可见对 wctrans、towctrans 的调用。 | 待确认 | — |
| [0x41dafba8](0x41dafba8.c) | `FUN_41dafba8` | 功能未能确认；可见对 memmove、\_\_overflow 的调用。 | 待确认 | — |
| [0x41dafc2c](0x41dafc2c.c) | `FUN_41dafc2c` | 功能未能确认；可见对 coprocessor\_movefromRt、\_\_libc\_scratch\_buffer\_grow\_preserve 的调用。 | 待确认 | — |
| [0x41db1478](0x41db1478.c) | `FUN_41db1478` | 功能未能确认；可见间接跳转，跳转表未能完全还原。 | 待确认 | unresolved 跳转目标未完全恢复（0x41db2102、0x41db22fa） .text Thumb，入口 push.w {r4, r5, r6, r7, r8, sb, sl, fp, lr}。核对间接跳转目标及返回寄存器 |
| [0x41db3100](0x41db3100.c) | `FUN_41db3100` | 功能未能确认；可见对 coprocessor\_movefromRt、ExclusiveAccess 的调用。 | 待确认 | — |
| [0x41db32bc](0x41db32bc.c) | `FUN_41db32bc` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x41db332c](0x41db332c.c) | `FUN_41db332c` | 功能未能确认；可见移动可重叠的内存区间的操作。 | 待确认 | — |
| [0x41db33c8](0x41db33c8.c) | `FUN_41db33c8` | 功能未能确认；可见对 wctrans、towctrans 的调用。 | 待确认 | — |
| [0x41db3548](0x41db3548.c) | `FUN_41db3548` | 功能未能确认；可见对 coprocessor\_movefromRt、\_\_libc\_scratch\_buffer\_grow\_preserve 的调用。 | 待确认 | — |
| [0x41db4e70](0x41db4e70.c) | `FUN_41db4e70` | 按宽字符格式串输出文本，解析标志、宽度、精度和转换类型，处理无缓冲流、输出计数和流锁。 | 已确认（静态）、重点复核 | resolved 对照分支和实际函数边界核实 断言字符串为 \_\_vfwprintf\_internal。复核 2585 条 Thumb 指令。91 项分类表的最大值为 29，六张偏移表各 30 项。29 处 BX r2 中 16 处按表取目标，其余 13 处汇到 0x41db5098。0x41db6bec 调 \_\_assert\_fail，后为常量池。变量类型传播仍有限制 |
| [0x41db6c68](0x41db6c68.c) | `FUN_41db6c68` | 为无缓冲宽字符输出准备 32768 字节栈缓冲，调用格式化主函数后把剩余内容写到原始流。 | 已确认（静态）、重点复核 | — |
| [0x41db6e3c](0x41db6e3c.c) | `FUN_41db6e3c` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x41db6e98](0x41db6e98.c) | `FUN_41db6e98` | 功能未能确认；可见对 strchrnul 的调用。 | 待确认 | — |
| [0x41db7370](0x41db7370.c) | `FUN_41db7370` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x41db73e0](0x41db73e0.c) | `FUN_41db73e0` | 功能未能确认；可见对 wcschrnul 的调用。 | 待确认 | — |
| [0x41db78d4](0x41db78d4.c) | `FUN_41db78d4` | 功能未能确认；可见对 strlen、\_\_libc\_alloca\_cutoff 的调用。 | 待确认 | — |
| [0x41db79c4](0x41db79c4.c) | `FUN_41db79c4` | 功能未能确认；可见对 coprocessor\_movefromRt、ExclusiveAccess 的调用。 | 待确认 | — |
| [0x41db7a70](0x41db7a70.c) | `FUN_41db7a70` | 功能未能确认；可见调用方 fmtmsg。 | 待确认 | — |
| [0x41db7a90](0x41db7a90.c) | `FUN_41db7a90` | 功能未能确认；可见对 coprocessor\_movefromRt、ExclusiveAccess 的调用。 | 待确认 | — |
| [0x41db7b4c](0x41db7b4c.c) | `_IO_file_doallocate` | 功能未能确认；可见对 coprocessor\_movefromRt、isatty 的调用。 | 待确认 | — |
| [0x41db7c30](0x41db7c30.c) | `fclose` | 关闭文件流。 | 已注释 | — |
| [0x41db7df4](0x41db7df4.c) | `fdopen` | 功能未能确认；可见对 coprocessor\_movefromRt、fcntl 的调用。 | 待确认 | — |
| [0x41db7fb8](0x41db7fb8.c) | `fflush` | 刷新流缓冲区。 | 已注释 | — |
| [0x41db80a8](0x41db80a8.c) | `fgetpos` | 功能未能确认；可见对 coprocessor\_movefromRt、ExclusiveAccess 的调用。 | 待确认 | — |
| [0x41db8234](0x41db8234.c) | `fgets` | 功能未能确认；可见对 coprocessor\_movefromRt、ExclusiveAccess 的调用。 | 待确认 | — |
| [0x41db835c](0x41db835c.c) | `FUN_41db835c` | 功能未能确认；检查条件 param\_1\[0x1b\] &lt; 1。 | 待确认 | — |
| [0x41db844c](0x41db844c.c) | `fopen` | 打开文件流。 | 已注释 | — |
| [0x41db8544](0x41db8544.c) | `FUN_41db8544` | 功能未能确认；可见调用方 fopencookie。 | 待确认 | — |
| [0x41db85c8](0x41db85c8.c) | `fopencookie` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41db8658](0x41db8658.c) | `fputs` | 功能未能确认；可见对 strlen、coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41db8764](0x41db8764.c) | `fread` | 从文件流读取数据。 | 已注释 | — |
| [0x41db8848](0x41db8848.c) | `fsetpos` | 功能未能确认；可见对 coprocessor\_movefromRt、ExclusiveAccess 的调用。 | 待确认 | — |
| [0x41db8968](0x41db8968.c) | `ftell` | 功能未能确认；可见对 coprocessor\_movefromRt、ExclusiveAccess 的调用。 | 待确认 | — |
| [0x41db8b34](0x41db8b34.c) | `fwrite` | 向文件流写入数据。 | 已注释 | — |
| [0x41db8ca4](0x41db8ca4.c) | `getdelim` | 功能未能确认；可见对 coprocessor\_movefromRt、\_\_underflow 的调用。 | 待确认 | — |
| [0x41db8ec0](0x41db8ec0.c) | `_IO_getline_info` | 功能未能确认；可见对 \_\_uflow、\_IO\_sputbackc 的调用。 | 待确认 | — |
| [0x41db8fac](0x41db8fac.c) | `_IO_getline` | 将调用转交给 \_IO\_getline\_info，不传入参数。 | 已注释 | — |
| [0x41db8fc0](0x41db8fc0.c) | `gets` | 功能未能确认；可见对 coprocessor\_movefromRt、ExclusiveAccess 的调用。 | 待确认 | — |
| [0x41db90fc](0x41db90fc.c) | `_IO_padn` | 功能未能确认；检查条件 param\_2 == 0x20。 | 待确认 | — |
| [0x41db91bc](0x41db91bc.c) | `_IO_proc_close` | 功能未能确认；可见对 coprocessor\_movefromRt、ExclusiveAccess 的调用。 | 待确认 | — |
| [0x41db9358](0x41db9358.c) | `_IO_proc_open` | 功能未能确认；可见对 coprocessor\_movefromRt、pipe2 的调用。 | 待确认 | — |
| [0x41db9644](0x41db9644.c) | `popen` | 功能未能确认；可见对 \_IO\_proc\_open、\_IO\_un\_link 的调用。 | 待确认 | — |
| [0x41db9698](0x41db9698.c) | `puts` | 计算字符串长度并协调输出流访问，向标准输出写入字符串和换行。 | 已注释、重点复核 | — |
| [0x41db97e8](0x41db97e8.c) | `FUN_41db97e8` | 功能未能确认；可见间接跳转，跳转表未能完全还原。 | 待确认 | unresolved 跳转目标未完全恢复（0x41db9842） .text Thumb，入口 push.w {r4, r5, r6, r7, r8, sb, sl, lr}。核对间接跳转目标及返回寄存器 |
| [0x41db98a0](0x41db98a0.c) | `_IO_seekoff` | 功能未能确认；可见对 coprocessor\_movefromRt、ExclusiveAccess 的调用。 | 待确认 | — |
| [0x41db9978](0x41db9978.c) | `FUN_41db9978` | 功能未能确认；可见对 \_IO\_free\_backup\_area、\_IO\_free\_wbackup\_area 的调用。 | 待确认 | — |
| [0x41db99dc](0x41db99dc.c) | `_IO_seekpos` | 功能未能确认；可见对 coprocessor\_movefromRt、ExclusiveAccess 的调用。 | 待确认 | — |
| [0x41db9ab0](0x41db9ab0.c) | `setbuffer` | 功能未能确认；可见对 coprocessor\_movefromRt、ExclusiveAccess 的调用。 | 待确认 | — |
| [0x41db9bc0](0x41db9bc0.c) | `setvbuf` | 功能未能确认；可见对 coprocessor\_movefromRt、ExclusiveAccess 的调用。 | 待确认 | — |
| [0x41db9d50](0x41db9d50.c) | `ungetc` | 功能未能确认；可见对 \_IO\_sputbackc、coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41db9e30](0x41db9e30.c) | `FUN_41db9e30` | 功能未能确认；检查 param\_5 与掩码 4 按位与的结果是否为零。 | 待确认 | — |
| [0x41db9ea4](0x41db9ea4.c) | `vsprintf` | 调用 FUN\_41db9e30 并返回其结果。 | 已注释 | — |
| [0x41db9ebc](0x41db9ebc.c) | `vsscanf` | 功能未能确认；函数体调用了 FUN\_41dc1cf4、FUN\_41dc2a48。 | 待确认 | — |
| [0x41db9f0c](0x41db9f0c.c) | `fgetpos64` | 功能未能确认；可见对 coprocessor\_movefromRt、ExclusiveAccess 的调用。 | 待确认 | — |
| [0x41dba078](0x41dba078.c) | `fopen64` | 功能未能确认；可见对 \_IO\_file\_fopen、\_IO\_un\_link 的调用。 | 待确认 | — |
| [0x41dba080](0x41dba080.c) | `fsetpos64` | 功能未能确认；可见对 coprocessor\_movefromRt、ExclusiveAccess 的调用。 | 待确认 | — |
| [0x41dba1a0](0x41dba1a0.c) | `fputwc` | 功能未能确认；可见对 coprocessor\_movefromRt、ExclusiveAccess 的调用。 | 待确认 | — |
| [0x41dba28c](0x41dba28c.c) | `fputwc_unlocked` | 功能未能确认；可见对 \_\_woverflow 的调用。 | 待确认 | — |
| [0x41dba2c8](0x41dba2c8.c) | `getwc` | 功能未能确认；可见对 coprocessor\_movefromRt、ExclusiveAccess 的调用。 | 待确认 | — |
| [0x41dba39c](0x41dba39c.c) | `fgetwc_unlocked` | 功能未能确认；可见对 \_\_wuflow 的调用。 | 待确认 | — |
| [0x41dba3b4](0x41dba3b4.c) | `getwchar` | 功能未能确认；可见对 coprocessor\_movefromRt、ExclusiveAccess 的调用。 | 待确认 | — |
| [0x41dba4ac](0x41dba4ac.c) | `getwchar_unlocked` | 功能未能确认；可见对 \_\_wuflow 的调用。 | 待确认 | — |
| [0x41dba4d8](0x41dba4d8.c) | `fgetws` | 功能未能确认；可见对 coprocessor\_movefromRt、ExclusiveAccess 的调用。 | 待确认 | — |
| [0x41dba600](0x41dba600.c) | `fgetws_unlocked` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41dba66c](0x41dba66c.c) | `fputws` | 功能未能确认；可见对 wcslen、coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41dba774](0x41dba774.c) | `fputws_unlocked` | 功能未能确认；可见对 wcslen 的调用。 | 待确认 | — |
| [0x41dba7d4](0x41dba7d4.c) | `FUN_41dba7d4` | 功能未能确认；可见对 wmemchr、wmemcpy 的调用。 | 待确认 | — |
| [0x41dba8ec](0x41dba8ec.c) | `FUN_41dba8ec` | 将调用转交给 FUN\_41dba7d4，不传入参数。 | 已注释 | — |
| [0x41dba900](0x41dba900.c) | `FUN_41dba900` | 功能未能确认；检查条件 param\_2 == 0x20。 | 待确认 | — |
| [0x41dba9c0](0x41dba9c0.c) | `ungetwc` | 功能未能确认；可见对 coprocessor\_movefromRt、ExclusiveAccess 的调用。 | 待确认 | — |
| [0x41dbaa8c](0x41dbaa8c.c) | `putwc` | 功能未能确认；可见对 coprocessor\_movefromRt、ExclusiveAccess 的调用。 | 待确认 | — |
| [0x41dbab64](0x41dbab64.c) | `putwc_unlocked` | 功能未能确认；可见对 \_\_woverflow 的调用。 | 待确认 | — |
| [0x41dbab90](0x41dbab90.c) | `putwchar` | 功能未能确认；可见对 coprocessor\_movefromRt、ExclusiveAccess 的调用。 | 待确认 | — |
| [0x41dbac8c](0x41dbac8c.c) | `putwchar_unlocked` | 功能未能确认；可见对 \_\_woverflow 的调用。 | 待确认 | — |
| [0x41dbacc0](0x41dbacc0.c) | `putchar` | 功能未能确认；可见对 coprocessor\_movefromRt、ExclusiveAccess 的调用。 | 待确认 | — |
| [0x41dbadb0](0x41dbadb0.c) | `putchar_unlocked` | 功能未能确认；可见对 \_\_overflow 的调用。 | 待确认 | — |
| [0x41dbade4](0x41dbade4.c) | `fwprintf` | 功能未能确认；函数体调用了 FUN\_41db4e70。 | 待确认 | — |
| [0x41dbae04](0x41dbae04.c) | `swprintf` | 功能未能确认；函数体调用了 FUN\_41dbaf1c。 | 待确认 | — |
| [0x41dbae24](0x41dbae24.c) | `vwprintf` | 调用 FUN\_41db4e70 并返回其结果。 | 已注释 | — |
| [0x41dbae48](0x41dbae48.c) | `wprintf` | 功能未能确认；函数体调用了 FUN\_41db4e70。 | 待确认 | — |
| [0x41dbae78](0x41dbae78.c) | `wscanf` | 功能未能确认；函数体调用了 FUN\_41dac058。 | 待确认 | — |
| [0x41dbaea8](0x41dbaea8.c) | `fwscanf` | 功能未能确认；可见对 vfwscanf 的调用。 | 待确认 | — |
| [0x41dbaec4](0x41dbaec4.c) | `vwscanf` | 调用 FUN\_41dac058 并返回其结果。 | 已注释 | — |
| [0x41dbaf1c](0x41dbaf1c.c) | `FUN_41dbaf1c` | 功能未能确认；检查条件 param\_2 != 0。 | 待确认 | — |
| [0x41dbaf90](0x41dbaf90.c) | `vswprintf` | 调用 FUN\_41dbaf1c 并返回其结果。 | 已注释 | — |
| [0x41dbafa0](0x41dbafa0.c) | `vswscanf` | 功能未能确认；函数体调用了 FUN\_41dc1cf4、FUN\_41dbcfcc。 | 待确认 | — |
| [0x41dbaff0](0x41dbaff0.c) | `swscanf` | 功能未能确认；函数体调用了 FUN\_41dc1cf4、FUN\_41dbcfcc。 | 待确认 | — |
| [0x41dbb04c](0x41dbb04c.c) | `FUN_41dbb04c` | 功能未能确认；可见对 wmemmove、wmemcpy 的调用。 | 待确认 | — |
| [0x41dbb1a4](0x41dbb1a4.c) | `_IO_least_wmarker` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x41dbb1c0](0x41dbb1c0.c) | `_IO_switch_to_main_wget_area` | 功能未能确认。 | 待确认 | — |
| [0x41dbb1e4](0x41dbb1e4.c) | `_IO_switch_to_wbackup_area` | 功能未能确认。 | 待确认 | — |
| [0x41dbb208](0x41dbb208.c) | `_IO_wsetb` | 功能未能确认；可见将 param\_2 写入 iVar2 偏移 0x18 处的操作。 | 待确认 | — |
| [0x41dbb244](0x41dbb244.c) | `_IO_wdefault_pbackfail` | 功能未能确认；可见对 wmemcpy 的调用。 | 待确认 | — |
| [0x41dbb320](0x41dbb320.c) | `_IO_wdefault_finish` | 功能未能确认；可见对 \_IO\_un\_link 的调用。 | 待确认 | — |
| [0x41dbb364](0x41dbb364.c) | `_IO_wdefault_uflow` | 功能未能确认；通过 iVar2 + 0x10 处的函数指针间接调用。 | 待确认 | — |
| [0x41dbb3a0](0x41dbb3a0.c) | `__woverflow` | 功能未能确认；通过 iVar1 + 0xc 处的函数指针间接调用。 | 待确认 | unresolved 跳转目标未完全恢复（0x41dbb3c8、0x41dbb3e0） .text Thumb，入口 ldr r3, \[r0, #0x6c\]。核对间接跳转目标及返回寄存器 |
| [0x41dbb3ec](0x41dbb3ec.c) | `_IO_wdefault_xsputn` | 功能未能确认；可见对 wmempcpy、\_\_woverflow 的调用。 | 待确认 | — |
| [0x41dbb470](0x41dbb470.c) | `_IO_wdoallocbuf` | 功能未能确认；可见对 \_IO\_wsetb 的调用。 | 待确认 | — |
| [0x41dbb4a4](0x41dbb4a4.c) | `_IO_wdefault_doallocate` | 功能未能确认；可见对 \_IO\_wsetb 的调用。 | 待确认 | — |
| [0x41dbb4cc](0x41dbb4cc.c) | `_IO_switch_to_wget_mode` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0x41dbb518](0x41dbb518.c) | `_IO_free_wbackup_area` | 功能未能确认；可见将 0 写入 uVar4 偏移 0x20 处的操作。 | 待确认 | — |
| [0x41dbb550](0x41dbb550.c) | `__wuflow` | 功能未能确认；可见对 \_IO\_switch\_to\_wget\_mode、\_IO\_free\_wbackup\_area 的调用。 | 待确认 | unresolved 跳转目标未完全恢复（0x41dbb5c0） .text Thumb，入口 ldr r3, \[r0, #0x6c\]。核对间接跳转目标及返回寄存器 |
| [0x41dbb620](0x41dbb620.c) | `__wunderflow` | 功能未能确认；可见对 \_IO\_switch\_to\_wget\_mode、\_IO\_free\_wbackup\_area 的调用。 | 待确认 | unresolved 跳转目标未完全恢复（0x41dbb690） .text Thumb，入口 ldr r3, \[r0, #0x6c\]。核对间接跳转目标及返回寄存器 |
| [0x41dbb6e4](0x41dbb6e4.c) | `_IO_wdefault_xsgetn` | 功能未能确认；可见对 wmempcpy、\_\_wunderflow 的调用。 | 待确认 | — |
| [0x41dbb760](0x41dbb760.c) | `_IO_sputbackwc` | 功能未能确认；通过 uVar2 + 0x18 处的函数指针间接调用。 | 待确认 | — |
| [0x41dbb7bc](0x41dbb7bc.c) | `_IO_sungetwc` | 功能未能确认；函数体调用了 FUN\_41dbf290。 | 待确认 | — |
| [0x41dbb810](0x41dbb810.c) | `_IO_adjust_wcolumn` | 功能未能确认；可见返回表达式 param\_1 + param\_3。 | 待确认 | — |
| [0x41dbb838](0x41dbb838.c) | `_IO_init_wmarker` | 功能未能确认；可见对 \_IO\_switch\_to\_wget\_mode 的调用。 | 待确认 | — |
| [0x41dbb86c](0x41dbb86c.c) | `_IO_wmarker_delta` | 功能未能确认；检查 \*puVar3 与掩码 0x100 按位与的结果是否为零。 | 待确认 | — |
| [0x41dbb890](0x41dbb890.c) | `_IO_seekwmark` | 功能未能确认。 | 待确认 | — |
| [0x41dbb8f8](0x41dbb8f8.c) | `_IO_unsave_wmarkers` | 功能未能确认；可见对 \_IO\_free\_wbackup\_area 的调用。 | 待确认 | — |
| [0x41dbb944](0x41dbb944.c) | `FUN_41dbb944` | 功能未能确认；可见对 wmemcpy、wmemset 的调用。 | 待确认 | — |
| [0x41dbba64](0x41dbba64.c) | `FUN_41dbba64` | 功能未能确认；可见对 wmemcpy、\_IO\_wsetb 的调用。 | 待确认 | — |
| [0x41dbbbd8](0x41dbbbd8.c) | `FUN_41dbbbd8` | 功能未能确认；可见对 \_IO\_wdefault\_finish 的调用。 | 待确认 | — |
| [0x41dbbc00](0x41dbbc00.c) | `FUN_41dbbc00` | 功能未能确认；可见对 wcslen、\_IO\_wsetb 的调用。 | 待确认 | — |
| [0x41dbbc58](0x41dbbc58.c) | `FUN_41dbbc58` | 功能未能确认；可见返回表达式 iVar1 &gt;&gt; 2。 | 待确认 | — |
| [0x41dbbc70](0x41dbbc70.c) | `FUN_41dbbc70` | 功能未能确认；可见对 SBORROW4、coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41dbbe6c](0x41dbbe6c.c) | `_IO_wfile_underflow` | 功能未能确认；可见对 coprocessor\_movefromRt、memmove 的调用。 | 待确认 | — |
| [0x41dbc2e8](0x41dbc2e8.c) | `FUN_41dbc2e8` | 功能未能确认；可见调用方 \_IO\_wfile\_seekoff。 | 待确认 | — |
| [0x41dbc380](0x41dbc380.c) | `_IO_wfile_seekoff` | 功能未能确认；可见对 CARRY4、coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41dbca28](0x41dbca28.c) | `FUN_41dbca28` | 功能未能确认；函数体调用了 FUN\_41dbfdf8。 | 待确认 | unresolved 跳转目标未完全恢复（0x41dbca42） .text Thumb，入口 push {r4, lr}。核对间接跳转目标及返回寄存器 |
| [0x41dbcb34](0x41dbcb34.c) | `_IO_wdo_write` | 功能未能确认；可见对 \_IO\_do\_write 的调用。 | 待确认 | — |
| [0x41dbcc5c](0x41dbcc5c.c) | `_IO_wfile_overflow` | 功能未能确认；可见对 coprocessor\_movefromRt、\_IO\_wdoallocbuf 的调用。 | 待确认 | — |
| [0x41dbcdf4](0x41dbcdf4.c) | `_IO_wfile_sync` | 功能未能确认；可见对 \_IO\_do\_write、\_IO\_wdo\_write 的调用。 | 待确认 | — |
| [0x41dbcef4](0x41dbcef4.c) | `_IO_wfile_xsputn` | 功能未能确认；可见对 wmempcpy、\_IO\_wdefault\_xsputn 的调用。 | 待确认 | — |
| [0x41dbcfcc](0x41dbcfcc.c) | `FUN_41dbcfcc` | 读取或设置文件流的宽字符方向，需要时建立编码转换状态，返回方向值。 | 已确认（静态）、重点复核 | — |
| [0x41dbd098](0x41dbd098.c) | `FUN_41dbd098` | 功能未能确认；可见对 \_dl\_mcount\_wrapper\_check 的调用。 | 待确认 | — |
| [0x41dbd11c](0x41dbd11c.c) | `FUN_41dbd11c` | 功能未能确认；可见对 \_dl\_mcount\_wrapper\_check 的调用。 | 待确认 | — |
| [0x41dbd1a0](0x41dbd1a0.c) | `FUN_41dbd1a0` | 功能未能确认；可见调用方 fgetpos。 | 待确认 | — |
| [0x41dbd1b8](0x41dbd1b8.c) | `FUN_41dbd1b8` | 功能未能确认；可见对 \_dl\_mcount\_wrapper\_check 的调用。 | 待确认 | — |
| [0x41dbd22c](0x41dbd22c.c) | `fwide` | 功能未能确认；可见对 coprocessor\_movefromRt、ExclusiveAccess 的调用。 | 待确认 | — |
| [0x41dbd3bc](0x41dbd3bc.c) | `FUN_41dbd3bc` | 功能未能确认；可见调整已分配内存的大小的操作。 | 待确认 | — |
| [0x41dbd400](0x41dbd400.c) | `open_wmemstream` | 打开 wmemstream。 | 已注释 | — |
| [0x41dbd4a0](0x41dbd4a0.c) | `clearerr` | 功能未能确认；可见对 coprocessor\_movefromRt、ExclusiveAccess 的调用。 | 待确认 | — |
| [0x41dbd534](0x41dbd534.c) | `feof` | 功能未能确认；可见对 coprocessor\_movefromRt、ExclusiveAccess 的调用。 | 待确认 | — |
| [0x41dbd5cc](0x41dbd5cc.c) | `ferror` | 功能未能确认；可见对 coprocessor\_movefromRt、ExclusiveAccess 的调用。 | 待确认 | — |
| [0x41dbd664](0x41dbd664.c) | `fileno` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41dbd68c](0x41dbd68c.c) | `fputc` | 功能未能确认；可见对 coprocessor\_movefromRt、ExclusiveAccess 的调用。 | 待确认 | — |
| [0x41dbd784](0x41dbd784.c) | `freopen` | 功能未能确认；可见对 coprocessor\_movefromRt、ExclusiveAccess 的调用。 | 待确认 | — |
| [0x41dbd960](0x41dbd960.c) | `fseek` | 功能未能确认；可见对 coprocessor\_movefromRt、ExclusiveAccess 的调用。 | 待确认 | — |
| [0x41dbda38](0x41dbda38.c) | `fgetc` | 功能未能确认；可见对 coprocessor\_movefromRt、ExclusiveAccess 的调用。 | 待确认 | — |
| [0x41dbdb24](0x41dbdb24.c) | `getchar` | 功能未能确认；可见对 coprocessor\_movefromRt、ExclusiveAccess 的调用。 | 待确认 | — |
| [0x41dbdc9c](0x41dbdc9c.c) | `open_memstream` | 打开 memstream。 | 已注释 | — |
| [0x41dbdd34](0x41dbdd34.c) | `pclose` | 功能未能确认；可见对 \_IO\_un\_link、\_IO\_file\_close\_it 的调用。 | 待确认 | — |
| [0x41dbdd38](0x41dbdd38.c) | `putc` | 功能未能确认；可见对 coprocessor\_movefromRt、ExclusiveAccess 的调用。 | 待确认 | — |
| [0x41dbde30](0x41dbde30.c) | `rewind` | 功能未能确认；可见对 coprocessor\_movefromRt、ExclusiveAccess 的调用。 | 待确认 | — |
| [0x41dbdf00](0x41dbdf00.c) | `setbuf` | 将调用转交给 setbuffer。 | 已注释 | — |
| [0x41dbdf08](0x41dbdf08.c) | `setlinebuf` | 将调用转交给 setvbuf。 | 已注释 | — |
| [0x41dbdf14](0x41dbdf14.c) | `FUN_41dbdf14` | 功能未能确认；可见复制指定字节数的内存、调整已分配内存的大小的操作。 | 待确认 | — |
| [0x41dbdffc](0x41dbdffc.c) | `vasprintf` | 调用 FUN\_41dbdf14 并返回其结果。 | 已注释 | — |
| [0x41dbe000](0x41dbe000.c) | `FUN_41dbe000` | 功能未能确认；可见对 \_IO\_file\_attach、\_IO\_un\_link 的调用。 | 待确认 | — |
| [0x41dbe0ec](0x41dbe0ec.c) | `vdprintf` | 调用 FUN\_41dbe000 并返回其结果。 | 已注释 | — |
| [0x41dbe0f0](0x41dbe0f0.c) | `vscanf` | 调用 FUN\_41da7cac 并返回其结果。 | 已注释 | — |
| [0x41dbe148](0x41dbe148.c) | `FUN_41dbe148` | 功能未能确认；检查条件 param\_2 == 0。 | 待确认 | — |
| [0x41dbe1b8](0x41dbe1b8.c) | `vsnprintf` | 调用 FUN\_41dbe148 并返回其结果。 | 已注释 | — |
| [0x41dbe1c8](0x41dbe1c8.c) | `FUN_41dbe1c8` | 功能未能确认；可见对 mempcpy、\_obstack\_newchunk 的调用。 | 待确认 | — |
| [0x41dbe27c](0x41dbe27c.c) | `FUN_41dbe27c` | 功能未能确认；可见对 \_obstack\_newchunk、\_\_assert\_fail 的调用。 | 待确认 | — |
| [0x41dbe378](0x41dbe378.c) | `obstack_vprintf` | 调用 FUN\_41dbe27c 并返回其结果。 | 已注释 | — |
| [0x41dbe37c](0x41dbe37c.c) | `obstack_printf` | 功能未能确认；函数体调用了 FUN\_41dbe27c。 | 待确认 | — |
| [0x41dbe39c](0x41dbe39c.c) | `fcloseall` | 功能未能确认；可见对 coprocessor\_movefromRt、ExclusiveAccess 的调用。 | 待确认 | — |
| [0x41dbe3a0](0x41dbe3a0.c) | `fseeko` | 功能未能确认；可见对 coprocessor\_movefromRt、ExclusiveAccess 的调用。 | 待确认 | — |
| [0x41dbe478](0x41dbe478.c) | `ftello` | 功能未能确认；可见对 coprocessor\_movefromRt、ExclusiveAccess 的调用。 | 待确认 | — |
| [0x41dbe604](0x41dbe604.c) | `freopen64` | 功能未能确认；可见对 coprocessor\_movefromRt、ExclusiveAccess 的调用。 | 待确认 | — |
| [0x41dbe7d8](0x41dbe7d8.c) | `fseeko64` | 功能未能确认；可见对 coprocessor\_movefromRt、ExclusiveAccess 的调用。 | 待确认 | — |
| [0x41dbe8b8](0x41dbe8b8.c) | `ftello64` | 功能未能确认；可见对 coprocessor\_movefromRt、ExclusiveAccess 的调用。 | 待确认 | — |
| [0x41dbea2c](0x41dbea2c.c) | `__fbufsize` | 功能未能确认。 | 待确认 | — |
| [0x41dbea48](0x41dbea48.c) | `__freading` | 功能未能确认；检查 \*param\_1 与掩码 8 按位与的结果是否为零。 | 待确认 | — |
| [0x41dbea68](0x41dbea68.c) | `__fwriting` | 返回表达式 \*param\_1 &amp; 0x804 的值。 | 已注释 | — |
| [0x41dbea74](0x41dbea74.c) | `__freadable` | 返回表达式 (\*param\_1 &amp; 4) == 0 的值。 | 已注释 | — |
| [0x41dbea84](0x41dbea84.c) | `__fwritable` | 返回表达式 (\*param\_1 &amp; 8) == 0 的值。 | 已注释 | — |
| [0x41dbea94](0x41dbea94.c) | `__flbf` | 返回表达式 \*param\_1 &amp; 0x200 的值。 | 已注释 | — |
| [0x41dbea9c](0x41dbea9c.c) | `__fpurge` | 功能未能确认；可见对 \_IO\_free\_backup\_area、\_IO\_free\_wbackup\_area 的调用。 | 待确认 | — |
| [0x41dbead4](0x41dbead4.c) | `__fpending` | 功能未能确认。 | 待确认 | — |
| [0x41dbeaf0](0x41dbeaf0.c) | `__fsetlocking` | 功能未能确认；检查 \*param\_1 与掩码 0x8000 按位与的结果是否为零。 | 待确认 | — |
| [0x41dbeb14](0x41dbeb14.c) | `FUN_41dbeb14` | 功能未能确认；可见对 secure\_getenv、\_\_open\_nocancel 的调用。 | 待确认 | — |
| [0x41dbeca4](0x41dbeca4.c) | `__libc_fatal` | 功能未能确认；函数体调用了 FUN\_41dbeb14。 | 待确认 | — |
| [0x41dbee0c](0x41dbee0c.c) | `FUN_41dbee0c` | 功能未能确认；可见对 CARRY4、SBORROW4 的调用。 | 待确认 | — |
| [0x41dbee7c](0x41dbee7c.c) | `fmemopen` | 功能未能确认；可见对 calloc、coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41dbf000](0x41dbf000.c) | `FUN_41dbf000` | 功能未能确认；检查条件 param\_1\[1\] == 0。 | 待确认 | — |
| [0x41dbf024](0x41dbf024.c) | `FUN_41dbf024` | 功能未能确认；可见对 VectorShiftRight、CARRY4 的调用。 | 待确认 | — |
| [0x41dbf10c](0x41dbf10c.c) | `FUN_41dbf10c` | 功能未能确认；可见对 CARRY4、SBORROW4 的调用。 | 待确认 | — |
| [0x41dbf188](0x41dbf188.c) | `fmemopen` | 功能未能确认；可见对 coprocessor\_movefromRt、strnlen 的调用。 | 待确认 | — |
| [0x41dbf290](0x41dbf290.c) | `FUN_41dbf290` | 功能未能确认；可见对 \_dl\_addr、\_\_libc\_fatal 的调用。 | 待确认 | — |
| [0x41dbf2f4](0x41dbf2f4.c) | `__libc_readline_unlocked` | 功能未能确认；可见对 memchr、memcpy 的调用。 | 待确认 | — |
| [0x41dbf504](0x41dbf504.c) | `clearerr_unlocked` | 功能未能确认。 | 待确认 | — |
| [0x41dbf510](0x41dbf510.c) | `feof_unlocked` | 功能未能确认。 | 待确认 | — |
| [0x41dbf518](0x41dbf518.c) | `ferror_unlocked` | 功能未能确认。 | 待确认 | — |
| [0x41dbf520](0x41dbf520.c) | `fputc_unlocked` | 功能未能确认；可见对 \_\_overflow 的调用。 | 待确认 | — |
| [0x41dbf544](0x41dbf544.c) | `fgetc_unlocked` | 功能未能确认；可见对 \_\_uflow 的调用。 | 待确认 | — |
| [0x41dbf558](0x41dbf558.c) | `getchar_unlocked` | 功能未能确认；可见对 \_\_uflow 的调用。 | 待确认 | — |
| [0x41dbf580](0x41dbf580.c) | `fflush_unlocked` | 功能未能确认；可见对 \_IO\_flush\_all 的调用。 | 待确认 | — |
| [0x41dbf5c0](0x41dbf5c0.c) | `putc_unlocked` | 功能未能确认；可见对 \_\_overflow 的调用。 | 待确认 | — |
| [0x41dbf5e4](0x41dbf5e4.c) | `_IO_peekc_locked` | 功能未能确认；可见对 coprocessor\_movefromRt、ExclusiveAccess 的调用。 | 待确认 | — |
| [0x41dbf6b4](0x41dbf6b4.c) | `fread_unlocked` | 功能未能确认；可见对 \_IO\_sgetn 的调用。 | 待确认 | — |
| [0x41dbf6e4](0x41dbf6e4.c) | `fwrite_unlocked` | 功能未能确认；通过 iVar3 + 0x1c 处的函数指针间接调用。 | 待确认 | — |
| [0x41dbf75c](0x41dbf75c.c) | `fgets_unlocked` | 功能未能确认；可见对 \_IO\_getline、coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41dbf7c8](0x41dbf7c8.c) | `fputs_unlocked` | 功能未能确认；可见计算字符串长度的操作。 | 待确认 | — |
| [0x41dbf820](0x41dbf820.c) | `_IO_file_sync` | 功能未能确认；可见对 \_IO\_do\_write、\_IO\_wdo\_write 的调用。 | 待确认 | — |
| [0x41dbf8cc](0x41dbf8cc.c) | `FUN_41dbf8cc` | 功能未能确认；函数体调用了 FUN\_41dbf290。 | 待确认 | — |
| [0x41dbf928](0x41dbf928.c) | `_IO_file_close` | 将调用转交给 \_\_close\_nocancel。 | 已注释 | — |
| [0x41dbf930](0x41dbf930.c) | `_IO_file_setbuf` | 功能未能确认；函数体调用了 FUN\_41dc1b5c。 | 待确认 | — |
| [0x41dbf94c](0x41dbf94c.c) | `FUN_41dbf94c` | 功能未能确认；可见对 \_IO\_file\_setbuf 的调用。 | 待确认 | — |
| [0x41dbf988](0x41dbf988.c) | `FUN_41dbf988` | 功能未能确认；可见对 \_IO\_adjust\_column 的调用。 | 待确认 | — |
| [0x41dbfa88](0x41dbfa88.c) | `FUN_41dbfa88` | 功能未能确认；可见对 munmap、\_\_close\_nocancel 的调用。 | 待确认 | — |
| [0x41dbfaa8](0x41dbfaa8.c) | `FUN_41dbfaa8` | 功能未能确认；可见对 getpagesize、munmap 的调用。 | 待确认 | — |
| [0x41dbfc3c](0x41dbfc3c.c) | `_IO_file_seek` | 调用 lseek64 并返回其结果。 | 已注释 | — |
| [0x41dbfc9c](0x41dbfc9c.c) | `FUN_41dbfc9c` | 功能未能确认；可见对 SBORROW4、mmap64 的调用。 | 待确认 | — |
| [0x41dbfdf8](0x41dbfdf8.c) | `FUN_41dbfdf8` | 功能未能确认；通过 iVar1 + 0x10 处的函数指针间接调用。 | 待确认 | unresolved 跳转目标未完全恢复（0x41dbfe1c、0x41dbfe2a） .text Thumb，入口 push {r4, r5, r6, lr}。核对间接跳转目标及返回寄存器 |
| [0x41dbfe34](0x41dbfe34.c) | `FUN_41dbfe34` | 功能未能确认；通过 iVar1 + 0x20 处的函数指针间接调用。 | 待确认 | unresolved 跳转目标未完全恢复（0x41dbfe66） .text Thumb，入口 push {r4, r5, r6, r7, lr}。核对间接跳转目标及返回寄存器 |
| [0x41dbfe78](0x41dbfe78.c) | `_IO_file_seekoff` | 功能未能确认；可见对 CARRY4、\_IO\_doallocbuf 的调用。 | 待确认 | — |
| [0x41dc033c](0x41dc033c.c) | `_IO_file_stat` | 将调用转交给 \_\_fxstat64。 | 已注释 | — |
| [0x41dc0348](0x41dc0348.c) | `_IO_file_write` | 功能未能确认；可见对 write、\_\_write\_nocancel 的调用。 | 待确认 | — |
| [0x41dc03a8](0x41dc03a8.c) | `FUN_41dc03a8` | 功能未能确认；可见对 mempcpy 的调用。 | 待确认 | — |
| [0x41dc05b4](0x41dc05b4.c) | `FUN_41dc05b4` | 功能未能确认；可见对 CARRY4、coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41dc06a4](0x41dc06a4.c) | `FUN_41dc06a4` | 功能未能确认；通过 uVar2 + 0x10 处的函数指针间接调用。 | 待确认 | unresolved 跳转目标未完全恢复（0x41dc06f0） .text Thumb，入口 ldrd r3, r2, \[r0, #4\]。核对间接跳转目标及返回寄存器 |
| [0x41dc06b0](0x41dc06b0.c) | `FUN_41dc06b0` | 功能未能确认；通过 uVar2 + 0x10 处的函数指针间接调用。 | 待确认 | unresolved 跳转目标未完全恢复（0x41dc06f0） .text Thumb，入口 push {r4, r5, r6, lr}。核对间接跳转目标及返回寄存器 |
| [0x41dc0700](0x41dc0700.c) | `_IO_file_read` | 功能未能确认；可见对 \_\_read\_nocancel、read 的调用。 | 待确认 | — |
| [0x41dc0710](0x41dc0710.c) | `_IO_file_xsputn` | 功能未能确认；可见对 mempcpy、\_IO\_default\_xsputn 的调用。 | 待确认 | — |
| [0x41dc0820](0x41dc0820.c) | `FUN_41dc0820` | 功能未能确认；可见对 \_IO\_link\_in 的调用。 | 待确认 | — |
| [0x41dc0844](0x41dc0844.c) | `_IO_file_init` | 功能未能确认；可见对 \_IO\_link\_in 的调用。 | 待确认 | — |
| [0x41dc0890](0x41dc0890.c) | `_IO_file_close_it` | 功能未能确认；可见对 \_IO\_do\_write、\_IO\_wdo\_write 的调用。 | 待确认 | — |
| [0x41dc097c](0x41dc097c.c) | `_IO_file_finish` | 功能未能确认；可见对 \_IO\_do\_write、\_IO\_wdo\_write 的调用。 | 待确认 | — |
| [0x41dc09e0](0x41dc09e0.c) | `_IO_file_open` | 功能未能确认；可见对 \_\_open\_nocancel、open 的调用。 | 待确认 | — |
| [0x41dc0aa0](0x41dc0aa0.c) | `_IO_file_fopen` | 功能未能确认；可见对 coprocessor\_movefromRt、\_IO\_file\_open 的调用。 | 待确认 | — |
| [0x41dc0da8](0x41dc0da8.c) | `_IO_file_attach` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41dc0e48](0x41dc0e48.c) | `_IO_do_write` | 功能未能确认；检查条件 param\_3 == 0。 | 待确认 | — |
| [0x41dc0e60](0x41dc0e60.c) | `_IO_file_underflow` | 功能未能确认；可见对 coprocessor\_movefromRt、\_IO\_doallocbuf 的调用。 | 待确认 | — |
| [0x41dc1098](0x41dc1098.c) | `_IO_file_overflow` | 功能未能确认；可见对 coprocessor\_movefromRt、\_IO\_doallocbuf 的调用。 | 待确认 | — |
| [0x41dc1430](0x41dc1430.c) | `_IO_un_link` | 功能未能确认；可见对 coprocessor\_movefromRt、ExclusiveAccess 的调用。 | 待确认 | — |
| [0x41dc143c](0x41dc143c.c) | `_IO_link_in` | 功能未能确认；可见对 coprocessor\_movefromRt、ExclusiveAccess 的调用。 | 待确认 | — |
| [0x41dc15e8](0x41dc15e8.c) | `FUN_41dc15e8` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x41dc1600](0x41dc1600.c) | `FUN_41dc1600` | 功能未能确认；可见对 mempcpy、memcpy 的调用。 | 待确认 | — |
| [0x41dc16e4](0x41dc16e4.c) | `FUN_41dc16e4` | 功能未能确认；可见调用方 \_IO\_free\_backup\_area。 | 待确认 | — |
| [0x41dc1704](0x41dc1704.c) | `FUN_41dc1704` | 功能未能确认；可见调用方 \_IO\_seekmark。 | 待确认 | — |
| [0x41dc1724](0x41dc1724.c) | `_IO_switch_to_get_mode` | 功能未能确认；函数体调用了 FUN\_41dbf290。 | 待确认 | — |
| [0x41dc178c](0x41dc178c.c) | `_IO_free_backup_area` | 功能未能确认；可见对 free 的调用。 | 待确认 | — |
| [0x41dc17ac](0x41dc17ac.c) | `__overflow` | 功能未能确认；通过 iVar1 + 0xc 处的函数指针间接调用。 | 待确认 | unresolved 跳转目标未完全恢复（0x41dc17d6、0x41dc17ec） .text Thumb，入口 ldr r3, \[r0, #0x6c\]。核对间接跳转目标及返回寄存器 |
| [0x41dc17f8](0x41dc17f8.c) | `__underflow` | 功能未能确认；可见对 \_IO\_switch\_to\_get\_mode、\_IO\_free\_backup\_area 的调用。 | 待确认 | unresolved 跳转目标未完全恢复（0x41dc1842） .text Thumb，入口 ldr r3, \[r0, #0x6c\]。核对间接跳转目标及返回寄存器 |
| [0x41dc1888](0x41dc1888.c) | `__uflow` | 功能未能确认；可见对 \_IO\_switch\_to\_get\_mode、\_IO\_free\_backup\_area 的调用。 | 待确认 | unresolved 跳转目标未完全恢复（0x41dc18da） .text Thumb，入口 ldr r3, \[r0, #0x6c\]。核对间接跳转目标及返回寄存器 |
| [0x41dc1928](0x41dc1928.c) | `_IO_setb` | 功能未能确认；检查条件 param\_4 == 0。 | 待确认 | — |
| [0x41dc1960](0x41dc1960.c) | `_IO_doallocbuf` | 功能未能确认；检查条件 param\_1\[7\] != 0。 | 待确认 | — |
| [0x41dc19dc](0x41dc19dc.c) | `_IO_default_uflow` | 功能未能确认；通过 iVar3 + 0x10 处的函数指针间接调用。 | 待确认 | — |
| [0x41dc1a18](0x41dc1a18.c) | `_IO_default_xsputn` | 功能未能确认；可见对 mempcpy 的调用。 | 待确认 | — |
| [0x41dc1ab0](0x41dc1ab0.c) | `_IO_sgetn` | 功能未能确认；通过 iVar2 + 0x20 处的函数指针间接调用。 | 待确认 | unresolved 跳转目标未完全恢复（0x41dc1ad0、0x41dc1aea） .text Thumb，入口 push {r4, r5, lr}。核对间接跳转目标及返回寄存器 |
| [0x41dc1af4](0x41dc1af4.c) | `_IO_default_xsgetn` | 功能未能确认；可见对 mempcpy、\_\_underflow 的调用。 | 待确认 | — |
| [0x41dc1b5c](0x41dc1b5c.c) | `FUN_41dc1b5c` | 功能未能确认；通过 uVar3 + 0x30 处的函数指针间接调用。 | 待确认 | — |
| [0x41dc1bfc](0x41dc1bfc.c) | `FUN_41dc1bfc` | 功能未能确认；函数体调用了 FUN\_41dbf290。 | 待确认 | — |
| [0x41dc1c40](0x41dc1c40.c) | `_IO_default_doallocate` | 功能未能确认；可见对 malloc、free 的调用。 | 待确认 | — |
| [0x41dc1c7c](0x41dc1c7c.c) | `_IO_enable_locks` | 功能未能确认；可见将 1 写入 DAT\_41e62b38 的操作。 | 待确认 | — |
| [0x41dc1ca8](0x41dc1ca8.c) | `FUN_41dc1ca8` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x11 处的操作。 | 待确认 | — |
| [0x41dc1cf4](0x41dc1cf4.c) | `FUN_41dc1cf4` | 功能未能确认；可见将 param\_3 写入 param\_1 偏移 0x6c 处的操作。 | 待确认 | — |
| [0x41dc1d34](0x41dc1d34.c) | `FUN_41dc1d34` | 将调用转交给 FUN\_41dc1cf4。 | 已注释 | — |
| [0x41dc1d4c](0x41dc1d4c.c) | `_IO_init` | 功能未能确认；函数体调用了 FUN\_41dc1cf4。 | 待确认 | — |
| [0x41dc1d8c](0x41dc1d8c.c) | `_IO_default_finish` | 功能未能确认；可见对 coprocessor\_movefromRt、ExclusiveAccess 的调用。 | 待确认 | — |
| [0x41dc1de0](0x41dc1de0.c) | `_IO_sputbackc` | 功能未能确认；通过 uVar2 + 0x18 处的函数指针间接调用。 | 待确认 | — |
| [0x41dc1e3c](0x41dc1e3c.c) | `_IO_sungetc` | 功能未能确认；函数体调用了 FUN\_41dbf290。 | 待确认 | — |
| [0x41dc1e8c](0x41dc1e8c.c) | `_IO_adjust_column` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x41dc1eb0](0x41dc1eb0.c) | `FUN_41dc1eb0` | 功能未能确认；可见对 coprocessor\_movefromRt、ExclusiveAccess 的调用。 | 待确认 | — |
| [0x41dc20c4](0x41dc20c4.c) | `FUN_41dc20c4` | 功能未能确认；可见对 coprocessor\_movefromRt、ExclusiveAccess 的调用。 | 待确认 | — |
| [0x41dc232c](0x41dc232c.c) | `_IO_flush_all` | 将调用转交给 FUN\_41dc1eb0。 | 已注释 | — |
| [0x41dc2334](0x41dc2334.c) | `_flushlbf` | 功能未能确认；可见对 coprocessor\_movefromRt、ExclusiveAccess 的调用。 | 待确认 | — |
| [0x41dc2520](0x41dc2520.c) | `_IO_init_marker` | 功能未能确认；可见对 \_IO\_switch\_to\_get\_mode 的调用。 | 待确认 | — |
| [0x41dc2550](0x41dc2550.c) | `_IO_remove_marker` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x41dc2574](0x41dc2574.c) | `_IO_marker_difference` | 返回表达式 \*(int \*)(param\_1 + 8) - \*(int \*)(param\_2 + 8) 的值。 | 已注释 | — |
| [0x41dc257c](0x41dc257c.c) | `_IO_marker_delta` | 功能未能确认；检查 \*puVar1 与掩码 0x100 按位与的结果是否为零。 | 待确认 | — |
| [0x41dc259c](0x41dc259c.c) | `_IO_seekmark` | 功能未能确认；函数体调用了 FUN\_41dc1704、FUN\_41dc16e4。 | 待确认 | — |
| [0x41dc25ec](0x41dc25ec.c) | `_IO_unsave_markers` | 功能未能确认；可见对 \_IO\_free\_backup\_area 的调用。 | 待确认 | — |
| [0x41dc2600](0x41dc2600.c) | `_IO_default_pbackfail` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x41dc26d4](0x41dc26d4.c) | `_IO_iter_begin` | 功能未能确认。 | 待确认 | — |
| [0x41dc26e0](0x41dc26e0.c) | `_IO_iter_end` | 直接返回常量 0。 | 已注释 | — |
| [0x41dc26e4](0x41dc26e4.c) | `_IO_iter_next` | 读取并返回 param\_1 偏移 0x34 处的字段。 | 已注释 | — |
| [0x41dc26e8](0x41dc26e8.c) | `_IO_iter_file` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x41dc26ec](0x41dc26ec.c) | `_IO_list_lock` | 功能未能确认；可见对 coprocessor\_movefromRt、ExclusiveAccess 的调用。 | 待确认 | — |
| [0x41dc2740](0x41dc2740.c) | `_IO_list_unlock` | 功能未能确认；可见对 DataMemoryBarrier、ExclusiveAccess 的调用。 | 待确认 | — |
| [0x41dc277c](0x41dc277c.c) | `_IO_list_resetlock` | 功能未能确认；可见将 0 写入 DAT\_41e62b2c 的操作。 | 待确认 | — |
| [0x41dc2790](0x41dc2790.c) | `_IO_str_underflow` | 功能未能确认。 | 待确认 | — |
| [0x41dc27cc](0x41dc27cc.c) | `_IO_str_overflow` | 功能未能确认；可见对 memcpy、\_IO\_setb 的调用。 | 待确认 | — |
| [0x41dc28c0](0x41dc28c0.c) | `FUN_41dc28c0` | 功能未能确认；可见对 memcpy、\_IO\_setb 的调用。 | 待确认 | — |
| [0x41dc2a0c](0x41dc2a0c.c) | `_IO_str_pbackfail` | 功能未能确认；可见对 \_IO\_default\_pbackfail 的调用。 | 待确认 | — |
| [0x41dc2a24](0x41dc2a24.c) | `FUN_41dc2a24` | 功能未能确认；可见对 \_IO\_default\_finish 的调用。 | 待确认 | — |
| [0x41dc2a48](0x41dc2a48.c) | `FUN_41dc2a48` | 功能未能确认；可见对 rawmemchr、\_IO\_setb 的调用。 | 待确认 | — |
| [0x41dc2a98](0x41dc2a98.c) | `_IO_str_init_static` | 将调用转交给 FUN\_41dc2a48。 | 已注释 | — |
| [0x41dc2aa0](0x41dc2aa0.c) | `_IO_str_init_readonly` | 功能未能确认；函数体调用了 FUN\_41dc2a48。 | 待确认 | — |
| [0x41dc2ab8](0x41dc2ab8.c) | `FUN_41dc2ab8` | 功能未能确认；可见调用方 \_IO\_str\_seekoff。 | 待确认 | — |
| [0x41dc2acc](0x41dc2acc.c) | `_IO_str_seekoff` | 功能未能确认；可见对 SBORROW4、coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41dc2cb4](0x41dc2cb4.c) | `__libc_alloca_cutoff` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41dc2ce4](0x41dc2ce4.c) | `pthread_equal` | 功能未能确认；通过 DAT\_41e64618 ^ \_\_pointer\_chk\_guard 处的函数指针间接调用。 | 待确认 | unresolved 跳转目标未完全恢复（0x41dc2d04） .text Thumb，入口 ldr r3, \[pc, #0x24\]。核对间接跳转目标及返回寄存器 |
| [0x41dc2d1c](0x41dc2d1c.c) | `pthread_attr_destroy` | 功能未能确认；通过 DAT\_41e645ac ^ \_\_pointer\_chk\_guard 处的函数指针间接调用。 | 待确认 | unresolved 跳转目标未完全恢复（0x41dc2d36） .text Thumb，入口 ldr r3, \[pc, #0x1c\]。核对间接跳转目标及返回寄存器 |
| [0x41dc2d4c](0x41dc2d4c.c) | `pthread_attr_init` | 功能未能确认；通过 DAT\_41e645b4 ^ \_\_pointer\_chk\_guard 处的函数指针间接调用。 | 待确认 | unresolved 跳转目标未完全恢复（0x41dc2d66） .text Thumb，入口 ldr r3, \[pc, #0x1c\]。核对间接跳转目标及返回寄存器 |
| [0x41dc2d7c](0x41dc2d7c.c) | `pthread_attr_getdetachstate` | 功能未能确认；通过 DAT\_41e645b8 ^ \_\_pointer\_chk\_guard 处的函数指针间接调用。 | 待确认 | unresolved 跳转目标未完全恢复（0x41dc2d9c） .text Thumb，入口 ldr r3, \[pc, #0x24\]。核对间接跳转目标及返回寄存器 |
| [0x41dc2db4](0x41dc2db4.c) | `pthread_attr_setdetachstate` | 功能未能确认；通过 DAT\_41e645bc ^ \_\_pointer\_chk\_guard 处的函数指针间接调用。 | 待确认 | unresolved 跳转目标未完全恢复（0x41dc2dd4） .text Thumb，入口 ldr r3, \[pc, #0x24\]。核对间接跳转目标及返回寄存器 |
| [0x41dc2dec](0x41dc2dec.c) | `pthread_attr_getinheritsched` | 功能未能确认；通过 DAT\_41e645c0 ^ \_\_pointer\_chk\_guard 处的函数指针间接调用。 | 待确认 | unresolved 跳转目标未完全恢复（0x41dc2e0c） .text Thumb，入口 ldr r3, \[pc, #0x24\]。核对间接跳转目标及返回寄存器 |
| [0x41dc2e24](0x41dc2e24.c) | `pthread_attr_setinheritsched` | 功能未能确认；通过 DAT\_41e645c4 ^ \_\_pointer\_chk\_guard 处的函数指针间接调用。 | 待确认 | unresolved 跳转目标未完全恢复（0x41dc2e44） .text Thumb，入口 ldr r3, \[pc, #0x24\]。核对间接跳转目标及返回寄存器 |
| [0x41dc2e5c](0x41dc2e5c.c) | `pthread_attr_getschedparam` | 功能未能确认；通过 DAT\_41e645c8 ^ \_\_pointer\_chk\_guard 处的函数指针间接调用。 | 待确认 | unresolved 跳转目标未完全恢复（0x41dc2e7c） .text Thumb，入口 ldr r3, \[pc, #0x24\]。核对间接跳转目标及返回寄存器 |
| [0x41dc2e94](0x41dc2e94.c) | `pthread_attr_setschedparam` | 功能未能确认；通过 DAT\_41e645cc ^ \_\_pointer\_chk\_guard 处的函数指针间接调用。 | 待确认 | unresolved 跳转目标未完全恢复（0x41dc2eb4） .text Thumb，入口 ldr r3, \[pc, #0x24\]。核对间接跳转目标及返回寄存器 |
| [0x41dc2ecc](0x41dc2ecc.c) | `pthread_attr_getschedpolicy` | 功能未能确认；通过 DAT\_41e645d0 ^ \_\_pointer\_chk\_guard 处的函数指针间接调用。 | 待确认 | unresolved 跳转目标未完全恢复（0x41dc2eec） .text Thumb，入口 ldr r3, \[pc, #0x24\]。核对间接跳转目标及返回寄存器 |
| [0x41dc2f04](0x41dc2f04.c) | `pthread_attr_setschedpolicy` | 功能未能确认；通过 DAT\_41e645d4 ^ \_\_pointer\_chk\_guard 处的函数指针间接调用。 | 待确认 | unresolved 跳转目标未完全恢复（0x41dc2f24） .text Thumb，入口 ldr r3, \[pc, #0x24\]。核对间接跳转目标及返回寄存器 |
| [0x41dc2f3c](0x41dc2f3c.c) | `pthread_attr_getscope` | 功能未能确认；通过 DAT\_41e645d8 ^ \_\_pointer\_chk\_guard 处的函数指针间接调用。 | 待确认 | unresolved 跳转目标未完全恢复（0x41dc2f5c） .text Thumb，入口 ldr r3, \[pc, #0x24\]。核对间接跳转目标及返回寄存器 |
| [0x41dc2f74](0x41dc2f74.c) | `pthread_attr_setscope` | 功能未能确认；通过 DAT\_41e645dc ^ \_\_pointer\_chk\_guard 处的函数指针间接调用。 | 待确认 | unresolved 跳转目标未完全恢复（0x41dc2f94） .text Thumb，入口 ldr r3, \[pc, #0x24\]。核对间接跳转目标及返回寄存器 |
| [0x41dc2fac](0x41dc2fac.c) | `pthread_condattr_destroy` | 功能未能确认；通过 DAT\_41e645e0 ^ \_\_pointer\_chk\_guard 处的函数指针间接调用。 | 待确认 | unresolved 跳转目标未完全恢复（0x41dc2fc6） .text Thumb，入口 ldr r3, \[pc, #0x1c\]。核对间接跳转目标及返回寄存器 |
| [0x41dc2fdc](0x41dc2fdc.c) | `pthread_condattr_init` | 功能未能确认；通过 DAT\_41e645e4 ^ \_\_pointer\_chk\_guard 处的函数指针间接调用。 | 待确认 | unresolved 跳转目标未完全恢复（0x41dc2ff6） .text Thumb，入口 ldr r3, \[pc, #0x1c\]。核对间接跳转目标及返回寄存器 |
| [0x41dc300c](0x41dc300c.c) | `pthread_cond_broadcast` | 功能未能确认；通过 DAT\_41e645e8 ^ \_\_pointer\_chk\_guard 处的函数指针间接调用。 | 待确认 | unresolved 跳转目标未完全恢复（0x41dc3026） .text Thumb，入口 ldr r3, \[pc, #0x1c\]。核对间接跳转目标及返回寄存器 |
| [0x41dc303c](0x41dc303c.c) | `pthread_cond_destroy` | 功能未能确认；通过 DAT\_41e645ec ^ \_\_pointer\_chk\_guard 处的函数指针间接调用。 | 待确认 | unresolved 跳转目标未完全恢复（0x41dc3056） .text Thumb，入口 ldr r3, \[pc, #0x1c\]。核对间接跳转目标及返回寄存器 |
| [0x41dc306c](0x41dc306c.c) | `pthread_cond_init` | 功能未能确认；通过 DAT\_41e645f0 ^ \_\_pointer\_chk\_guard 处的函数指针间接调用。 | 待确认 | unresolved 跳转目标未完全恢复（0x41dc308c） .text Thumb，入口 ldr r3, \[pc, #0x24\]。核对间接跳转目标及返回寄存器 |
| [0x41dc30a4](0x41dc30a4.c) | `pthread_cond_signal` | 通知条件变量的等待者。 | 已注释 | unresolved 跳转目标未完全恢复（0x41dc30be） .text Thumb，入口 ldr r3, \[pc, #0x1c\]。核对间接跳转目标及返回寄存器 |
| [0x41dc30d4](0x41dc30d4.c) | `pthread_cond_wait` | 等待条件变量。 | 已注释 | unresolved 跳转目标未完全恢复（0x41dc30f4） .text Thumb，入口 ldr r3, \[pc, #0x24\]。核对间接跳转目标及返回寄存器 |
| [0x41dc310c](0x41dc310c.c) | `pthread_cond_timedwait` | 功能未能确认；通过 DAT\_41e645fc ^ \_\_pointer\_chk\_guard 处的函数指针间接调用。 | 待确认 | unresolved 跳转目标未完全恢复（0x41dc312a） .text Thumb，入口 ldr r3, \[pc, #0x24\]。核对间接跳转目标及返回寄存器 |
| [0x41dc3144](0x41dc3144.c) | `pthread_exit` | 功能未能确认；可见对 exit 的调用。 | 待确认 | — |
| [0x41dc3178](0x41dc3178.c) | `pthread_getschedparam` | 功能未能确认；通过 DAT\_41e64620 ^ \_\_pointer\_chk\_guard 处的函数指针间接调用。 | 待确认 | unresolved 跳转目标未完全恢复（0x41dc3196） .text Thumb，入口 ldr r3, \[pc, #0x24\]。核对间接跳转目标及返回寄存器 |
| [0x41dc31b0](0x41dc31b0.c) | `pthread_setschedparam` | 功能未能确认；通过 DAT\_41e64624 ^ \_\_pointer\_chk\_guard 处的函数指针间接调用。 | 待确认 | unresolved 跳转目标未完全恢复（0x41dc31ce） .text Thumb，入口 ldr r3, \[pc, #0x24\]。核对间接跳转目标及返回寄存器 |
| [0x41dc31e8](0x41dc31e8.c) | `pthread_mutex_destroy` | 功能未能确认；通过 DAT\_41e64628 ^ \_\_pointer\_chk\_guard 处的函数指针间接调用。 | 待确认 | unresolved 跳转目标未完全恢复（0x41dc3202） .text Thumb，入口 ldr r3, \[pc, #0x1c\]。核对间接跳转目标及返回寄存器 |
| [0x41dc3218](0x41dc3218.c) | `pthread_mutex_init` | 功能未能确认；通过 DAT\_41e6462c ^ \_\_pointer\_chk\_guard 处的函数指针间接调用。 | 待确认 | unresolved 跳转目标未完全恢复（0x41dc323a） .text Thumb，入口 ldr r3, \[pc, #0x24\]。核对间接跳转目标及返回寄存器 |
| [0x41dc3250](0x41dc3250.c) | `pthread_mutex_lock` | 获取互斥锁。 | 已注释 | unresolved 跳转目标未完全恢复（0x41dc326c） .text Thumb，入口 ldr r3, \[pc, #0x20\]。核对间接跳转目标及返回寄存器 |
| [0x41dc3284](0x41dc3284.c) | `pthread_mutex_unlock` | 释放互斥锁。 | 已注释 | unresolved 跳转目标未完全恢复（0x41dc32a0） .text Thumb，入口 ldr r3, \[pc, #0x20\]。核对间接跳转目标及返回寄存器 |
| [0x41dc32b8](0x41dc32b8.c) | `pthread_setcancelstate` | 功能未能确认；通过 DAT\_41e64638 ^ \_\_pointer\_chk\_guard 处的函数指针间接调用。 | 待确认 | unresolved 跳转目标未完全恢复（0x41dc32da） .text Thumb，入口 ldr r3, \[pc, #0x24\]。核对间接跳转目标及返回寄存器 |
| [0x41dc32f0](0x41dc32f0.c) | `pthread_setcanceltype` | 功能未能确认；通过 DAT\_41e6463c ^ \_\_pointer\_chk\_guard 处的函数指针间接调用。 | 待确认 | unresolved 跳转目标未完全恢复（0x41dc3312） .text Thumb，入口 ldr r3, \[pc, #0x24\]。核对间接跳转目标及返回寄存器 |
| [0x41dc3328](0x41dc3328.c) | `FUN_41dc3328` | 功能未能确认；可见对 ExclusiveAccess、hasExclusiveAccess 的调用。 | 待确认 | — |
| [0x41dc335c](0x41dc335c.c) | `FUN_41dc335c` | 功能未能确认；可见对 coprocessor\_movefromRt、ExclusiveAccess 的调用。 | 待确认 | — |
| [0x41dc33cc](0x41dc33cc.c) | `FUN_41dc33cc` | 功能未能确认；可见对 coprocessor\_movefromRt、ExclusiveAccess 的调用。 | 待确认 | — |
| [0x41dc3454](0x41dc3454.c) | `__libc_pthread_init` | 功能未能确认；可见对 \_\_register\_atfork 的调用。 | 待确认 | — |
| [0x41dc34b4](0x41dc34b4.c) | `__register_atfork` | 功能未能确认；可见对 ExclusiveAccess、hasExclusiveAccess 的调用。 | 待确认 | — |
| [0x41dc35f0](0x41dc35f0.c) | `FUN_41dc35f0` | 功能未能确认；可见对 ExclusiveAccess、hasExclusiveAccess 的调用。 | 待确认 | — |
| [0x41dc36d8](0x41dc36d8.c) | `FUN_41dc36d8` | 功能未能确认；可见对 ExclusiveAccess、hasExclusiveAccess 的调用。 | 待确认 | — |
| [0x41dc37d8](0x41dc37d8.c) | `pthread_self` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41dc37e4](0x41dc37e4.c) | `thrd_current` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41dc37f0](0x41dc37f0.c) | `thrd_equal` | 返回表达式 param\_1 == param\_2 的值。 | 已注释 | — |
| [0x41dc37fc](0x41dc37fc.c) | `thrd_sleep` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41dc384c](0x41dc384c.c) | `thrd_yield` | 将调用转交给 FUN\_41d88d10，不传入参数。 | 已注释 | — |
| [0x41dc395c](0x41dc395c.c) | `FUN_41dc395c` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x41dc39ac](0x41dc39ac.c) | `FUN_41dc39ac` | 功能未能确认；检查 param\_1 与掩码 7 按位与的结果是否为零。 | 待确认 | — |
| [0x41dc3b1c](0x41dc3b1c.c) | `FUN_41dc3b1c` | 功能未能确认；可见调用方 mallinfo。 | 待确认 | — |
| [0x41dc3bdc](0x41dc3bdc.c) | `FUN_41dc3bdc` | 功能未能确认；可见对 fflush、abort 的调用。 | 待确认 | — |
| [0x41dc3c40](0x41dc3c40.c) | `FUN_41dc3c40` | 功能未能确认；可见调用方 realloc。 | 待确认 | — |
| [0x41dc3c54](0x41dc3c54.c) | `FUN_41dc3c54` | 功能未能确认；函数体调用了 FUN\_41dc3c40。 | 待确认 | — |
| [0x41dc3ca8](0x41dc3ca8.c) | `FUN_41dc3ca8` | 功能未能确认；可见对 mmap、munmap 的调用。 | 待确认 | — |
| [0x41dc3dcc](0x41dc3dcc.c) | `FUN_41dc3dcc` | 功能未能确认；可见对 ExclusiveAccess、hasExclusiveAccess 的调用。 | 待确认 | — |
| [0x41dc3eac](0x41dc3eac.c) | `FUN_41dc3eac` | 功能未能确认；可见对 mremap、ExclusiveAccess 的调用。 | 待确认 | — |
| [0x41dc4000](0x41dc4000.c) | `FUN_41dc4000` | 功能未能确认；可见对 \_dl\_addr、coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41dc4188](0x41dc4188.c) | `FUN_41dc4188` | 功能未能确认；函数体调用了 FUN\_41dc3bdc。 | 待确认 | — |
| [0x41dc41ac](0x41dc41ac.c) | `FUN_41dc41ac` | 功能未能确认；函数体调用了 FUN\_41dc3c40。 | 待确认 | — |
| [0x41dc4230](0x41dc4230.c) | `FUN_41dc4230` | 功能未能确认；可见对 ExclusiveAccess、hasExclusiveAccess 的调用。 | 待确认 | — |
| [0x41dc431c](0x41dc431c.c) | `FUN_41dc431c` | 功能未能确认；可见对 get\_nprocs、ExclusiveAccess 的调用。 | 待确认 | — |
| [0x41dc4814](0x41dc4814.c) | `FUN_41dc4814` | 功能未能确认；可见对 DataMemoryBarrier、ExclusiveAccess 的调用。 | 待确认 | — |
| [0x41dc4c60](0x41dc4c60.c) | `FUN_41dc4c60` | 功能未能确认；可见调用方 malloc\_trim。 | 待确认 | — |
| [0x41dc4d00](0x41dc4d00.c) | `FUN_41dc4d00` | 功能未能确认；可见对 coprocessor\_movefromRt、ExclusiveAccess 的调用。 | 待确认 | — |
| [0x41dc5430](0x41dc5430.c) | `FUN_41dc5430` | 功能未能确认；可见对 mmap、ExclusiveAccess 的调用。 | 待确认 | — |
| [0x41dc5ad4](0x41dc5ad4.c) | `FUN_41dc5ad4` | 功能未能确认；可见对 coprocessor\_movefromRt、ExclusiveAccess 的调用。 | 待确认 | — |
| [0x41dc6640](0x41dc6640.c) | `FUN_41dc6640` | 功能未能确认；可见对 coprocessor\_movefromRt、ExclusiveAccess 的调用。 | 待确认 | — |
| [0x41dc66cc](0x41dc66cc.c) | `FUN_41dc66cc` | 功能未能确认；可见对 coprocessor\_movefromRt、DataMemoryBarrier 的调用。 | 待确认 | — |
| [0x41dc67b4](0x41dc67b4.c) | `FUN_41dc67b4` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41dc6a08](0x41dc6a08.c) | `FUN_41dc6a08` | 功能未能确认；可见对 ExclusiveAccess、hasExclusiveAccess 的调用。 | 待确认 | — |
| [0x41dc6ac8](0x41dc6ac8.c) | `FUN_41dc6ac8` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x41dc6c78](0x41dc6c78.c) | `FUN_41dc6c78` | 功能未能确认；可见对 coprocessor\_movefromRt、ExclusiveAccess 的调用。 | 待确认 | — |
| [0x41dc6df6](0x41dc6df6.c) | `FUN_41dc6df6` | 功能未能确认；可见对 ExclusiveAccess、hasExclusiveAccess 的调用。 | 待确认 | — |
| [0x41dc6e18](0x41dc6e18.c) | `FUN_41dc6e18` | 功能未能确认；可见对 ExclusiveAccess、hasExclusiveAccess 的调用。 | 待确认 | — |
| [0x41dc6e88](0x41dc6e88.c) | `FUN_41dc6e88` | 功能未能确认；可见对 DataMemoryBarrier、ExclusiveAccess 的调用。 | 待确认 | — |
| [0x41dc6f0c](0x41dc6f0c.c) | `FUN_41dc6f0c` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41dc6ffc](0x41dc6ffc.c) | `malloc` | 分配堆内存。 | 已注释 | — |
| [0x41dc7224](0x41dc7224.c) | `FUN_41dc7224` | 调用 malloc 分配堆内存。 | 已注释 | — |
| [0x41dc7248](0x41dc7248.c) | `FUN_41dc7248` | 功能未能确认；可见对 coprocessor\_movefromRt、DataMemoryBarrier 的调用。 | 待确认 | unresolved 跳转目标未完全恢复（0x41dc7340） .text Thumb，入口 push.w {r4, r5, r6, r7, r8, lr}。核对间接跳转目标及返回寄存器 |
| [0x41dc7458](0x41dc7458.c) | `free` | 释放堆内存。 | 已注释 | unresolved 跳转目标未完全恢复（0x41dc74e2） .text Thumb，入口 ldr r3, \[pc, #0xc0\]。核对间接跳转目标及返回寄存器 |
| [0x41dc7624](0x41dc7624.c) | `realloc` | 调整已分配内存的大小。 | 已注释 | unresolved 跳转目标未完全恢复（0x41dc7792） .text Thumb，入口 ldr r3, \[pc, #0x260\]。核对间接跳转目标及返回寄存器 |
| [0x41dc78f4](0x41dc78f4.c) | `aligned_alloc` | 将调用转交给 FUN\_41dc7248，不传入参数。 | 已注释 | — |
| [0x41dc7900](0x41dc7900.c) | `valloc` | 功能未能确认；函数体调用了 FUN\_41dc4000、FUN\_41dc7248。 | 待确认 | — |
| [0x41dc7938](0x41dc7938.c) | `pvalloc` | 功能未能确认；可见对 CARRY4、coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41dc7990](0x41dc7990.c) | `calloc` | 分配清零的内存。 | 已注释 | — |
| [0x41dc7c3c](0x41dc7c3c.c) | `malloc_trim` | 功能未能确认；可见对 ExclusiveAccess、hasExclusiveAccess 的调用。 | 待确认 | — |
| [0x41dc7e18](0x41dc7e18.c) | `malloc_usable_size` | 功能未能确认；检查条件 param\_1 != 0。 | 待确认 | — |
| [0x41dc7eb0](0x41dc7eb0.c) | `mallinfo` | 功能未能确认；可见对 ExclusiveAccess、hasExclusiveAccess 的调用。 | 待确认 | — |
| [0x41dc7f60](0x41dc7f60.c) | `malloc_stats` | 功能未能确认；可见对 ExclusiveAccess、hasExclusiveAccess 的调用。 | 待确认 | — |
| [0x41dc80c8](0x41dc80c8.c) | `mallopt` | 功能未能确认；可见对 ExclusiveAccess、hasExclusiveAccess 的调用。 | 待确认 | — |
| [0x41dc8200](0x41dc8200.c) | `posix_memalign` | 功能未能确认；函数体调用了 FUN\_41dc7248。 | 待确认 | — |
| [0x41dc823c](0x41dc823c.c) | `malloc_info` | 功能未能确认；可见对 fputs、ExclusiveAccess 的调用。 | 待确认 | — |
| [0x41dc8274](0x41dc8274.c) | `__default_morecore` | 功能未能确认；可见对 sbrk 的调用。 | 待确认 | — |
| [0x41dc8284](0x41dc8284.c) | `FUN_41dc8284` | 功能未能确认；可见对 dcgettext、\_\_libc\_fatal 的调用。 | 待确认 | — |
| [0x41dc830c](0x41dc830c.c) | `FUN_41dc830c` | 功能未能确认；可见将 0 写入 DAT\_41e62eac 的操作。 | 待确认 | — |
| [0x41dc8370](0x41dc8370.c) | `mcheck_check_all` | 功能未能确认；可见将 0 写入 DAT\_41e62eb8 的操作。 | 待确认 | — |
| [0x41dc83a0](0x41dc83a0.c) | `FUN_41dc83a0` | 功能未能确认；检查函数指针 DAT\_41e62ebc 是否为空。 | 待确认 | — |
| [0x41dc8574](0x41dc8574.c) | `FUN_41dc8574` | 功能未能确认；检查函数指针 DAT\_41e62ec4 是否为空。 | 待确认 | — |
| [0x41dc8648](0x41dc8648.c) | `FUN_41dc8648` | 功能未能确认；检查函数指针 DAT\_41e62ec8 是否为空。 | 待确认 | — |
| [0x41dc8820](0x41dc8820.c) | `mcheck` | 功能未能确认；可见将 param\_1 写入 DAT\_41e62eb0 的操作。 | 待确认 | — |
| [0x41dc88dc](0x41dc88dc.c) | `mcheck_pedantic` | 功能未能确认；可见对 mcheck 的调用。 | 待确认 | — |
| [0x41dc88f4](0x41dc88f4.c) | `mprobe` | 功能未能确认；函数体调用了 FUN\_41dc830c。 | 待确认 | — |
| [0x41dc8914](0x41dc8914.c) | `FUN_41dc8914` | 功能未能确认；可见对 \_dl\_addr、ExclusiveAccess 的调用。 | 待确认 | — |
| [0x41dc895c](0x41dc895c.c) | `FUN_41dc895c` | 功能未能确认；可见对 strlen、mempcpy 的调用。 | 待确认 | — |
| [0x41dc8a54](0x41dc8a54.c) | `FUN_41dc8a54` | 功能未能确认；检查函数指针 DAT\_41e62ee0 是否为空。 | 待确认 | — |
| [0x41dc8b5c](0x41dc8b5c.c) | `FUN_41dc8b5c` | 功能未能确认；检查函数指针 DAT\_41e62ed8 是否为空。 | 待确认 | — |
| [0x41dc8c60](0x41dc8c60.c) | `FUN_41dc8c60` | 功能未能确认；检查函数指针 DAT\_41e62edc 是否为空。 | 待确认 | — |
| [0x41dc8de4](0x41dc8de4.c) | `FUN_41dc8de4` | 功能未能确认；检查函数指针 DAT\_41e62ed4 是否为空。 | 待确认 | — |
| [0x41dc8f34](0x41dc8f34.c) | `tr_break` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x41dc8f38](0x41dc8f38.c) | `mtrace` | 功能未能确认；可见对 secure\_getenv、fopen 的调用。 | 待确认 | — |
| [0x41dc9058](0x41dc9058.c) | `muntrace` | 功能未能确认；可见向文件流写入数据、关闭文件流的操作。 | 待确认 | — |
| [0x41dc90c0](0x41dc90c0.c) | `FUN_41dc90c0` | 功能未能确认；可见对 dcgettext、exit 的调用。 | 待确认 | — |
| [0x41dc9100](0x41dc9100.c) | `_obstack_begin` | 功能未能确认；检查条件 param\_3 == 0。 | 待确认 | — |
| [0x41dc9190](0x41dc9190.c) | `_obstack_begin_1` | 功能未能确认；检查条件 param\_3 == 0。 | 待确认 | — |
| [0x41dc9224](0x41dc9224.c) | `_obstack_newchunk` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0x41dc9328](0x41dc9328.c) | `_obstack_allocated_p` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x41dc9344](0x41dc9344.c) | `obstack_free` | 功能未能确认；可见对 abort 的调用。 | 待确认 | — |
| [0x41dc93a4](0x41dc93a4.c) | `_obstack_memory_used` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x41dc93bc](0x41dc93bc.c) | `reallocarray` | 功能未能确认；可见对 realloc、coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41dc93e0](0x41dc93e0.c) | `__libc_scratch_buffer_grow` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41dc9430](0x41dc9430.c) | `__libc_scratch_buffer_grow_preserve` | 功能未能确认；可见对 memcpy、coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41dc94a8](0x41dc94a8.c) | `__libc_scratch_buffer_set_array_size` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41dc952c](0x41dc952c.c) | `__libc_dynarray_at_failure` | 调用 snprintf 向有长度限制的缓冲区写入格式化文本。 | 已注释 | — |
| [0x41dc9550](0x41dc9550.c) | `__libc_dynarray_emplace_enlarge` | 功能未能确认；可见对 coprocessor\_movefromRt、memcpy 的调用。 | 待确认 | — |
| [0x41dc95dc](0x41dc95dc.c) | `__libc_dynarray_finalize` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x41dc963c](0x41dc963c.c) | `__libc_dynarray_resize` | 功能未能确认；可见对 coprocessor\_movefromRt、memcpy 的调用。 | 待确认 | — |
| [0x41dc96b0](0x41dc96b0.c) | `__libc_dynarray_resize_clear` | 功能未能确认；可见对 \_\_libc\_dynarray\_resize 的调用。 | 待确认 | — |
| [0x41dc96dc](0x41dc96dc.c) | `__libc_alloc_buffer_alloc_array` | 功能未能确认；可见检测 32 位加法进位的操作。 | 待确认 | — |
| [0x41dc9724](0x41dc9724.c) | `__libc_alloc_buffer_allocate` | 功能未能确认；可见对 CARRY4、\_\_libc\_alloc\_buffer\_create\_failure 的调用。 | 待确认 | — |
| [0x41dc9754](0x41dc9754.c) | `__libc_alloc_buffer_copy_bytes` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x41dc9790](0x41dc9790.c) | `__libc_alloc_buffer_copy_string` | 调用 strlen 计算字符串长度。 | 已注释 | — |
| [0x41dc97bc](0x41dc97bc.c) | `__libc_alloc_buffer_create_failure` | 调用 snprintf 向有长度限制的缓冲区写入格式化文本。 | 已注释 | — |
| [0x41dc97dc](0x41dc97dc.c) | `__libc_thread_freeres` | 功能未能确认；可见对 coprocessor\_movefromRt、ExclusiveAccess 的调用。 | 待确认 | — |
| [0x41dc97f4](0x41dc97f4.c) | `strcat` | 调用 strlen 计算字符串长度；调用 strcpy 复制字符串。 | 已注释 | — |
| [0x41dc9810](0x41dc9810.c) | `strchr` | 查找字符串中的字符。 | 已注释 | — |
| [0x41dc98d0](0x41dc98d0.c) | `strcmp` | 比较两个字符串。 | 已注释 | — |
| [0x41dc9bb4](0x41dc9bb4.c) | `strcoll` | 功能未能确认；可见对 coprocessor\_movefromRt、strcoll\_l 的调用。 | 待确认 | — |
| [0x41dc9bd0](0x41dc9bd0.c) | `stpcpy` | 功能未能确认；可见对 HintPreloadData、UnsignedSaturate 的调用。 | 待确认 | — |
| [0x41dc9be0](0x41dc9be0.c) | `strcpy` | 复制字符串。 | 已注释 | — |
| [0x41dc9dec](0x41dc9dec.c) | `strcspn` | 功能未能确认；可见对 strchrnul 的调用。 | 待确认 | — |
| [0x41dc9ee8](0x41dc9ee8.c) | `strverscmp` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x41dc9fa4](0x41dc9fa4.c) | `strdup` | 复制字符串并分配存储空间。 | 已注释 | — |
| [0x41dc9fc4](0x41dc9fc4.c) | `strndup` | 功能未能确认；可见对 strnlen、memcpy 的调用。 | 待确认 | — |
| [0x41dc9fe8](0x41dc9fe8.c) | `strerror` | 功能未能确认；可见对 strerror\_r、coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41dca064](0x41dca064.c) | `strerror_r` | 功能未能确认；可见对 dcgettext、strlen 的调用。 | 待确认 | — |
| [0x41dca180](0x41dca180.c) | `strlen` | 计算字符串长度。 | 已注释 | — |
| [0x41dca25c](0x41dca25c.c) | `strnlen` | 功能未能确认；可见检测 32 位加法进位的操作。 | 待确认 | — |
| [0x41dca2f4](0x41dca2f4.c) | `strncat` | 调用 strlen 计算字符串长度；调用 memcpy 复制指定字节数的内存。 | 已注释 | — |
| [0x41dca320](0x41dca320.c) | `strncmp` | 在给定长度内比较字符串。 | 已注释 | — |
| [0x41dca3e4](0x41dca3e4.c) | `strncpy` | 按上限取得源串长度，必要时对目标剩余区域补零，再复制有效字节。 | 已注释、重点复核 | — |
| [0x41dca420](0x41dca420.c) | `rindex` | 功能未能确认；可见对 UnsignedSaturate、LZCOUNT 的调用。 | 待确认 | — |
| [0x41dca4c4](0x41dca4c4.c) | `strpbrk` | 功能未能确认；可见对 strcspn 的调用。 | 待确认 | — |
| [0x41dca578](0x41dca578.c) | `strsignal` | 功能未能确认；可见对 \_\_libc\_current\_sigrtmin、\_\_libc\_current\_sigrtmax\_private 的调用。 | 待确认 | — |
| [0x41dca6f8](0x41dca6f8.c) | `strspn` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x41dcaaf8](0x41dcaaf8.c) | `strstr` | 查找子串。 | 已注释 | — |
| [0x41dcac94](0x41dcac94.c) | `strtok` | 调用 strtok\_r 并返回其结果。 | 已注释 | — |
| [0x41dcaca0](0x41dcaca0.c) | `strtok_r` | 功能未能确认；可见对 strspn、strcspn 的调用。 | 待确认 | — |
| [0x41dcacec](0x41dcacec.c) | `strxfrm` | 功能未能确认；可见对 coprocessor\_movefromRt、strxfrm\_l 的调用。 | 待确认 | — |
| [0x41dcad08](0x41dcad08.c) | `bcmp` | 功能未能确认；可见返回表达式 uVar8 - uVar7。 | 待确认 | — |
| [0x41dcafe0](0x41dcafe0.c) | `memmove` | 移动可重叠的内存区间。 | 已注释 | — |
| [0x41dcb320](0x41dcb320.c) | `memset` | 按字节填充内存。 | 已注释 | — |
| [0x41dcb39c](0x41dcb39c.c) | `mempcpy` | 调用 memcpy 复制指定字节数的内存。 | 已注释 | — |
| [0x41dcb3a8](0x41dcb3a8.c) | `bcopy` | 移动可重叠的内存区间（memmove）。 | 已注释 | — |
| [0x41dcb3b4](0x41dcb3b4.c) | `bzero` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0x41dcb3c0](0x41dcb3c0.c) | `ffsl` | 功能未能确认；可见计算前导零位数的操作。 | 待确认 | — |
| [0x41dcb3d0](0x41dcb3d0.c) | `ffsll` | 功能未能确认；可见计算前导零位数的操作。 | 待确认 | — |
| [0x41dcb3ec](0x41dcb3ec.c) | `stpncpy` | 功能未能确认；可见对 strnlen、memcpy 的调用。 | 待确认 | — |
| [0x41dcb420](0x41dcb420.c) | `strcasecmp` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41dcb45c](0x41dcb45c.c) | `strncasecmp` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41dcb4a8](0x41dcb4a8.c) | `strcasecmp_l` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x41dcb4d4](0x41dcb4d4.c) | `strncasecmp_l` | 功能未能确认。 | 待确认 | — |
| [0x41dcb510](0x41dcb510.c) | `memccpy` | 功能未能确认；可见对 memchr、memcpy 的调用。 | 待确认 | — |
| [0x41dcb83c](0x41dcb83c.c) | `strsep` | 功能未能确认；可见对 strcspn 的调用。 | 待确认 | — |
| [0x41dcb864](0x41dcb864.c) | `FUN_41dcb864` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41dcb944](0x41dcb944.c) | `FUN_41dcb944` | 功能未能确认；可见对 coprocessor\_movefromRt、strncasecmp 的调用。 | 待确认 | — |
| [0x41dcbbf0](0x41dcbbf0.c) | `strcasestr` | 功能未能确认；可见对 strlen、strnlen 的调用。 | 待确认 | — |
| [0x41dcbe8c](0x41dcbe8c.c) | `swab` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x41dcbeb4](0x41dcbeb4.c) | `strfry` | 功能未能确认；可见对 time、getpid 的调用。 | 待确认 | — |
| [0x41dcbf38](0x41dcbf38.c) | `memfrob` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x41dcc1f8](0x41dcc1f8.c) | `memmem` | 功能未能确认；可见对 memchr、bcmp 的调用。 | 待确认 | — |
| [0x41dcc330](0x41dcc330.c) | `rawmemchr` | 功能未能确认；可见对 HintPreloadData、UnsignedSaturate 的调用。 | 待确认 | — |
| [0x41dcc3a8](0x41dcc3a8.c) | `strchrnul` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x41dcc448](0x41dcc448.c) | `argz_append` | 功能未能确认；可见调整已分配内存的大小、复制指定字节数的内存的操作。 | 待确认 | — |
| [0x41dcc480](0x41dcc480.c) | `argz_add` | 调用 strlen 计算字符串长度。 | 已注释 | — |
| [0x41dcc4a0](0x41dcc4a0.c) | `argz_count` | 功能未能确认；可见计算字符串长度的操作。 | 待确认 | — |
| [0x41dcc4c8](0x41dcc4c8.c) | `argz_create` | 功能未能确认；可见对 strlen、stpcpy 的调用。 | 待确认 | — |
| [0x41dcc524](0x41dcc524.c) | `argz_create_sep` | 功能未能确认；可见计算字符串长度的操作。 | 待确认 | — |
| [0x41dcc5b4](0x41dcc5b4.c) | `argz_next` | 功能未能确认；可见计算字符串长度的操作。 | 待确认 | — |
| [0x41dcc5e0](0x41dcc5e0.c) | `argz_delete` | 功能未能确认；可见计算字符串长度、移动可重叠的内存区间的操作。 | 待确认 | — |
| [0x41dcc618](0x41dcc618.c) | `argz_extract` | 功能未能确认；可见计算字符串长度的操作。 | 待确认 | — |
| [0x41dcc63c](0x41dcc63c.c) | `argz_insert` | 功能未能确认；可见对 argz\_add、strlen 的调用。 | 待确认 | — |
| [0x41dcc6d4](0x41dcc6d4.c) | `argz_stringify` | 功能未能确认；可见对 strnlen 的调用。 | 待确认 | — |
| [0x41dcc6fc](0x41dcc6fc.c) | `argz_add_sep` | 功能未能确认；可见计算字符串长度、调整已分配内存的大小的操作。 | 待确认 | — |
| [0x41dcc784](0x41dcc784.c) | `FUN_41dcc784` | 功能未能确认；可见对 realloc、mempcpy 的调用。 | 待确认 | — |
| [0x41dcc7c8](0x41dcc7c8.c) | `argz_replace` | 功能未能确认；可见对 strlen、strstr 的调用。 | 待确认 | — |
| [0x41dcc980](0x41dcc980.c) | `envz_entry` | 功能未能确认；检查条件 param\_2 == 0。 | 待确认 | — |
| [0x41dcca14](0x41dcca14.c) | `envz_get` | 功能未能确认；可见对 envz\_entry 的调用。 | 待确认 | — |
| [0x41dcca3c](0x41dcca3c.c) | `envz_remove` | 功能未能确认；可见对 envz\_entry、argz\_delete 的调用。 | 待确认 | — |
| [0x41dcca5c](0x41dcca5c.c) | `envz_add` | 功能未能确认；可见对 envz\_remove、argz\_add 的调用。 | 待确认 | — |
| [0x41dccae8](0x41dccae8.c) | `envz_merge` | 功能未能确认；可见对 envz\_entry、strlen 的调用。 | 待确认 | — |
| [0x41dccb74](0x41dccb74.c) | `envz_strip` | 功能未能确认；可见计算字符串长度、查找字符串中的字符的操作。 | 待确认 | — |
| [0x41dccbbc](0x41dccbbc.c) | `basename` | 功能未能确认；可见对 rindex 的调用。 | 待确认 | — |
| [0x41dccbd0](0x41dccbd0.c) | `strcoll_l` | 功能未能确认；可见对 strcmp、\_\_assert\_fail 的调用。 | 待确认 | — |
| [0x41dcd650](0x41dcd650.c) | `FUN_41dcd650` | 功能未能确认；检查 param\_2 与掩码 0xfffff800 按位与的结果是否为零。 | 待确认 | — |
| [0x41dcd6bc](0x41dcd6bc.c) | `strxfrm_l` | 功能未能确认；可见对 strlen、stpncpy 的调用。 | 待确认 | — |
| [0x41dcefe0](0x41dcefe0.c) | `__strtok_r_1c` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x41dcf028](0x41dcf028.c) | `__strsep_1c` | 功能未能确认；可见查找字符串中的字符的操作。 | 待确认 | — |
| [0x41dcf04c](0x41dcf04c.c) | `__strsep_2c` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x41dcf07c](0x41dcf07c.c) | `__strsep_3c` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x41dcf0bc](0x41dcf0bc.c) | `__strcspn_c1` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x41dcf0d8](0x41dcf0d8.c) | `__strcspn_c2` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x41dcf100](0x41dcf100.c) | `__strcspn_c3` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x41dcf138](0x41dcf138.c) | `__strspn_c1` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x41dcf15c](0x41dcf15c.c) | `__strspn_c2` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x41dcf188](0x41dcf188.c) | `__strspn_c3` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x41dcf1cc](0x41dcf1cc.c) | `__strpbrk_c2` | 功能未能确认。 | 待确认 | — |
| [0x41dcf1e8](0x41dcf1e8.c) | `__strpbrk_c3` | 功能未能确认。 | 待确认 | — |
| [0x41dcf21c](0x41dcf21c.c) | `__mempcpy_small` | 功能未能确认；根据 param\_14 分派处理分支。 | 待确认 | — |
| [0x41dcf2c0](0x41dcf2c0.c) | `__strcpy_small` | 功能未能确认；根据 param\_13 分派处理分支。 | 待确认 | — |
| [0x41dcf368](0x41dcf368.c) | `__stpcpy_small` | 功能未能确认；根据 param\_13 分派处理分支。 | 待确认 | — |
| [0x41dcf410](0x41dcf410.c) | `memrchr` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x41dcf4c8](0x41dcf4c8.c) | `__xpg_strerror_r` | 功能未能确认；可见对 strerror\_r、\_\_assert\_fail 的调用。 | 待确认 | — |
| [0x41dcf584](0x41dcf584.c) | `FUN_41dcf584` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x41dcf598](0x41dcf598.c) | `strerror_l` | 功能未能确认；可见对 uselocale、dcgettext 的调用。 | 待确认 | — |
| [0x41dcf64c](0x41dcf64c.c) | `explicit_bzero` | 按字节填充内存（memset）。 | 已注释 | — |
| [0x41dcf680](0x41dcf680.c) | `memcpy` | 复制指定字节数的内存。 | 已注释 | — |
| [0x41dcfb60](0x41dcfb60.c) | `memchr` | 功能未能确认；可见对 VectorCompareEqual、SUB168 的调用。 | 待确认 | — |
| [0x41dcfc80](0x41dcfc80.c) | `__aeabi_memcpy` | 功能未能确认；可见对 HintPreloadData 的调用。 | 待确认 | — |
| [0x41dd013c](0x41dd013c.c) | `wcscat` | 功能未能确认；可见对 wcslen、wcscpy 的调用。 | 待确认 | — |
| [0x41dd0154](0x41dd0154.c) | `wcschr` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x41dd016c](0x41dd016c.c) | `wcscmp` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x41dd0188](0x41dd0188.c) | `wcscpy` | 功能未能确认；可见对 wcslen、wmemcpy 的调用。 | 待确认 | — |
| [0x41dd01a4](0x41dd01a4.c) | `wcscspn` | 功能未能确认；可见对 wcschr 的调用。 | 待确认 | — |
| [0x41dd01cc](0x41dd01cc.c) | `wcsdup` | 功能未能确认；可见对 wcslen、memcpy 的调用。 | 待确认 | — |
| [0x41dd01f0](0x41dd01f0.c) | `wcslen` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x41dd021c](0x41dd021c.c) | `wcsncat` | 功能未能确认；可见对 wcslen、wcsnlen 的调用。 | 待确认 | — |
| [0x41dd024c](0x41dd024c.c) | `wcsncmp` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x41dd0318](0x41dd0318.c) | `wcsncpy` | 功能未能确认；可见对 wcsnlen、wmemset 的调用。 | 待确认 | — |
| [0x41dd0348](0x41dd0348.c) | `wcspbrk` | 功能未能确认；可见对 wcschr 的调用。 | 待确认 | — |
| [0x41dd036c](0x41dd036c.c) | `wcsrchr` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x41dd0388](0x41dd0388.c) | `wcsspn` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x41dd03b8](0x41dd03b8.c) | `wcstok` | 功能未能确认；可见对 coprocessor\_movefromRt、wcsspn 的调用。 | 待确认 | — |
| [0x41dd040c](0x41dd040c.c) | `wcsstr` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x41dd04a0](0x41dd04a0.c) | `wmemchr` | 功能未能确认；检查条件 param\_3 != 0。 | 待确认 | — |
| [0x41dd04be](0x41dd04be.c) | `FUN_41dd04be` | 功能未能确认；检查条件 param\_3 != 0。 | 待确认 | — |
| [0x41dd04f0](0x41dd04f0.c) | `wmemcmp` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x41dd0574](0x41dd0574.c) | `wmemcpy` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0x41dd057c](0x41dd057c.c) | `wmemmove` | 移动可重叠的内存区间 并返回调用结果。 | 已注释 | — |
| [0x41dd0584](0x41dd0584.c) | `wmemset` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x41dd05dc](0x41dd05dc.c) | `wcpcpy` | 功能未能确认；可见对 wcslen、wmemcpy 的调用。 | 待确认 | — |
| [0x41dd05fc](0x41dd05fc.c) | `wcpncpy` | 功能未能确认；可见对 wcsnlen、wmemcpy 的调用。 | 待确认 | — |
| [0x41dd0630](0x41dd0630.c) | `wmempcpy` | 调用 mempcpy 并返回其结果。 | 已注释 | — |
| [0x41dd0638](0x41dd0638.c) | `btowc` | 功能未能确认；可见对 coprocessor\_movefromRt、\_dl\_mcount\_wrapper\_check 的调用。 | 待确认 | — |
| [0x41dd0738](0x41dd0738.c) | `wctob` | 功能未能确认；可见对 coprocessor\_movefromRt、\_dl\_mcount\_wrapper\_check 的调用。 | 待确认 | — |
| [0x41dd0804](0x41dd0804.c) | `mbsinit` | 功能未能确认。 | 待确认 | — |
| [0x41dd0814](0x41dd0814.c) | `mbrlen` | 功能未能确认；可见对 mbrtowc 的调用。 | 待确认 | — |
| [0x41dd0834](0x41dd0834.c) | `mbrtowc` | 功能未能确认；可见对 coprocessor\_movefromRt、CARRY4 的调用。 | 待确认 | — |
| [0x41dd09a0](0x41dd09a0.c) | `wcrtomb` | 功能未能确认；可见对 coprocessor\_movefromRt、\_dl\_mcount\_wrapper\_check 的调用。 | 待确认 | — |
| [0x41dd0ad8](0x41dd0ad8.c) | `mbsrtowcs` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41dd0b04](0x41dd0b04.c) | `wcsrtombs` | 功能未能确认；可见对 coprocessor\_movefromRt、wcslen 的调用。 | 待确认 | — |
| [0x41dd0d10](0x41dd0d10.c) | `mbsnrtowcs` | 功能未能确认；可见对 coprocessor\_movefromRt、strnlen 的调用。 | 待确认 | — |
| [0x41dd0f04](0x41dd0f04.c) | `wcsnrtombs` | 功能未能确认；可见对 coprocessor\_movefromRt、wcsnlen 的调用。 | 待确认 | — |
| [0x41dd10fc](0x41dd10fc.c) | `wcsnlen` | 功能未能确认；可见对 wmemchr 的调用。 | 待确认 | — |
| [0x41dd1118](0x41dd1118.c) | `wcschrnul` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x41dd1130](0x41dd1130.c) | `__wcstol_internal` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41dd1150](0x41dd1150.c) | `wcstol` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41dd1170](0x41dd1170.c) | `__wcstoul_internal` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41dd1190](0x41dd1190.c) | `wcstoul` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41dd11b0](0x41dd11b0.c) | `__wcstoll_internal` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |

<a id="range-1000"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x41dd11d0](0x41dd11d0.c) | `wcstoq` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41dd11f0](0x41dd11f0.c) | `__wcstoull_internal` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41dd1210](0x41dd1210.c) | `wcstoull` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41dd1230](0x41dd1230.c) | `__wcstod_internal` | 功能未能确认；可见对 coprocessor\_movefromRt、\_\_assert\_fail 的调用。 | 待确认 | — |
| [0x41dd124c](0x41dd124c.c) | `wcstod` | 功能未能确认；可见对 coprocessor\_movefromRt、\_\_assert\_fail 的调用。 | 待确认 | — |
| [0x41dd1268](0x41dd1268.c) | `__wcstold_internal` | 功能未能确认；可见对 coprocessor\_movefromRt、\_\_assert\_fail 的调用。 | 待确认 | — |
| [0x41dd1284](0x41dd1284.c) | `wcstold` | 功能未能确认；可见对 coprocessor\_movefromRt、\_\_assert\_fail 的调用。 | 待确认 | — |
| [0x41dd12a0](0x41dd12a0.c) | `__wcstof_internal` | 功能未能确认；可见对 coprocessor\_movefromRt、\_\_assert\_fail 的调用。 | 待确认 | — |
| [0x41dd12bc](0x41dd12bc.c) | `wcstof` | 功能未能确认；可见对 coprocessor\_movefromRt、\_\_assert\_fail 的调用。 | 待确认 | — |
| [0x41dd12d8](0x41dd12d8.c) | `FUN_41dd12d8` | 功能未能确认；可见对 coprocessor\_movefromRt、iswspace\_l 的调用。 | 待确认 | — |
| [0x41dd15b8](0x41dd15b8.c) | `wcstol_l` | 调用 FUN\_41dd12d8 并返回其结果。 | 已注释 | — |
| [0x41dd15cc](0x41dd15cc.c) | `FUN_41dd15cc` | 功能未能确认；可见对 coprocessor\_movefromRt、iswspace\_l 的调用。 | 待确认 | — |
| [0x41dd18a0](0x41dd18a0.c) | `wcstoul_l` | 调用 FUN\_41dd15cc 并返回其结果。 | 已注释 | — |
| [0x41dd18b4](0x41dd18b4.c) | `FUN_41dd18b4` | 功能未能确认；可见对 coprocessor\_movefromRt、iswspace\_l 的调用。 | 待确认 | — |
| [0x41dd1ca8](0x41dd1ca8.c) | `wcstoll_l` | 调用 FUN\_41dd18b4 并返回其结果。 | 已注释 | — |
| [0x41dd1cbc](0x41dd1cbc.c) | `FUN_41dd1cbc` | 功能未能确认；可见对 coprocessor\_movefromRt、iswspace\_l 的调用。 | 待确认 | — |
| [0x41dd2090](0x41dd2090.c) | `wcstoull_l` | 调用 FUN\_41dd1cbc 并返回其结果。 | 已注释 | — |
| [0x41dd20a8](0x41dd20a8.c) | `FUN_41dd20a8` | 功能未能确认；可见对 SBORROW4、coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41dd23c4](0x41dd23c4.c) | `FUN_41dd23c4` | 功能未能确认；可见对 \_\_assert\_fail、CARRY4 的调用。 | 待确认 | — |
| [0x41dd4064](0x41dd4064.c) | `wcstof64_l` | 功能未能确认；可见对 \_\_assert\_fail、iswspace\_l 的调用。 | 待确认 | — |
| [0x41dd4070](0x41dd4070.c) | `wcstold_l` | 功能未能确认；可见对 \_\_assert\_fail、iswspace\_l 的调用。 | 待确认 | — |
| [0x41dd4078](0x41dd4078.c) | `FUN_41dd4078` | 功能未能确认；可见对 SBORROW4、coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41dd430c](0x41dd430c.c) | `FUN_41dd430c` | 功能未能确认；可见对 \_\_assert\_fail、CARRY4 的调用。 | 待确认 | — |
| [0x41dd5d90](0x41dd5d90.c) | `wcstof_l` | 功能未能确认；可见对 \_\_assert\_fail、iswspace\_l 的调用。 | 待确认 | — |
| [0x41dd5d98](0x41dd5d98.c) | `FUN_41dd5d98` | 功能未能确认；可见调用方 \_\_wcstod\_internal。 | 待确认 | — |
| [0x41dd5e1c](0x41dd5e1c.c) | `FUN_41dd5e1c` | 功能未能确认；可见调用方 \_\_wcstof\_internal。 | 待确认 | — |
| [0x41dd5e98](0x41dd5e98.c) | `wcscoll` | 功能未能确认；可见对 coprocessor\_movefromRt、wcscoll\_l 的调用。 | 待确认 | — |
| [0x41dd5eac](0x41dd5eac.c) | `wcsxfrm` | 功能未能确认；可见对 coprocessor\_movefromRt、wcsxfrm\_l 的调用。 | 待确认 | — |
| [0x41dd5ec8](0x41dd5ec8.c) | `wcwidth` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41dd5f2c](0x41dd5f2c.c) | `wcswidth` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41dd5f98](0x41dd5f98.c) | `FUN_41dd5f98` | 功能未能确认；可见对 wcscmp、\_\_assert\_fail 的调用。 | 待确认 | — |
| [0x41dd5f9c](0x41dd5f9c.c) | `wcscoll_l` | 功能未能确认；可见对 wcscmp、\_\_assert\_fail 的调用。 | 待确认 | — |
| [0x41dd67c8](0x41dd67c8.c) | `wcsxfrm_l` | 功能未能确认；可见对 wcslen、wcpncpy 的调用。 | 待确认 | — |
| [0x41dd7980](0x41dd7980.c) | `wcscasecmp` | 功能未能确认；可见对 towlower 的调用。 | 待确认 | — |
| [0x41dd79b0](0x41dd79b0.c) | `wcsncasecmp` | 功能未能确认；可见对 towlower 的调用。 | 待确认 | — |
| [0x41dd79f4](0x41dd79f4.c) | `wcscasecmp_l` | 功能未能确认；可见对 towlower\_l 的调用。 | 待确认 | — |
| [0x41dd7a28](0x41dd7a28.c) | `wcsncasecmp_l` | 功能未能确认；可见对 towlower\_l 的调用。 | 待确认 | — |
| [0x41dd7a78](0x41dd7a78.c) | `FUN_41dd7a78` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x10 处的操作。 | 待确认 | — |
| [0x41dd7aa0](0x41dd7aa0.c) | `FUN_41dd7aa0` | 功能未能确认；函数体调用了 FUN\_41d89e98、FUN\_41d8a068。 | 待确认 | — |
| [0x41dd7ad8](0x41dd7ad8.c) | `FUN_41dd7ad8` | 功能未能确认；可见对 calloc、mempcpy 的调用。 | 待确认 | — |
| [0x41dd7c8c](0x41dd7c8c.c) | `FUN_41dd7c8c` | 功能未能确认；可见对 coprocessor\_movefromRt、ExclusiveAccess 的调用。 | 待确认 | — |
| [0x41dd7d5c](0x41dd7d5c.c) | `FUN_41dd7d5c` | 功能未能确认；可见调用方 \_IO\_file\_fopen。 | 待确认 | — |
| [0x41dd7d9c](0x41dd7d9c.c) | `FUN_41dd7d9c` | 功能未能确认；可见对 strlen、\_dl\_mcount\_wrapper\_check 的调用。 | 待确认 | — |
| [0x41dd800c](0x41dd800c.c) | `__isoc99_wscanf` | 功能未能确认；函数体调用了 FUN\_41dac058。 | 待确认 | — |
| [0x41dd803c](0x41dd803c.c) | `__isoc99_vwscanf` | 将调用转交给 FUN\_41dac058。 | 已注释 | — |
| [0x41dd8060](0x41dd8060.c) | `__isoc99_fwscanf` | 功能未能确认；函数体调用了 FUN\_41dac058。 | 待确认 | — |
| [0x41dd8080](0x41dd8080.c) | `__isoc99_vfwscanf` | 将调用转交给 FUN\_41dac058，不传入参数。 | 已注释 | — |
| [0x41dd8088](0x41dd8088.c) | `__isoc99_swscanf` | 功能未能确认；函数体调用了 FUN\_41dc1cf4、FUN\_41dbcfcc。 | 待确认 | — |
| [0x41dd80e4](0x41dd80e4.c) | `__isoc99_vswscanf` | 功能未能确认；函数体调用了 FUN\_41dc1cf4、FUN\_41dbcfcc。 | 待确认 | — |
| [0x41dd8138](0x41dd8138.c) | `mbrtoc16` | 功能未能确认；可见对 coprocessor\_movefromRt、CARRY4 的调用。 | 待确认 | — |
| [0x41dd8308](0x41dd8308.c) | `c16rtomb` | 功能未能确认；可见对 wcrtomb 的调用。 | 待确认 | — |
| [0x41dd8388](0x41dd8388.c) | `mbrtoc32` | 功能未能确认；可见对 mbrtowc 的调用。 | 待确认 | — |
| [0x41dd839c](0x41dd839c.c) | `c32rtomb` | 功能未能确认；可见对 wcrtomb 的调用。 | 待确认 | — |
| [0x41dd83b0](0x41dd83b0.c) | `FUN_41dd83b0` | 功能未能确认；可见对 CARRY4、SBORROW4 的调用。 | 待确认 | — |
| [0x41dd890c](0x41dd890c.c) | `asctime_r` | 功能未能确认；可见对 coprocessor\_movefromRt、snprintf 的调用。 | 待确认 | — |
| [0x41dd8910](0x41dd8910.c) | `asctime` | 功能未能确认；可见对 coprocessor\_movefromRt、snprintf 的调用。 | 待确认 | — |
| [0x41dd891c](0x41dd891c.c) | `clock` | 功能未能确认；可见对 clock\_gettime 的调用。 | 待确认 | — |
| [0x41dd896c](0x41dd896c.c) | `ctime` | 功能未能确认；可见对 asctime 的调用。 | 待确认 | — |
| [0x41dd898c](0x41dd898c.c) | `FUN_41dd898c` | 功能未能确认；可见对 asctime\_r 的调用。 | 待确认 | — |
| [0x41dd89a4](0x41dd89a4.c) | `ctime_r` | 功能未能确认；可见对 asctime\_r 的调用。 | 待确认 | — |
| [0x41dd8a00](0x41dd8a00.c) | `difftime` | 功能未能确认；函数体调用了 FUN\_41e2f63c。 | 待确认 | — |
| [0x41dd8a3c](0x41dd8a3c.c) | `gmtime_r` | 功能未能确认；可见对 ExclusiveAccess、hasExclusiveAccess 的调用。 | 待确认 | — |
| [0x41dd8a5c](0x41dd8a5c.c) | `gmtime` | 功能未能确认；可见对 ExclusiveAccess、hasExclusiveAccess 的调用。 | 待确认 | — |
| [0x41dd8a70](0x41dd8a70.c) | `FUN_41dd8a70` | 功能未能确认；可见对 ExclusiveAccess、hasExclusiveAccess 的调用。 | 待确认 | — |
| [0x41dd8a7c](0x41dd8a7c.c) | `localtime_r` | 功能未能确认；可见对 ExclusiveAccess、hasExclusiveAccess 的调用。 | 待确认 | — |
| [0x41dd8a88](0x41dd8a88.c) | `FUN_41dd8a88` | 功能未能确认；可见对 ExclusiveAccess、hasExclusiveAccess 的调用。 | 待确认 | — |
| [0x41dd8a9c](0x41dd8a9c.c) | `localtime` | 功能未能确认；可见对 ExclusiveAccess、hasExclusiveAccess 的调用。 | 待确认 | — |
| [0x41dd8ab0](0x41dd8ab0.c) | `FUN_41dd8ab0` | 功能未能确认；可见检测 32 位加法进位的操作。 | 待确认 | — |
| [0x41dd8be0](0x41dd8be0.c) | `FUN_41dd8be0` | 功能未能确认；可见对 coprocessor\_movefromRt、CARRY4 的调用。 | 待确认 | — |
| [0x41dd8d20](0x41dd8d20.c) | `FUN_41dd8d20` | 功能未能确认；可见对 CARRY4、VectorShiftRight 的调用。 | 待确认 | — |
| [0x41dd917c](0x41dd917c.c) | `FUN_41dd917c` | 功能未能确认；可见对 tzset 的调用。 | 待确认 | — |
| [0x41dd919c](0x41dd919c.c) | `mktime` | 功能未能确认；可见对 tzset、coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41dd9210](0x41dd9210.c) | `time` | 功能未能确认；可见对 gettimeofday 的调用。 | 待确认 | — |
| [0x41dd9230](0x41dd9230.c) | `gettimeofday` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41dd92a0](0x41dd92a0.c) | `settimeofday` | 功能未能确认；可见对 software\_interrupt、coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41dd92b8](0x41dd92b8.c) | `adjtime` | 功能未能确认；可见对 coprocessor\_movefromRt、adjtimex 的调用。 | 待确认 | — |
| [0x41dd9394](0x41dd9394.c) | `FUN_41dd9394` | 功能未能确认；可见检测 32 位加法进位的操作。 | 待确认 | — |
| [0x41dd9608](0x41dd9608.c) | `FUN_41dd9608` | 功能未能确认；可见对 memcpy、bcmp 的调用。 | 待确认 | — |
| [0x41dd96a8](0x41dd96a8.c) | `FUN_41dd96a8` | 功能未能确认；函数体调用了 FUN\_41dd9608。 | 待确认 | — |
| [0x41dd9748](0x41dd9748.c) | `FUN_41dd9748` | 功能未能确认；可见对 \_\_isoc99\_sscanf 的调用。 | 待确认 | — |
| [0x41dd98a4](0x41dd98a4.c) | `FUN_41dd98a4` | 功能未能确认；可见对 \_\_isoc99\_sscanf、strtoul 的调用。 | 待确认 | — |
| [0x41dd9ac8](0x41dd9ac8.c) | `FUN_41dd9ac8` | 调用 strlen 计算字符串长度。 | 已注释 | — |
| [0x41dd9adc](0x41dd9adc.c) | `FUN_41dd9adc` | 功能未能确认；可见对 memset、free 的调用。 | 待确认 | — |
| [0x41dd9be8](0x41dd9be8.c) | `FUN_41dd9be8` | 功能未能确认；可见对 getenv、strdup 的调用。 | 待确认 | — |
| [0x41dd9d2c](0x41dd9d2c.c) | `FUN_41dd9d2c` | 功能未能确认；可见对 SBORROW4 的调用。 | 待确认 | — |
| [0x41dd9ddc](0x41dd9ddc.c) | `tzset` | 功能未能确认；可见对 ExclusiveAccess、hasExclusiveAccess 的调用。 | 待确认 | — |
| [0x41dd9f68](0x41dd9f68.c) | `FUN_41dd9f68` | 功能未能确认；可见对 bcmp、strstr 的调用。 | 待确认 | — |
| [0x41dda89c](0x41dda89c.c) | `FUN_41dda89c` | 功能未能确认；可见对 strlen、mempcpy 的调用。 | 待确认 | — |
| [0x41dda9f4](0x41dda9f4.c) | `FUN_41dda9f4` | 功能未能确认；可见对 SBORROW4、\_\_assert\_fail 的调用。 | 待确认 | — |
| [0x41ddaf20](0x41ddaf20.c) | `getitimer` | 功能未能确认；可见对 software\_interrupt、coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41ddaf40](0x41ddaf40.c) | `setitimer` | 功能未能确认；可见对 software\_interrupt、coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41ddaf58](0x41ddaf58.c) | `stime` | 功能未能确认；可见对 coprocessor\_movefromRt、settimeofday 的调用。 | 待确认 | — |
| [0x41ddaf8c](0x41ddaf8c.c) | `dysize` | 功能未能确认。 | 待确认 | — |
| [0x41ddaff0](0x41ddaff0.c) | `timegm` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41ddb068](0x41ddb068.c) | `ftime` | 功能未能确认；可见对 gettimeofday 的调用。 | 待确认 | — |
| [0x41ddb0bc](0x41ddb0bc.c) | `getdate_r` | 功能未能确认；可见对 getenv、\_\_xstat64 的调用。 | 待确认 | — |
| [0x41ddb528](0x41ddb528.c) | `getdate` | 功能未能确认；可见对 getdate\_r 的调用。 | 待确认 | — |
| [0x41ddb558](0x41ddb558.c) | `strptime` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41ddb578](0x41ddb578.c) | `FUN_41ddb578` | 功能未能确认。 | 待确认 | — |
| [0x41ddb62c](0x41ddb62c.c) | `FUN_41ddb62c` | 功能未能确认；可见对 strlen、strncasecmp\_l 的调用。 | 待确认 | — |
| [0x41dddb58](0x41dddb58.c) | `strptime_l` | 功能未能确认；函数体调用了 FUN\_41ddb62c。 | 待确认 | — |
| [0x41dddb6c](0x41dddb6c.c) | `strftime` | 功能未能确认；可见对 coprocessor\_movefromRt、strftime\_l 的调用。 | 待确认 | — |
| [0x41dddb8c](0x41dddb8c.c) | `wcsftime` | 功能未能确认；可见对 coprocessor\_movefromRt、wcsftime\_l 的调用。 | 待确认 | — |
| [0x41dddbac](0x41dddbac.c) | `FUN_41dddbac` | 功能未能确认；可见对 strlen、memcpy 的调用。 | 待确认 | — |
| [0x41ddf224](0x41ddf224.c) | `strftime_l` | 调用 FUN\_41dddbac 并返回其结果。 | 已注释 | — |
| [0x41ddf244](0x41ddf244.c) | `FUN_41ddf244` | 功能未能确认；可见对 wcslen、wmemset 的调用。 | 待确认 | — |
| [0x41de0df0](0x41de0df0.c) | `wcsftime_l` | 调用 FUN\_41ddf244 并返回其结果。 | 已注释 | — |
| [0x41de0e10](0x41de0e10.c) | `timespec_get` | 功能未能确认；检查条件 param\_2 != 1。 | 待确认 | — |
| [0x41de0e74](0x41de0e74.c) | `FUN_41de0e74` | 功能未能确认；可见对 calloc、realloc 的调用。 | 待确认 | unresolved 跳转目标未完全恢复（0x41de0ed0） .text Thumb，入口 ldr r3, \[pc, #0x180\]。核对间接跳转目标及返回寄存器 |
| [0x41de101c](0x41de101c.c) | `FUN_41de101c` | 功能未能确认；可见对 SBORROW4 的调用。 | 待确认 | — |
| [0x41de10d0](0x41de10d0.c) | `FUN_41de10d0` | 功能未能确认；函数体调用了 FUN\_41de0e74。 | 待确认 | — |
| [0x41de1104](0x41de1104.c) | `FUN_41de1104` | 功能未能确认；可见分配清零的内存、计算字符串长度的操作。 | 待确认 | — |
| [0x41de1164](0x41de1164.c) | `FUN_41de1164` | 功能未能确认；通过 DAT\_41e6464c ^ \_\_pointer\_chk\_guard 处的函数指针间接调用。 | 待确认 | — |
| [0x41de120c](0x41de120c.c) | `FUN_41de120c` | 功能未能确认；可见对 calloc、wcschr 的调用。 | 待确认 | — |
| [0x41de130c](0x41de130c.c) | `FUN_41de130c` | 功能未能确认；可见计算字符串长度、在给定长度内比较字符串的操作。 | 待确认 | — |
| [0x41de1418](0x41de1418.c) | `FUN_41de1418` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x10 处的操作。 | 待确认 | — |
| [0x41de1444](0x41de1444.c) | `ntp_gettime` | 功能未能确认；可见对 adjtimex 的调用。 | 待确认 | — |
| [0x41de146c](0x41de146c.c) | `ntp_gettimex` | 功能未能确认；可见对 adjtimex 的调用。 | 待确认 | — |
| [0x41de14a0](0x41de14a0.c) | `FUN_41de14a0` | 功能未能确认；可见对 coprocessor\_movefromRt、\_\_close\_nocancel 的调用。 | 待确认 | — |
| [0x41de158c](0x41de158c.c) | `FUN_41de158c` | 功能未能确认；可见对 coprocessor\_movefromRt、\_\_fxstat64 的调用。 | 待确认 | — |
| [0x41de15bc](0x41de15bc.c) | `opendir` | 功能未能确认；可见对 coprocessor\_movefromRt、\_\_open\_nocancel 的调用。 | 待确认 | — |
| [0x41de15ec](0x41de15ec.c) | `closedir` | 功能未能确认；可见对 coprocessor\_movefromRt、\_\_close\_nocancel 的调用。 | 待确认 | — |
| [0x41de1618](0x41de1618.c) | `readdir` | 功能未能确认；可见对 coprocessor\_movefromRt、ExclusiveAccess 的调用。 | 待确认 | — |
| [0x41de16e4](0x41de16e4.c) | `readdir_r` | 功能未能确认；可见对 coprocessor\_movefromRt、ExclusiveAccess 的调用。 | 待确认 | — |
| [0x41de1810](0x41de1810.c) | `rewinddir` | 功能未能确认；可见对 ExclusiveAccess、hasExclusiveAccess 的调用。 | 待确认 | — |
| [0x41de1870](0x41de1870.c) | `seekdir` | 功能未能确认；可见对 ExclusiveAccess、hasExclusiveAccess 的调用。 | 待确认 | — |
| [0x41de18d0](0x41de18d0.c) | `telldir` | 功能未能确认。 | 待确认 | — |
| [0x41de18d4](0x41de18d4.c) | `scandir` | 功能未能确认；可见对 opendir、coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41de18f0](0x41de18f0.c) | `alphasort` | 调用 strcoll 并返回其结果。 | 已注释 | — |
| [0x41de18fc](0x41de18fc.c) | `versionsort` | 调用 strverscmp 并返回其结果。 | 已注释 | — |
| [0x41de1908](0x41de1908.c) | `FUN_41de1908` | 功能未能确认；可见对 coprocessor\_movefromRt、memmove 的调用。 | 待确认 | — |
| [0x41de1a34](0x41de1a34.c) | `getdents64` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41de1a6c](0x41de1a6c.c) | `dirfd` | 功能未能确认。 | 待确认 | — |
| [0x41de1a70](0x41de1a70.c) | `readdir64` | 功能未能确认；可见对 coprocessor\_movefromRt、ExclusiveAccess 的调用。 | 待确认 | — |
| [0x41de1b40](0x41de1b40.c) | `readdir64_r` | 功能未能确认；可见对 coprocessor\_movefromRt、ExclusiveAccess 的调用。 | 待确认 | — |
| [0x41de1c7c](0x41de1c7c.c) | `scandir64` | 功能未能确认；可见对 opendir、coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41de1c98](0x41de1c98.c) | `alphasort64` | 调用 strcoll 并返回其结果。 | 已注释 | — |
| [0x41de1ca4](0x41de1ca4.c) | `versionsort64` | 调用 strverscmp 并返回其结果。 | 已注释 | — |
| [0x41de1cb0](0x41de1cb0.c) | `fdopendir` | 功能未能确认；可见对 \_\_fxstat64、coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41de1d28](0x41de1d28.c) | `scandirat` | 功能未能确认；可见对 coprocessor\_movefromRt、readdir 的调用。 | 待确认 | — |
| [0x41de1d44](0x41de1d44.c) | `scandirat64` | 功能未能确认；可见对 coprocessor\_movefromRt、readdir64 的调用。 | 待确认 | — |
| [0x41de1d60](0x41de1d60.c) | `FUN_41de1d60` | 功能未能确认；可见对 closedir 的调用。 | 待确认 | — |
| [0x41de2018](0x41de2018.c) | `getdirentries` | 功能未能确认；可见对 lseek 的调用。 | 待确认 | — |
| [0x41de2040](0x41de2040.c) | `getdirentries64` | 功能未能确认；可见对 lseek64、getdents64 的调用。 | 待确认 | — |
| [0x41de2078](0x41de2078.c) | `fgetgrent` | 功能未能确认；可见对 fgetpos、ExclusiveAccess 的调用。 | 待确认 | — |
| [0x41de21e4](0x41de21e4.c) | `FUN_41de21e4` | 功能未能确认；可见对 \_\_nss\_lookup\_function、\_dl\_mcount\_wrapper\_check 的调用。 | 待确认 | — |
| [0x41de2380](0x41de2380.c) | `FUN_41de2380` | 功能未能确认；可见对 \_\_assert\_fail、\_\_nss\_database\_lookup2 的调用。 | 待确认 | — |
| [0x41de25b4](0x41de25b4.c) | `getgrouplist` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x41de261c](0x41de261c.c) | `initgroups` | 功能未能确认；可见对 sysconf、coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41de2698](0x41de2698.c) | `setgroups` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41de2704](0x41de2704.c) | `getgrent` | 功能未能确认；可见对 ExclusiveAccess、hasExclusiveAccess 的调用。 | 待确认 | — |
| [0x41de27ac](0x41de27ac.c) | `getgrgid` | 功能未能确认；可见对 ExclusiveAccess、hasExclusiveAccess 的调用。 | 待确认 | — |
| [0x41de28c0](0x41de28c0.c) | `getgrnam` | 功能未能确认；可见对 ExclusiveAccess、hasExclusiveAccess 的调用。 | 待确认 | — |
| [0x41de29d4](0x41de29d4.c) | `putgrent` | 功能未能确认；可见对 coprocessor\_movefromRt、ExclusiveAccess 的调用。 | 待确认 | — |
| [0x41de2bcc](0x41de2bcc.c) | `setgrent` | 功能未能确认；可见对 ExclusiveAccess、hasExclusiveAccess 的调用。 | 待确认 | — |
| [0x41de2c6c](0x41de2c6c.c) | `endgrent` | 功能未能确认；可见对 ExclusiveAccess、hasExclusiveAccess 的调用。 | 待确认 | — |
| [0x41de2d10](0x41de2d10.c) | `getgrent_r` | 功能未能确认；可见对 ExclusiveAccess、hasExclusiveAccess 的调用。 | 待确认 | — |
| [0x41de2ddc](0x41de2ddc.c) | `getgrgid_r` | 功能未能确认；可见对 \_\_nss\_group\_lookup2、DataMemoryBarrier 的调用。 | 待确认 | — |
| [0x41de30b8](0x41de30b8.c) | `getgrnam_r` | 功能未能确认；可见对 \_\_nss\_group\_lookup2、DataMemoryBarrier 的调用。 | 待确认 | — |
| [0x41de3394](0x41de3394.c) | `_nss_files_parse_grent` | 功能未能确认；可见对 strlen、strchr 的调用。 | 待确认 | — |
| [0x41de3560](0x41de3560.c) | `fgetgrent_r` | 功能未能确认；可见对 coprocessor\_movefromRt、ExclusiveAccess 的调用。 | 待确认 | — |
| [0x41de3728](0x41de3728.c) | `__copy_grp` | 功能未能确认；可见计算字符串长度、复制指定字节数的内存的操作。 | 待确认 | — |
| [0x41de3874](0x41de3874.c) | `__merge_grp` | 功能未能确认；可见对 strcmp、memcpy 的调用。 | 待确认 | — |
| [0x41de3988](0x41de3988.c) | `fgetpwent` | 功能未能确认；可见对 fgetpos、ExclusiveAccess 的调用。 | 待确认 | — |
| [0x41de3aec](0x41de3aec.c) | `getpw` | 功能未能确认；可见对 coprocessor\_movefromRt、sysconf 的调用。 | 待确认 | — |
| [0x41de3b68](0x41de3b68.c) | `putpwent` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41de3c7c](0x41de3c7c.c) | `getpwent` | 功能未能确认；可见对 ExclusiveAccess、hasExclusiveAccess 的调用。 | 待确认 | — |
| [0x41de3d24](0x41de3d24.c) | `getpwnam` | 功能未能确认；可见对 ExclusiveAccess、hasExclusiveAccess 的调用。 | 待确认 | — |
| [0x41de3e38](0x41de3e38.c) | `getpwuid` | 功能未能确认；可见对 ExclusiveAccess、hasExclusiveAccess 的调用。 | 待确认 | — |
| [0x41de3f4c](0x41de3f4c.c) | `setpwent` | 功能未能确认；可见对 ExclusiveAccess、hasExclusiveAccess 的调用。 | 待确认 | — |
| [0x41de3fec](0x41de3fec.c) | `endpwent` | 功能未能确认；可见对 ExclusiveAccess、hasExclusiveAccess 的调用。 | 待确认 | — |
| [0x41de4090](0x41de4090.c) | `getpwent_r` | 功能未能确认；可见对 ExclusiveAccess、hasExclusiveAccess 的调用。 | 待确认 | — |
| [0x41de415c](0x41de415c.c) | `getpwnam_r` | 功能未能确认；可见对 \_\_nss\_passwd\_lookup2、DataMemoryBarrier 的调用。 | 待确认 | — |
| [0x41de43ac](0x41de43ac.c) | `getpwuid_r` | 功能未能确认；可见对 \_\_nss\_passwd\_lookup2、DataMemoryBarrier 的调用。 | 待确认 | — |
| [0x41de45fc](0x41de45fc.c) | `_nss_files_parse_pwent` | 功能未能确认；可见对 strchr、strtoul 的调用。 | 待确认 | — |
| [0x41de4764](0x41de4764.c) | `fgetpwent_r` | 功能未能确认；可见对 coprocessor\_movefromRt、ExclusiveAccess 的调用。 | 待确认 | — |
| [0x41de4910](0x41de4910.c) | `uname` | 功能未能确认；可见对 software\_interrupt、coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41de4928](0x41de4928.c) | `times` | 功能未能确认；函数体调用了 FUN\_41d88d10。 | 待确认 | — |
| [0x41de496c](0x41de496c.c) | `wait` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41de49f0](0x41de49f0.c) | `waitpid` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41de4a70](0x41de4a70.c) | `wait3` | 调用 wait4 并返回其结果。 | 已注释 | — |
| [0x41de4a90](0x41de4a90.c) | `wait4` | 功能未能确认；可见对 software\_interrupt、coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41de4aa8](0x41de4aa8.c) | `waitid` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41de4b2c](0x41de4b2c.c) | `alarm` | 功能未能确认；可见对 setitimer 的调用。 | 待确认 | — |
| [0x41de4b70](0x41de4b70.c) | `sleep` | 功能未能确认；可见对 coprocessor\_movefromRt、nanosleep 的调用。 | 待确认 | — |
| [0x41de4bd4](0x41de4bd4.c) | `pause` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41de4c40](0x41de4c40.c) | `nanosleep` | 按指定时间暂停执行。 | 已注释 | — |
| [0x41de4cb4](0x41de4cb4.c) | `fork` | 功能未能确认；可见对 coprocessor\_movefromRt、\_IO\_list\_lock 的调用。 | 待确认 | — |
| [0x41de4e10](0x41de4e10.c) | `vfork` | 功能未能确认；可见对 software\_interrupt、coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41de4e2c](0x41de4e2c.c) | `_Exit` | 请求进程组内线程退出，若系统调用返回则继续请求线程退出，失败记录线程错误号。 | 已确认（静态）、重点复核 | — |
| [0x41de4e80](0x41de4e80.c) | `execve` | 功能未能确认；可见对 software\_interrupt、coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41de4e98](0x41de4e98.c) | `fexecve` | 功能未能确认；可见对 coprocessor\_movefromRt、snprintf 的调用。 | 待确认 | — |
| [0x41de4f80](0x41de4f80.c) | `execv` | 调用 execve 并返回其结果。 | 已注释 | — |
| [0x41de4f98](0x41de4f98.c) | `execle` | 功能未能确认；可见对 execve、coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41de5030](0x41de5030.c) | `execl` | 功能未能确认；可见对 execve、coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41de50d8](0x41de50d8.c) | `execvp` | 调用 execvpe 并返回其结果。 | 已注释 | — |
| [0x41de50f0](0x41de50f0.c) | `execlp` | 功能未能确认；可见对 execvpe、coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41de5198](0x41de5198.c) | `FUN_41de5198` | 功能未能确认；可见对 memcpy、execve 的调用。 | 待确认 | — |
| [0x41de53dc](0x41de53dc.c) | `execvpe` | 功能未能确认；可见对 coprocessor\_movefromRt、strchr 的调用。 | 待确认 | — |
| [0x41de53f0](0x41de53f0.c) | `getpid` | 功能未能确认；可见对 software\_interrupt 的调用。 | 待确认 | — |
| [0x41de5400](0x41de5400.c) | `getppid` | 功能未能确认；可见对 software\_interrupt 的调用。 | 待确认 | — |
| [0x41de5410](0x41de5410.c) | `getuid` | 功能未能确认；可见对 software\_interrupt 的调用。 | 待确认 | — |
| [0x41de5420](0x41de5420.c) | `geteuid` | 功能未能确认；可见对 software\_interrupt 的调用。 | 待确认 | — |
| [0x41de5430](0x41de5430.c) | `getgid` | 功能未能确认；可见对 software\_interrupt 的调用。 | 待确认 | — |
| [0x41de5440](0x41de5440.c) | `getegid` | 功能未能确认；可见对 software\_interrupt 的调用。 | 待确认 | — |
| [0x41de5450](0x41de5450.c) | `getgroups` | 功能未能确认；可见对 software\_interrupt、coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41de5468](0x41de5468.c) | `setuid` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41de54d0](0x41de54d0.c) | `setgid` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41de5538](0x41de5538.c) | `group_member` | 功能未能确认；可见对 getgroups 的调用。 | 待确认 | — |
| [0x41de5580](0x41de5580.c) | `getpgid` | 功能未能确认；可见对 software\_interrupt、coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41de55a0](0x41de55a0.c) | `setpgid` | 功能未能确认；可见对 software\_interrupt、coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41de55c0](0x41de55c0.c) | `getpgrp` | 功能未能确认；可见对 software\_interrupt 的调用。 | 待确认 | — |
| [0x41de55cc](0x41de55cc.c) | `__bsd_getpgrp` | 功能未能确认；可见对 software\_interrupt、coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41de55d0](0x41de55d0.c) | `setpgrp` | 调用 setpgid 并返回其结果。 | 已注释 | — |
| [0x41de55e0](0x41de55e0.c) | `getsid` | 功能未能确认；可见对 software\_interrupt、coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41de5600](0x41de5600.c) | `setsid` | 功能未能确认；可见对 software\_interrupt、coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41de5620](0x41de5620.c) | `getresuid` | 功能未能确认；可见对 software\_interrupt、coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41de5640](0x41de5640.c) | `getresgid` | 功能未能确认；可见对 software\_interrupt、coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41de5658](0x41de5658.c) | `setresuid` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41de56c8](0x41de56c8.c) | `setresgid` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41de5920](0x41de5920.c) | `FUN_41de5920` | 功能未能确认；可见对 \_\_fxstat64、\_\_xstat64 的调用。 | 待确认 | — |
| [0x41de5a18](0x41de5a18.c) | `FUN_41de5a18` | 功能未能确认；可见调用方 pathconf。 | 待确认 | — |
| [0x41de5af8](0x41de5af8.c) | `FUN_41de5af8` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41de5b28](0x41de5b28.c) | `FUN_41de5b28` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41de5b4c](0x41de5b4c.c) | `FUN_41de5b4c` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41de5be8](0x41de5be8.c) | `pathconf` | 功能未能确认；可见对 statfs、coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41de5d9c](0x41de5d9c.c) | `FUN_41de5d9c` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41de5dc0](0x41de5dc0.c) | `sysconf` | 功能未能确认；可见对 getrlimit、\_\_open\_nocancel 的调用。 | 待确认 | — |
| [0x41de63b4](0x41de63b4.c) | `fpathconf` | 功能未能确认；可见对 fstatfs、coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41de6534](0x41de6534.c) | `FUN_41de6534` | 功能未能确认；可见调用方 glob。 | 待确认 | — |
| [0x41de65a0](0x41de65a0.c) | `FUN_41de65a0` | 功能未能确认；可见对 strlen、mempcpy 的调用。 | 待确认 | — |
| [0x41de6658](0x41de6658.c) | `FUN_41de6658` | 功能未能确认；可见对 \_\_xstat64 的调用。 | 待确认 | — |
| [0x41de6698](0x41de6698.c) | `FUN_41de6698` | 功能未能确认；可见对 strlen、CARRY4 的调用。 | 待确认 | — |
| [0x41de6b70](0x41de6b70.c) | `glob` | 功能未能确认；可见对 coprocessor\_movefromRt、strlen 的调用。 | 待确认 | — |
| [0x41de7a00](0x41de7a00.c) | `FUN_41de7a00` | 功能未能确认；可见调用方 glob64。 | 待确认 | — |
| [0x41de7a6c](0x41de7a6c.c) | `FUN_41de7a6c` | 功能未能确认；可见对 strlen、mempcpy 的调用。 | 待确认 | — |
| [0x41de7b24](0x41de7b24.c) | `FUN_41de7b24` | 功能未能确认；可见对 \_\_xstat64 的调用。 | 待确认 | — |
| [0x41de7b64](0x41de7b64.c) | `FUN_41de7b64` | 功能未能确认；可见对 strlen、CARRY4 的调用。 | 待确认 | — |
| [0x41de8038](0x41de8038.c) | `glob64` | 功能未能确认；可见对 coprocessor\_movefromRt、strlen 的调用。 | 待确认 | — |
| [0x41de8ee0](0x41de8ee0.c) | `globfree` | 功能未能确认；可见对 free 的调用。 | 待确认 | — |
| [0x41de8f10](0x41de8f10.c) | `globfree64` | 功能未能确认；可见对 free 的调用。 | 待确认 | — |
| [0x41de8f40](0x41de8f40.c) | `glob_pattern_p` | 功能未能确认；根据 cVar2 分派处理分支。 | 待确认 | — |
| [0x41de8fc4](0x41de8fc4.c) | `FUN_41de8fc4` | 功能未能确认；可见对 getenv 的调用。 | 待确认 | — |
| [0x41de909c](0x41de909c.c) | `FUN_41de909c` | 功能未能确认；可见对 getenv 的调用。 | 待确认 | — |
| [0x41de9170](0x41de9170.c) | `FUN_41de9170` | 功能未能确认；可见对 wcslen、\_\_libc\_alloca\_cutoff 的调用。 | 待确认 | — |
| [0x41de96c0](0x41de96c0.c) | `FUN_41de96c0` | 功能未能确认；可见对 coprocessor\_movefromRt、towlower 的调用。 | 待确认 | — |
| [0x41dea4ac](0x41dea4ac.c) | `FUN_41dea4ac` | 功能未能确认；可见对 strlen、\_\_libc\_alloca\_cutoff 的调用。 | 待确认 | — |
| [0x41dea9c8](0x41dea9c8.c) | `FUN_41dea9c8` | 功能未能确认；可见对 coprocessor\_movefromRt、memchr 的调用。 | 待确认 | — |
| [0x41deb838](0x41deb838.c) | `fnmatch` | 功能未能确认；可见对 coprocessor\_movefromRt、strlen 的调用。 | 待确认 | — |
| [0x41debaa4](0x41debaa4.c) | `FUN_41debaa4` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x41debae4](0x41debae4.c) | `FUN_41debae4` | 功能未能确认。 | 待确认 | — |
| [0x41debbc4](0x41debbc4.c) | `FUN_41debbc4` | 功能未能确认；函数体调用了 FUN\_41debbc4。 | 待确认 | — |
| [0x41debcfc](0x41debcfc.c) | `FUN_41debcfc` | 功能未能确认；函数体调用了 FUN\_41debbc4。 | 待确认 | — |
| [0x41debd48](0x41debd48.c) | `FUN_41debd48` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x41debd80](0x41debd80.c) | `FUN_41debd80` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x41debdc8](0x41debdc8.c) | `FUN_41debdc8` | 功能未能确认；可见调整已分配内存的大小的操作。 | 待确认 | — |
| [0x41debe18](0x41debe18.c) | `FUN_41debe18` | 功能未能确认；可见调整已分配内存的大小的操作。 | 待确认 | — |
| [0x41debe50](0x41debe50.c) | `FUN_41debe50` | 功能未能确认；可见调整已分配内存的大小的操作。 | 待确认 | — |
| [0x41debefc](0x41debefc.c) | `FUN_41debefc` | 功能未能确认；可见调整已分配内存的大小的操作。 | 待确认 | — |
| [0x41debf98](0x41debf98.c) | `FUN_41debf98` | 功能未能确认；可见对 \_\_assert\_fail、mbrtowc 的调用。 | 待确认 | — |
| [0x41dec0d8](0x41dec0d8.c) | `FUN_41dec0d8` | 功能未能确认；可见对 \_\_assert\_fail、coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41dec4c4](0x41dec4c4.c) | `FUN_41dec4c4` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41dec518](0x41dec518.c) | `FUN_41dec518` | 功能未能确认；可见调整已分配内存的大小的操作。 | 待确认 | — |
| [0x41dec5c4](0x41dec5c4.c) | `FUN_41dec5c4` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x68 处的操作。 | 待确认 | — |
| [0x41dec620](0x41dec620.c) | `FUN_41dec620` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x41dec654](0x41dec654.c) | `FUN_41dec654` | 功能未能确认；可见对 free 的调用。 | 待确认 | — |
| [0x41dec684](0x41dec684.c) | `FUN_41dec684` | 功能未能确认；可见调整已分配内存的大小的操作。 | 待确认 | — |
| [0x41dec7b0](0x41dec7b0.c) | `FUN_41dec7b0` | 功能未能确认；函数体调用了 FUN\_41dec684。 | 待确认 | — |
| [0x41dec800](0x41dec800.c) | `FUN_41dec800` | 功能未能确认；可见将 0 写入 iVar4 偏移 4 处的操作。 | 待确认 | — |
| [0x41dec9f4](0x41dec9f4.c) | `FUN_41dec9f4` | 功能未能确认；可见对 free 的调用。 | 待确认 | — |
| [0x41deca34](0x41deca34.c) | `FUN_41deca34` | 功能未能确认；可见对 free 的调用。 | 待确认 | — |
| [0x41deca58](0x41deca58.c) | `FUN_41deca58` | 功能未能确认；检查条件 param\_1\[2\] != 0。 | 待确认 | — |
| [0x41decb38](0x41decb38.c) | `FUN_41decb38` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x7c 处的操作。 | 待确认 | — |
| [0x41decba4](0x41decba4.c) | `FUN_41decba4` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x41decbd0](0x41decbd0.c) | `FUN_41decbd0` | 功能未能确认；检查条件 param\_1 &lt; 1。 | 待确认 | — |
| [0x41decc0c](0x41decc0c.c) | `FUN_41decc0c` | 功能未能确认；检查条件 param\_5 != 9。 | 待确认 | — |
| [0x41decc9c](0x41decc9c.c) | `FUN_41decc9c` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x41decd58](0x41decd58.c) | `FUN_41decd58` | 功能未能确认；函数体调用了 FUN\_41debcfc。 | 待确认 | — |
| [0x41dece60](0x41dece60.c) | `FUN_41dece60` | 功能未能确认；可见对 malloc 的调用。 | 待确认 | — |
| [0x41deceec](0x41deceec.c) | `FUN_41deceec` | 功能未能确认；函数体调用了 FUN\_41dece60。 | 待确认 | — |
| [0x41decf5c](0x41decf5c.c) | `FUN_41decf5c` | 功能未能确认；函数体调用了 FUN\_41dece60。 | 待确认 | — |
| [0x41ded110](0x41ded110.c) | `FUN_41ded110` | 功能未能确认；可见调整已分配内存的大小、分配清零的内存的操作。 | 待确认 | — |
| [0x41ded1b4](0x41ded1b4.c) | `FUN_41ded1b4` | 功能未能确认；可见调整已分配内存的大小、复制指定字节数的内存的操作。 | 待确认 | — |
| [0x41ded2d4](0x41ded2d4.c) | `FUN_41ded2d4` | 功能未能确认；检查 uVar7 与掩码 0x3ff00 按位与的结果是否为零。 | 待确认 | — |
| [0x41ded440](0x41ded440.c) | `FUN_41ded440` | 功能未能确认；可见对 malloc、free 的调用。 | 待确认 | — |
| [0x41ded50c](0x41ded50c.c) | `FUN_41ded50c` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x41ded550](0x41ded550.c) | `FUN_41ded550` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x41ded63c](0x41ded63c.c) | `FUN_41ded63c` | 功能未能确认；可见分配清零的内存的操作。 | 待确认 | — |
| [0x41ded820](0x41ded820.c) | `FUN_41ded820` | 功能未能确认；可见分配清零的内存的操作。 | 待确认 | — |
| [0x41ded97c](0x41ded97c.c) | `FUN_41ded97c` | 功能未能确认；可见对 free 的调用。 | 待确认 | — |
| [0x41ded9e4](0x41ded9e4.c) | `FUN_41ded9e4` | 功能未能确认；可见对 malloc、free 的调用。 | 待确认 | — |
| [0x41dedbb0](0x41dedbb0.c) | `FUN_41dedbb0` | 功能未能确认；可见对 \_\_libc\_alloca\_cutoff、SUB168 的调用。 | 待确认 | — |
| [0x41dee408](0x41dee408.c) | `FUN_41dee408` | 功能未能确认；可见对 realloc、SBORROW4 的调用。 | 待确认 | — |
| [0x41dee52c](0x41dee52c.c) | `FUN_41dee52c` | 功能未能确认；可见对 free 的调用。 | 待确认 | — |
| [0x41dee688](0x41dee688.c) | `FUN_41dee688` | 功能未能确认；可见对 iswalnum 的调用。 | 待确认 | — |
| [0x41dee71c](0x41dee71c.c) | `FUN_41dee71c` | 功能未能确认；根据 param\_2\[4\] 分派处理分支。 | 待确认 | — |
| [0x41dee7cc](0x41dee7cc.c) | `FUN_41dee7cc` | 功能未能确认；可见对 memmove、mbrtowc 的调用。 | 待确认 | — |
| [0x41deed24](0x41deed24.c) | `FUN_41deed24` | 功能未能确认；函数体调用了 FUN\_41dee688。 | 待确认 | — |
| [0x41deed98](0x41deed98.c) | `FUN_41deed98` | 功能未能确认；可见将 param\_2 写入 param\_2 偏移 0xc 处的操作。 | 待确认 | — |
| [0x41deede8](0x41deede8.c) | `FUN_41deede8` | 功能未能确认；可见对 \_\_assert\_fail、memcpy 的调用。 | 待确认 | — |
| [0x41deee5c](0x41deee5c.c) | `FUN_41deee5c` | 功能未能确认；可见对 free 的调用。 | 待确认 | — |
| [0x41deee94](0x41deee94.c) | `FUN_41deee94` | 功能未能确认；可见对 strcmp、realloc 的调用。 | 待确认 | — |
| [0x41def60c](0x41def60c.c) | `FUN_41def60c` | 功能未能确认；可见分配清零的内存的操作。 | 待确认 | — |
| [0x41def7ac](0x41def7ac.c) | `FUN_41def7ac` | 功能未能确认；可见对 coprocessor\_movefromRt、mbrtowc 的调用。 | 待确认 | — |
| [0x41defb04](0x41defb04.c) | `FUN_41defb04` | 功能未能确认；可见对 coprocessor\_movefromRt、iswctype 的调用。 | 待确认 | — |
| [0x41df017c](0x41df017c.c) | `FUN_41df017c` | 功能未能确认；可见调整已分配内存的大小的操作。 | 待确认 | — |
| [0x41df056c](0x41df056c.c) | `FUN_41df056c` | 功能未能确认；可见对 \_\_libc\_alloca\_cutoff、memcpy 的调用。 | 待确认 | — |
| [0x41df0a40](0x41df0a40.c) | `FUN_41df0a40` | 功能未能确认；可见调整已分配内存的大小的操作。 | 待确认 | — |
| [0x41df0b2c](0x41df0b2c.c) | `FUN_41df0b2c` | 功能未能确认；可见对 bcmp、calloc 的调用。 | 待确认 | — |
| [0x41df0fd8](0x41df0fd8.c) | `FUN_41df0fd8` | 功能未能确认；检查条件 param\_3 == 0。 | 待确认 | — |
| [0x41df10cc](0x41df10cc.c) | `FUN_41df10cc` | 功能未能确认；可见对 malloc、memset 的调用。 | 待确认 | — |
| [0x41df129c](0x41df129c.c) | `FUN_41df129c` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 待确认 | — |
| [0x41df1f88](0x41df1f88.c) | `FUN_41df1f88` | 功能未能确认；可见将 0 写入 iVar11 偏移 0x20 处的操作。 | 待确认 | — |
| [0x41df2460](0x41df2460.c) | `FUN_41df2460` | 功能未能确认；检查条件 param\_2\[0x14\] != 1。 | 待确认 | — |
| [0x41df25c4](0x41df25c4.c) | `FUN_41df25c4` | 功能未能确认；可见对 coprocessor\_movefromRt、iswalnum 的调用。 | 待确认 | — |
| [0x41df2bc4](0x41df2bc4.c) | `FUN_41df2bc4` | 功能未能确认；函数体调用了 FUN\_41df25c4。 | 待确认 | — |
| [0x41df2c40](0x41df2c40.c) | `FUN_41df2c40` | 功能未能确认；可见对 coprocessor\_movefromRt、calloc 的调用。 | 待确认 | — |
| [0x41df3fd4](0x41df3fd4.c) | `FUN_41df3fd4` | 功能未能确认；函数体调用了 FUN\_41df2c40、FUN\_41debd48。 | 待确认 | — |
| [0x41df40f0](0x41df40f0.c) | `FUN_41df40f0` | 功能未能确认；函数体调用了 FUN\_41df3fd4、FUN\_41df25c4。 | 待确认 | — |
| [0x41df4204](0x41df4204.c) | `FUN_41df4204` | 功能未能确认；可见对 realloc、calloc 的调用。 | 待确认 | — |
| [0x41df4d98](0x41df4d98.c) | `re_compile_pattern` | 功能未能确认；可见对 dcgettext 的调用。 | 待确认 | — |
| [0x41df4df8](0x41df4df8.c) | `re_set_syntax` | 功能未能确认。 | 待确认 | — |
| [0x41df4e10](0x41df4e10.c) | `re_compile_fastmap` | 功能未能确认；可见对 memset 的调用。 | 待确认 | — |
| [0x41df4e84](0x41df4e84.c) | `FUN_41df4e84` | 功能未能确认；可见对 ExclusiveAccess、hasExclusiveAccess 的调用。 | 待确认 | — |
| [0x41df51e0](0x41df51e0.c) | `FUN_41df51e0` | 功能未能确认；可见对 SCARRY4、mempcpy 的调用。 | 待确认 | — |
| [0x41df5264](0x41df5264.c) | `regcomp` | 功能未能确认；可见对 strlen、re\_compile\_fastmap 的调用。 | 待确认 | — |
| [0x41df5310](0x41df5310.c) | `regerror` | 功能未能确认；可见对 abort、dcgettext 的调用。 | 待确认 | — |
| [0x41df5368](0x41df5368.c) | `regfree` | 功能未能确认；可见对 free 的调用。 | 待确认 | — |
| [0x41df538c](0x41df538c.c) | `re_comp` | 功能未能确认；可见对 dcgettext、regfree 的调用。 | 待确认 | — |
| [0x41df5480](0x41df5480.c) | `regexec` | 功能未能确认；可见对 strlen、ExclusiveAccess 的调用。 | 待确认 | — |
| [0x41df553c](0x41df553c.c) | `re_match` | 调用 FUN\_41df4e84 并返回其结果。 | 已注释 | — |
| [0x41df5558](0x41df5558.c) | `re_search` | 调用 FUN\_41df4e84 并返回其结果。 | 已注释 | — |
| [0x41df5574](0x41df5574.c) | `re_match_2` | 调用 FUN\_41df51e0 并返回其结果。 | 已注释 | — |
| [0x41df5598](0x41df5598.c) | `re_search_2` | 调用 FUN\_41df51e0 并返回其结果。 | 已注释 | — |
| [0x41df55bc](0x41df55bc.c) | `re_set_registers` | 功能未能确认。 | 待确认 | — |
| [0x41df55e8](0x41df55e8.c) | `re_exec` | 功能未能确认；可见对 regexec 的调用。 | 待确认 | — |
| [0x41df560c](0x41df560c.c) | `FUN_41df560c` | 功能未能确认；可见调用方 glob。 | 待确认 | — |
| [0x41df5678](0x41df5678.c) | `FUN_41df5678` | 功能未能确认；可见对 strlen、mempcpy 的调用。 | 待确认 | — |
| [0x41df5730](0x41df5730.c) | `FUN_41df5730` | 功能未能确认；可见对 \_\_xstat64 的调用。 | 待确认 | — |
| [0x41df5770](0x41df5770.c) | `FUN_41df5770` | 功能未能确认；可见对 strlen、CARRY4 的调用。 | 待确认 | — |
| [0x41df5c48](0x41df5c48.c) | `FUN_41df5c48` | 功能未能确认；可见调用方 glob64。 | 待确认 | — |
| [0x41df5cb4](0x41df5cb4.c) | `FUN_41df5cb4` | 功能未能确认；可见对 strlen、mempcpy 的调用。 | 待确认 | — |
| [0x41df5d6c](0x41df5d6c.c) | `FUN_41df5d6c` | 功能未能确认；可见对 \_\_xstat64 的调用。 | 待确认 | — |
| [0x41df5dac](0x41df5dac.c) | `FUN_41df5dac` | 功能未能确认；可见对 strlen、CARRY4 的调用。 | 待确认 | — |
| [0x41df6280](0x41df6280.c) | `confstr` | 功能未能确认；可见对 coprocessor\_movefromRt、builtin\_strncpy 的调用。 | 待确认 | — |
| [0x41df64a8](0x41df64a8.c) | `FUN_41df64a8` | 功能未能确认；可见对 SBORROW4 的调用。 | 待确认 | — |
| [0x41df653c](0x41df653c.c) | `FUN_41df653c` | 功能未能确认；可见对 strncmp、strlen 的调用。 | 待确认 | — |
| [0x41df6930](0x41df6930.c) | `FUN_41df6930` | 功能未能确认；可见对 getenv、strchr 的调用。 | 待确认 | — |
| [0x41df6cf4](0x41df6cf4.c) | `FUN_41df6cf4` | 功能未能确认；可见调用方 getopt。 | 待确认 | — |
| [0x41df6d60](0x41df6d60.c) | `getopt` | 调用 FUN\_41df6cf4 并返回其结果。 | 已注释 | — |
| [0x41df6d78](0x41df6d78.c) | `__posix_getopt` | 将调用转交给 FUN\_41df6cf4，不传入参数。 | 已注释 | — |
| [0x41df6d90](0x41df6d90.c) | `getopt_long` | 将调用转交给 FUN\_41df6cf4，不传入参数。 | 已注释 | — |
| [0x41df6da8](0x41df6da8.c) | `FUN_41df6da8` | 将调用转交给 FUN\_41df6930，不传入参数。 | 已注释 | — |
| [0x41df6dc4](0x41df6dc4.c) | `getopt_long_only` | 将调用转交给 FUN\_41df6cf4，不传入参数。 | 已注释 | — |
| [0x41df6de0](0x41df6de0.c) | `FUN_41df6de0` | 将调用转交给 FUN\_41df6930，不传入参数。 | 已注释 | — |
| [0x41df6e00](0x41df6e00.c) | `sched_setparam` | 功能未能确认；可见对 software\_interrupt、coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41df6e20](0x41df6e20.c) | `sched_getparam` | 功能未能确认；可见对 software\_interrupt、coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41df6e40](0x41df6e40.c) | `sched_setscheduler` | 功能未能确认；可见对 software\_interrupt、coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41df6e60](0x41df6e60.c) | `sched_getscheduler` | 功能未能确认；可见对 software\_interrupt、coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41df6e80](0x41df6e80.c) | `sched_yield` | 功能未能确认；可见对 software\_interrupt、coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41df6ea0](0x41df6ea0.c) | `sched_get_priority_max` | 功能未能确认；可见对 software\_interrupt、coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41df6ec0](0x41df6ec0.c) | `sched_get_priority_min` | 功能未能确认；可见对 software\_interrupt、coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41df6ee0](0x41df6ee0.c) | `sched_rr_get_interval` | 功能未能确认；可见对 software\_interrupt、coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41df6ef8](0x41df6ef8.c) | `sched_getaffinity` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41df6f3c](0x41df6f3c.c) | `sched_setaffinity` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41df6fa8](0x41df6fa8.c) | `FUN_41df6fa8` | 功能未能确认；检查条件 \*param\_1 == 2。 | 待确认 | — |
| [0x41df7040](0x41df7040.c) | `FUN_41df7040` | 功能未能确认；可见对 fopen、fileno 的调用。 | 待确认 | — |
| [0x41df77c0](0x41df77c0.c) | `FUN_41df77c0` | 功能未能确认；可见对 getservbyname\_r、\_\_libc\_scratch\_buffer\_grow 的调用。 | 待确认 | — |
| [0x41df7848](0x41df7848.c) | `FUN_41df7848` | 功能未能确认；检查条件 \*param\_1 != 10。 | 待确认 | — |
| [0x41df7dc0](0x41df7dc0.c) | `FUN_41df7dc0` | 功能未能确认；可见分配清零的内存、复制指定字节数的内存的操作。 | 待确认 | — |
| [0x41df7eac](0x41df7eac.c) | `FUN_41df7eac` | 功能未能确认；可见对 \_\_inet\_aton\_exact、\_\_idna\_to\_dns\_encoding 的调用。 | 待确认 | — |
| [0x41df8ed0](0x41df8ed0.c) | `freeaddrinfo` | 功能未能确认；可见对 free 的调用。 | 待确认 | — |
| [0x41df8ef0](0x41df8ef0.c) | `getaddrinfo` | 功能未能确认；可见对 strtoul、freeaddrinfo 的调用。 | 待确认 | — |
| [0x41df9668](0x41df9668.c) | `gai_strerror` | 功能未能确认；可见对 dcgettext 的调用。 | 待确认 | — |
| [0x41df96b4](0x41df96b4.c) | `FUN_41df96b4` | 功能未能确认；可见复制字符串并分配存储空间、调整已分配内存的大小的操作。 | 待确认 | — |
| [0x41df9720](0x41df9720.c) | `FUN_41df9720` | 功能未能确认；可见对 \_\_assert\_fail、realloc 的调用。 | 待确认 | — |
| [0x41df9790](0x41df9790.c) | `FUN_41df9790` | 功能未能确认；可见调用方 wordexp。 | 待确认 | — |
| [0x41df97c4](0x41df97c4.c) | `FUN_41df97c4` | 功能未能确认；可见调用方 wordexp。 | 待确认 | — |
| [0x41df9858](0x41df9858.c) | `FUN_41df9858` | 功能未能确认；可见对 \_\_assert\_fail、realloc 的调用。 | 待确认 | — |
| [0x41df98ec](0x41df98ec.c) | `FUN_41df98ec` | 功能未能确认；可见对 pipe2、fork 的调用。 | 待确认 | — |
| [0x41df9d78](0x41df9d78.c) | `FUN_41df9d78` | 功能未能确认；可见调用方 wordexp。 | 待确认 | — |
| [0x41df9e40](0x41df9e40.c) | `FUN_41df9e40` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41df9efc](0x41df9efc.c) | `FUN_41df9efc` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41df9fa8](0x41df9fa8.c) | `FUN_41df9fa8` | 功能未能确认；可见对 software\_udf、coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41dfa038](0x41dfa038.c) | `FUN_41dfa038` | 功能未能确认；可见对 \_\_assert\_fail、strlen 的调用。 | 待确认 | — |
| [0x41dfa07c](0x41dfa07c.c) | `FUN_41dfa07c` | 功能未能确认；可见对 strchr、strnlen 的调用。 | 待确认 | — |
| [0x41dfa350](0x41dfa350.c) | `FUN_41dfa350` | 功能未能确认；根据 uVar3 分派处理分支。 | 待确认 | — |
| [0x41dfa618](0x41dfa618.c) | `FUN_41dfa618` | 功能未能确认；可见对 coprocessor\_movefromRt、memchr 的调用。 | 待确认 | — |
| [0x41dfb7b8](0x41dfb7b8.c) | `wordfree` | 功能未能确认；可见对 free 的调用。 | 待确认 | — |
| [0x41dfb7ec](0x41dfb7ec.c) | `wordexp` | 功能未能确认；可见对 wordfree、calloc 的调用。 | 待确认 | — |
| [0x41dfbe88](0x41dfbe88.c) | `pread` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41dfbf10](0x41dfbf10.c) | `pwrite` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41dfbf98](0x41dfbf98.c) | `pread64` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41dfc020](0x41dfc020.c) | `pwrite64` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41dfc0a8](0x41dfc0a8.c) | `FUN_41dfc0a8` | 功能未能确认；可见调整已分配内存的大小的操作。 | 待确认 | — |
| [0x41dfc0cc](0x41dfc0cc.c) | `posix_spawn_file_actions_init` | 调用 memset 按字节填充内存。 | 已注释 | — |
| [0x41dfc0dc](0x41dfc0dc.c) | `posix_spawn_file_actions_destroy` | 功能未能确认；可见对 free 的调用。 | 待确认 | — |
| [0x41dfc128](0x41dfc128.c) | `posix_spawn_file_actions_addclose` | 功能未能确认；函数体调用了 FUN\_41dfc22c、FUN\_41dfc0a8。 | 待确认 | — |
| [0x41dfc16c](0x41dfc16c.c) | `posix_spawn_file_actions_addopen` | 功能未能确认；可见复制字符串并分配存储空间的操作。 | 待确认 | — |
| [0x41dfc1d8](0x41dfc1d8.c) | `posix_spawn_file_actions_adddup2` | 功能未能确认；函数体调用了 FUN\_41dfc22c、FUN\_41dfc0a8。 | 待确认 | — |
| [0x41dfc22c](0x41dfc22c.c) | `FUN_41dfc22c` | 功能未能确认；可见对 sysconf 的调用。 | 待确认 | — |
| [0x41dfc24c](0x41dfc24c.c) | `posix_spawn_file_actions_addchdir_np` | 功能未能确认；可见复制字符串并分配存储空间的操作。 | 待确认 | — |
| [0x41dfc294](0x41dfc294.c) | `posix_spawn_file_actions_addfchdir_np` | 功能未能确认；函数体调用了 FUN\_41dfc0a8。 | 待确认 | — |
| [0x41dfc2c8](0x41dfc2c8.c) | `posix_spawnattr_init` | 调用 memset 按字节填充内存。 | 已注释 | — |
| [0x41dfc2d8](0x41dfc2d8.c) | `posix_spawnattr_destroy` | 直接返回常量 0。 | 已注释 | — |
| [0x41dfc2dc](0x41dfc2dc.c) | `posix_spawnattr_getsigdefault` | 调用 memcpy 复制指定字节数的内存。 | 已注释 | — |
| [0x41dfc2f0](0x41dfc2f0.c) | `posix_spawnattr_setsigdefault` | 调用 memcpy 复制指定字节数的内存。 | 已注释 | — |
| [0x41dfc300](0x41dfc300.c) | `posix_spawnattr_getflags` | 功能未能确认。 | 待确认 | — |
| [0x41dfc30c](0x41dfc30c.c) | `posix_spawnattr_setflags` | 功能未能确认。 | 待确认 | — |
| [0x41dfc31c](0x41dfc31c.c) | `posix_spawnattr_getpgroup` | 功能未能确认。 | 待确认 | — |
| [0x41dfc324](0x41dfc324.c) | `posix_spawnattr_setpgroup` | 功能未能确认。 | 待确认 | — |
| [0x41dfc32c](0x41dfc32c.c) | `posix_spawn` | 调用 FUN\_41dfc890 并返回其结果。 | 已注释 | — |
| [0x41dfc344](0x41dfc344.c) | `posix_spawnp` | 调用 FUN\_41dfc890 并返回其结果。 | 已注释 | — |
| [0x41dfc35c](0x41dfc35c.c) | `FUN_41dfc35c` | 功能未能确认；可见对 mmap、coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41dfc524](0x41dfc524.c) | `FUN_41dfc524` | 功能未能确认；可见对 sigprocmask、sched\_setparam 的调用。 | 待确认 | — |
| [0x41dfc890](0x41dfc890.c) | `FUN_41dfc890` | 将调用转交给 FUN\_41dfc35c，不传入参数。 | 已注释 | — |
| [0x41dfc8c0](0x41dfc8c0.c) | `posix_spawnattr_getsigmask` | 调用 memcpy 复制指定字节数的内存。 | 已注释 | — |
| [0x41dfc8d4](0x41dfc8d4.c) | `posix_spawnattr_getschedpolicy` | 功能未能确认。 | 待确认 | — |
| [0x41dfc8e0](0x41dfc8e0.c) | `posix_spawnattr_getschedparam` | 功能未能确认。 | 待确认 | — |
| [0x41dfc8ec](0x41dfc8ec.c) | `posix_spawnattr_setsigmask` | 调用 memcpy 复制指定字节数的内存。 | 已注释 | — |
| [0x41dfc8fc](0x41dfc8fc.c) | `posix_spawnattr_setschedpolicy` | 功能未能确认。 | 待确认 | — |
| [0x41dfc90c](0x41dfc90c.c) | `posix_spawnattr_setschedparam` | 功能未能确认。 | 待确认 | — |
| [0x41dfc918](0x41dfc918.c) | `posix_madvise` | 功能未能确认；函数体调用了 FUN\_41d88d10。 | 待确认 | — |
| [0x41dfc930](0x41dfc930.c) | `FUN_41dfc930` | 功能未能确认；可见对 getrlimit 的调用。 | 待确认 | — |
| [0x41dfc94c](0x41dfc94c.c) | `__sched_cpucount` | 功能未能确认；函数体调用了 FUN\_41e2f784。 | 待确认 | — |
| [0x41dfc978](0x41dfc978.c) | `__sched_cpualloc` | 分配堆内存 并返回调用结果。 | 已注释 | — |
| [0x41dfc984](0x41dfc984.c) | `__sched_cpufree` | 释放堆内存（free）。 | 已注释 | — |
| [0x41dfc988](0x41dfc988.c) | `sched_getcpu` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41dfc9c8](0x41dfc9c8.c) | `getcpu` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41dfc9f8](0x41dfc9f8.c) | `utime` | 功能未能确认；可见对 utimes 的调用。 | 待确认 | — |
| [0x41dfca18](0x41dfca18.c) | `mkfifo` | 功能未能确认；可见对 \_\_xmknod 的调用。 | 待确认 | — |
| [0x41dfca38](0x41dfca38.c) | `mkfifoat` | 功能未能确认；可见对 \_\_xmknodat 的调用。 | 待确认 | — |
| [0x41dfca5c](0x41dfca5c.c) | `__xstat` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41dfcac4](0x41dfcac4.c) | `__fxstat` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41dfcb2c](0x41dfcb2c.c) | `__lxstat` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41dfcb94](0x41dfcb94.c) | `__xstat64` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41dfcbc8](0x41dfcbc8.c) | `__fxstat64` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41dfcbfc](0x41dfcbfc.c) | `__lxstat64` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41dfcd7c](0x41dfcd7c.c) | `statx` | 功能未能确认；可见对 coprocessor\_movefromRt、\_\_fxstatat64 的调用。 | 待确认 | — |
| [0x41dfcdd4](0x41dfcdd4.c) | `__xmknod` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41dfce30](0x41dfce30.c) | `__xmknodat` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41dfce98](0x41dfce98.c) | `__fxstatat` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41dfcee0](0x41dfcee0.c) | `__fxstatat64` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41dfcf40](0x41dfcf40.c) | `statfs` | 功能未能确认；可见对 software\_interrupt、coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41dfcf60](0x41dfcf60.c) | `fstatfs` | 功能未能确认；可见对 software\_interrupt、coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41dfcf78](0x41dfcf78.c) | `statfs64` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41dfcfac](0x41dfcfac.c) | `fstatfs64` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41dfcfe0](0x41dfcfe0.c) | `statvfs` | 功能未能确认；可见对 statfs 的调用。 | 待确认 | — |
| [0x41dfd010](0x41dfd010.c) | `fstatvfs` | 功能未能确认；可见对 fstatfs 的调用。 | 待确认 | — |
| [0x41dfd03c](0x41dfd03c.c) | `statvfs64` | 功能未能确认；可见对 statfs64 的调用。 | 待确认 | — |
| [0x41dfd06c](0x41dfd06c.c) | `fstatvfs64` | 功能未能确认；可见对 fstatfs64 的调用。 | 待确认 | — |
| [0x41dfd0a0](0x41dfd0a0.c) | `umask` | 功能未能确认；可见对 software\_interrupt 的调用。 | 待确认 | — |
| [0x41dfd0b0](0x41dfd0b0.c) | `chmod` | 功能未能确认；可见对 software\_interrupt、coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41dfd0d0](0x41dfd0d0.c) | `fchmod` | 功能未能确认；可见对 software\_interrupt、coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41dfd0e8](0x41dfd0e8.c) | `lchmod` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41dfd100](0x41dfd100.c) | `fchmodat` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41dfd170](0x41dfd170.c) | `mkdir` | 功能未能确认；可见对 software\_interrupt、coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41dfd190](0x41dfd190.c) | `mkdirat` | 功能未能确认；可见对 software\_interrupt、coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41dfd1a8](0x41dfd1a8.c) | `open` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41dfd25c](0x41dfd25c.c) | `__open_2` | 功能未能确认；可见对 open、\_\_fortify\_fail 的调用。 | 待确认 | — |
| [0x41dfd288](0x41dfd288.c) | `open64` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41dfd340](0x41dfd340.c) | `__open64_2` | 功能未能确认；可见对 open64、\_\_fortify\_fail 的调用。 | 待确认 | — |
| [0x41dfd36c](0x41dfd36c.c) | `openat` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41dfd41c](0x41dfd41c.c) | `__openat_2` | 功能未能确认；可见对 \_\_fortify\_fail、openat 的调用。 | 待确认 | — |
| [0x41dfd448](0x41dfd448.c) | `openat64` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41dfd4fc](0x41dfd4fc.c) | `__openat64_2` | 功能未能确认；可见对 \_\_fortify\_fail、openat64 的调用。 | 待确认 | — |
| [0x41dfd528](0x41dfd528.c) | `read` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41dfd5a0](0x41dfd5a0.c) | `write` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41dfd618](0x41dfd618.c) | `lseek` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41dfd67c](0x41dfd67c.c) | `lseek64` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41dfd6c0](0x41dfd6c0.c) | `access` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41dfd6f0](0x41dfd6f0.c) | `euidaccess` | 功能未能确认；可见对 \_\_xstat64、geteuid 的调用。 | 待确认 | — |
| [0x41dfd7a0](0x41dfd7a0.c) | `faccessat` | 功能未能确认；可见对 coprocessor\_movefromRt、\_\_fxstatat64 的调用。 | 待确认 | — |
| [0x41dfd8ac](0x41dfd8ac.c) | `fcntl` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41dfda90](0x41dfda90.c) | `fcntl` | 功能未能确认；可见对 fcntl64 的调用。 | 待确认 | — |
| [0x41dfdab0](0x41dfdab0.c) | `fcntl64` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41dfdb60](0x41dfdb60.c) | `flock` | 功能未能确认；可见对 software\_interrupt、coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41dfdb78](0x41dfdb78.c) | `lockf` | 功能未能确认；可见对 fcntl、getpid 的调用。 | 待确认 | — |
| [0x41dfdc28](0x41dfdc28.c) | `lockf64` | 功能未能确认；可见对 fcntl64、fcntl 的调用。 | 待确认 | — |
| [0x41dfdcdc](0x41dfdcdc.c) | `close` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41dfdd50](0x41dfdd50.c) | `dup` | 功能未能确认；可见对 software\_interrupt、coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41dfdd70](0x41dfdd70.c) | `dup2` | 功能未能确认；可见对 software\_interrupt、coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41dfdd90](0x41dfdd90.c) | `dup3` | 功能未能确认；可见对 software\_interrupt、coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41dfddb0](0x41dfddb0.c) | `pipe` | 功能未能确认；可见对 software\_interrupt、coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41dfddd0](0x41dfddd0.c) | `pipe2` | 功能未能确认；可见对 software\_interrupt、coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41dfdde8](0x41dfdde8.c) | `creat` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41dfde5c](0x41dfde5c.c) | `creat64` | 调用 open64 并返回其结果。 | 已注释 | — |
| [0x41dfde70](0x41dfde70.c) | `chdir` | 功能未能确认；可见对 software\_interrupt、coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41dfde90](0x41dfde90.c) | `fchdir` | 功能未能确认；可见对 software\_interrupt、coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41dfdea8](0x41dfdea8.c) | `getcwd` | 功能未能确认；可见对 coprocessor\_movefromRt、getpagesize 的调用。 | 待确认 | — |
| [0x41dfe448](0x41dfe448.c) | `getwd` | 功能未能确认；可见对 coprocessor\_movefromRt、getcwd 的调用。 | 待确认 | — |
| [0x41dfe4ac](0x41dfe4ac.c) | `get_current_dir_name` | 读取 current\_dir\_name。 | 已注释 | — |
| [0x41dfe520](0x41dfe520.c) | `chown` | 功能未能确认；可见对 software\_interrupt、coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41dfe540](0x41dfe540.c) | `fchown` | 功能未能确认；可见对 software\_interrupt、coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41dfe560](0x41dfe560.c) | `lchown` | 功能未能确认；可见对 software\_interrupt、coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41dfe580](0x41dfe580.c) | `fchownat` | 功能未能确认；可见对 software\_interrupt、coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41dfe598](0x41dfe598.c) | `ttyname` | 功能未能确认；可见对 coprocessor\_movefromRt、tcgetattr 的调用。 | 待确认 | — |
| [0x41dfe7f0](0x41dfe7f0.c) | `ttyname_r` | 功能未能确认；可见对 coprocessor\_movefromRt、tcgetattr 的调用。 | 待确认 | — |
| [0x41dfea64](0x41dfea64.c) | `isatty` | 功能未能确认；可见对 tcgetattr 的调用。 | 待确认 | — |
| [0x41dfea80](0x41dfea80.c) | `link` | 功能未能确认；可见对 software\_interrupt、coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41dfeaa0](0x41dfeaa0.c) | `linkat` | 功能未能确认；可见对 software\_interrupt、coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41dfeac0](0x41dfeac0.c) | `symlink` | 功能未能确认；可见对 software\_interrupt、coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41dfeae0](0x41dfeae0.c) | `symlinkat` | 功能未能确认；可见对 software\_interrupt、coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41dfeb00](0x41dfeb00.c) | `readlink` | 功能未能确认；可见对 software\_interrupt、coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41dfeb20](0x41dfeb20.c) | `readlinkat` | 功能未能确认；可见对 software\_interrupt、coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41dfeb40](0x41dfeb40.c) | `unlink` | 功能未能确认；可见对 software\_interrupt、coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41dfeb60](0x41dfeb60.c) | `unlinkat` | 功能未能确认；可见对 software\_interrupt、coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41dfeb80](0x41dfeb80.c) | `rmdir` | 功能未能确认；可见对 software\_interrupt、coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41dfebdc](0x41dfebdc.c) | `FUN_41dfebdc` | 功能未能确认；可见对 tsearch 的调用。 | 待确认 | — |
| [0x41dfec18](0x41dfec18.c) | `FUN_41dfec18` | 功能未能确认；可见对 realloc、mempcpy 的调用。 | 待确认 | — |
| [0x41dfedd0](0x41dfedd0.c) | `FUN_41dfedd0` | 功能未能确认；可见对 opendir、coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41dff23c](0x41dff23c.c) | `FUN_41dff23c` | 功能未能确认；可见对 coprocessor\_movefromRt、strlen 的调用。 | 待确认 | — |
| [0x41dff5d0](0x41dff5d0.c) | `ftw` | 调用 FUN\_41dff23c 并返回其结果。 | 已注释 | — |
| [0x41dff5e8](0x41dff5e8.c) | `nftw` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41dff66c](0x41dff66c.c) | `FUN_41dff66c` | 功能未能确认；可见对 tsearch 的调用。 | 待确认 | — |
| [0x41dff6ac](0x41dff6ac.c) | `FUN_41dff6ac` | 功能未能确认；可见对 realloc、mempcpy 的调用。 | 待确认 | — |
| [0x41dff868](0x41dff868.c) | `FUN_41dff868` | 功能未能确认；可见对 opendir、coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41dffcd4](0x41dffcd4.c) | `FUN_41dffcd4` | 功能未能确认；可见对 coprocessor\_movefromRt、strlen 的调用。 | 待确认 | — |
| [0x41e00068](0x41e00068.c) | `ftw64` | 调用 FUN\_41dffcd4 并返回其结果。 | 已注释 | — |
| [0x41e00080](0x41e00080.c) | `nftw64` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e000b4](0x41e000b4.c) | `FUN_41e000b4` | 功能未能确认；可见对 realloc、qsort 的调用。 | 待确认 | — |
| [0x41e00130](0x41e00130.c) | `FUN_41e00130` | 功能未能确认；可见对 coprocessor\_movefromRt、realloc 的调用。 | 待确认 | — |
| [0x41e00184](0x41e00184.c) | `FUN_41e00184` | 功能未能确认；可见对 \_\_lxstat、coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e002a0](0x41e002a0.c) | `FUN_41e002a0` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x41e0031c](0x41e0031c.c) | `FUN_41e0031c` | 功能未能确认；可见对 open、\_\_fxstat64 的调用。 | 待确认 | — |
| [0x41e0040c](0x41e0040c.c) | `FUN_41e0040c` | 功能未能确认；可见对 opendir、coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e00908](0x41e00908.c) | `fts_open` | 功能未能确认；可见对 coprocessor\_movefromRt、calloc 的调用。 | 待确认 | — |
| [0x41e00b38](0x41e00b38.c) | `fts_close` | 功能未能确认；可见对 fchdir、close 的调用。 | 待确认 | — |
| [0x41e00bf0](0x41e00bf0.c) | `fts_read` | 功能未能确认；可见对 open、coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e00f84](0x41e00f84.c) | `fts_set` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e00fa8](0x41e00fa8.c) | `fts_children` | 功能未能确认；可见对 coprocessor\_movefromRt、open 的调用。 | 待确认 | — |
| [0x41e0106c](0x41e0106c.c) | `FUN_41e0106c` | 功能未能确认；可见对 realloc、qsort 的调用。 | 待确认 | — |
| [0x41e010e8](0x41e010e8.c) | `FUN_41e010e8` | 功能未能确认；可见对 coprocessor\_movefromRt、realloc 的调用。 | 待确认 | — |
| [0x41e0113c](0x41e0113c.c) | `FUN_41e0113c` | 功能未能确认；可见对 \_\_lxstat64、coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e01258](0x41e01258.c) | `FUN_41e01258` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x41e012d4](0x41e012d4.c) | `FUN_41e012d4` | 功能未能确认；可见对 open、\_\_fxstat64 的调用。 | 待确认 | — |
| [0x41e013c4](0x41e013c4.c) | `FUN_41e013c4` | 功能未能确认；可见对 opendir、coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e018c0](0x41e018c0.c) | `fts64_open` | 功能未能确认；可见对 coprocessor\_movefromRt、calloc 的调用。 | 待确认 | — |
| [0x41e01af0](0x41e01af0.c) | `fts64_close` | 功能未能确认；可见对 fchdir、close 的调用。 | 待确认 | — |
| [0x41e01ba8](0x41e01ba8.c) | `fts64_read` | 功能未能确认；可见对 open、coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e01f3c](0x41e01f3c.c) | `fts64_set` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e01f60](0x41e01f60.c) | `fts64_children` | 功能未能确认；可见对 coprocessor\_movefromRt、open 的调用。 | 待确认 | — |
| [0x41e02024](0x41e02024.c) | `poll` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e0209c](0x41e0209c.c) | `ppoll` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e02134](0x41e02134.c) | `posix_fadvise` | 功能未能确认；函数体调用了 FUN\_41d88d10。 | 待确认 | — |
| [0x41e02154](0x41e02154.c) | `posix_fadvise64` | 功能未能确认；函数体调用了 FUN\_41d88d10。 | 待确认 | — |
| [0x41e02170](0x41e02170.c) | `posix_fallocate` | 功能未能确认；可见对 fcntl、\_\_fxstat64 的调用。 | 待确认 | — |
| [0x41e022f0](0x41e022f0.c) | `posix_fallocate64` | 功能未能确认；可见对 CARRY4、fcntl 的调用。 | 待确认 | — |
| [0x41e024e0](0x41e024e0.c) | `sendfile` | 功能未能确认；可见对 software\_interrupt、coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e02500](0x41e02500.c) | `sendfile64` | 功能未能确认；可见对 software\_interrupt、coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e02518](0x41e02518.c) | `copy_file_range` | 复制 file\_range。 | 已注释 | — |
| [0x41e025a0](0x41e025a0.c) | `utimensat` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e025e8](0x41e025e8.c) | `futimens` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e026bc](0x41e026bc.c) | `FUN_41e026bc` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e02774](0x41e02774.c) | `FUN_41e02774` | 功能未能确认；可见调用方 statvfs。 | 待确认 | — |
| [0x41e027cc](0x41e027cc.c) | `FUN_41e027cc` | 功能未能确认；可见调用方 statvfs64。 | 待确认 | — |
| [0x41e02838](0x41e02838.c) | `sync_file_range` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e028c0](0x41e028c0.c) | `fallocate` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e02948](0x41e02948.c) | `fallocate64` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e029d8](0x41e029d8.c) | `__close_nocancel` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e02a08](0x41e02a08.c) | `FUN_41e02a08` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e02a7c](0x41e02a7c.c) | `FUN_41e02a7c` | 将调用转交给 FUN\_41e02a08。 | 已注释 | — |
| [0x41e02a9c](0x41e02a9c.c) | `__nanosleep_nocancel` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e02acc](0x41e02acc.c) | `__open_nocancel` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e02b2c](0x41e02b2c.c) | `__open64_nocancel` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e02b90](0x41e02b90.c) | `FUN_41e02b90` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e02bf8](0x41e02bf8.c) | `FUN_41e02bf8` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e02c58](0x41e02c58.c) | `__pause_nocancel` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e02c88](0x41e02c88.c) | `__read_nocancel` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e02cb8](0x41e02cb8.c) | `FUN_41e02cb8` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e02ce8](0x41e02ce8.c) | `__write_nocancel` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e02d18](0x41e02d18.c) | `FUN_41e02d18` | 功能未能确认；可见对 memset 的调用。 | 待确认 | — |
| [0x41e02da4](0x41e02da4.c) | `cfgetospeed` | 功能未能确认。 | 待确认 | — |
| [0x41e02db0](0x41e02db0.c) | `cfgetispeed` | 功能未能确认。 | 待确认 | — |
| [0x41e02dc4](0x41e02dc4.c) | `cfsetospeed` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e02e08](0x41e02e08.c) | `cfsetispeed` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e02e6c](0x41e02e6c.c) | `cfsetspeed` | 功能未能确认；可见对 coprocessor\_movefromRt、cfsetispeed 的调用。 | 待确认 | — |
| [0x41e02ec8](0x41e02ec8.c) | `tcsetattr` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e02f60](0x41e02f60.c) | `tcgetattr` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e03000](0x41e03000.c) | `tcgetpgrp` | 功能未能确认；可见对 ioctl 的调用。 | 待确认 | — |
| [0x41e03020](0x41e03020.c) | `tcsetpgrp` | 功能未能确认；可见对 ioctl 的调用。 | 待确认 | — |
| [0x41e03038](0x41e03038.c) | `tcdrain` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e030b4](0x41e030b4.c) | `tcflow` | 调用 ioctl 并返回其结果。 | 已注释 | — |
| [0x41e030c0](0x41e030c0.c) | `tcflush` | 调用 ioctl 并返回其结果。 | 已注释 | — |
| [0x41e030cc](0x41e030cc.c) | `tcsendbreak` | 功能未能确认；可见对 ioctl 的调用。 | 待确认 | — |
| [0x41e030f4](0x41e030f4.c) | `cfmakeraw` | 功能未能确认。 | 待确认 | — |
| [0x41e0312c](0x41e0312c.c) | `tcgetsid` | 功能未能确认；可见对 coprocessor\_movefromRt、ioctl 的调用。 | 待确认 | — |
| [0x41e031c4](0x41e031c4.c) | `getrlimit` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e031f4](0x41e031f4.c) | `setrlimit` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e03250](0x41e03250.c) | `getrlimit64` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e03288](0x41e03288.c) | `setrlimit64` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e032c0](0x41e032c0.c) | `getrusage` | 功能未能确认；可见对 software\_interrupt、coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e032d8](0x41e032d8.c) | `ulimit` | 功能未能确认；可见对 setrlimit、sysconf 的调用。 | 待确认 | — |
| [0x41e03364](0x41e03364.c) | `vlimit` | 功能未能确认；可见对 getrlimit、setrlimit 的调用。 | 待确认 | — |
| [0x41e033ac](0x41e033ac.c) | `FUN_41e033ac` | 功能未能确认；可见对 getrusage 的调用。 | 待确认 | — |
| [0x41e03424](0x41e03424.c) | `vtimes` | 功能未能确认；函数体调用了 FUN\_41e033ac。 | 待确认 | — |
| [0x41e0344c](0x41e0344c.c) | `getpriority` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e03490](0x41e03490.c) | `setpriority` | 功能未能确认；可见对 software\_interrupt、coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e034a8](0x41e034a8.c) | `nice` | 功能未能确认；可见对 coprocessor\_movefromRt、getpriority 的调用。 | 待确认 | — |
| [0x41e0352c](0x41e0352c.c) | `brk` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e03594](0x41e03594.c) | `sbrk` | 功能未能确认；可见对 brk、CARRY4 的调用。 | 待确认 | — |
| [0x41e03614](0x41e03614.c) | `sstk` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e03630](0x41e03630.c) | `ioctl` | 功能未能确认；可见对 software\_interrupt、coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e03648](0x41e03648.c) | `readv` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e036c0](0x41e036c0.c) | `writev` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e03738](0x41e03738.c) | `preadv` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e037c0](0x41e037c0.c) | `preadv64` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e0384c](0x41e0384c.c) | `pwritev` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e038d4](0x41e038d4.c) | `pwritev64` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e03960](0x41e03960.c) | `preadv2` | 功能未能确认；可见对 coprocessor\_movefromRt、readv 的调用。 | 待确认 | — |
| [0x41e03a48](0x41e03a48.c) | `preadv64v2` | 功能未能确认；可见对 coprocessor\_movefromRt、readv 的调用。 | 待确认 | — |
| [0x41e03b38](0x41e03b38.c) | `pwritev2` | 功能未能确认；可见对 coprocessor\_movefromRt、writev 的调用。 | 待确认 | — |
| [0x41e03c20](0x41e03c20.c) | `pwritev64v2` | 功能未能确认；可见对 coprocessor\_movefromRt、writev 的调用。 | 待确认 | — |
| [0x41e03d10](0x41e03d10.c) | `setreuid` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e03d7c](0x41e03d7c.c) | `setregid` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e03de8](0x41e03de8.c) | `seteuid` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e03e78](0x41e03e78.c) | `setegid` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e03f08](0x41e03f08.c) | `getpagesize` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 待确认 | — |
| [0x41e03f40](0x41e03f40.c) | `getdtablesize` | 功能未能确认；可见对 getrlimit 的调用。 | 待确认 | — |
| [0x41e03f5c](0x41e03f5c.c) | `gethostname` | 功能未能确认；可见对 uname、strlen 的调用。 | 待确认 | — |
| [0x41e03fc0](0x41e03fc0.c) | `sethostname` | 功能未能确认；可见对 software\_interrupt、coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e03fd8](0x41e03fd8.c) | `getdomainname` | 功能未能确认；可见对 uname、strlen 的调用。 | 待确认 | — |
| [0x41e04010](0x41e04010.c) | `setdomainname` | 功能未能确认；可见对 software\_interrupt、coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e04028](0x41e04028.c) | `select` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e040ac](0x41e040ac.c) | `pselect` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e04160](0x41e04160.c) | `acct` | 功能未能确认；可见对 software\_interrupt、coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e04180](0x41e04180.c) | `chroot` | 功能未能确认；可见对 software\_interrupt、coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e04198](0x41e04198.c) | `fsync` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e04210](0x41e04210.c) | `sync` | 功能未能确认；可见对 software\_interrupt、coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e04228](0x41e04228.c) | `fdatasync` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e042a0](0x41e042a0.c) | `syncfs` | 功能未能确认；可见对 software\_interrupt、coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e042b8](0x41e042b8.c) | `reboot` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e042f8](0x41e042f8.c) | `gethostid` | 功能未能确认；可见对 \_\_open\_nocancel、\_\_read\_nocancel 的调用。 | 待确认 | — |
| [0x41e043dc](0x41e043dc.c) | `sethostid` | 功能未能确认；可见对 \_\_open\_nocancel、\_\_write\_nocancel 的调用。 | 待确认 | — |
| [0x41e0444c](0x41e0444c.c) | `revoke` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e04470](0x41e04470.c) | `vhangup` | 功能未能确认；可见对 software\_interrupt、coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e04490](0x41e04490.c) | `swapon` | 功能未能确认；可见对 software\_interrupt、coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e044b0](0x41e044b0.c) | `swapoff` | 功能未能确认；可见对 software\_interrupt、coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e044c8](0x41e044c8.c) | `mktemp` | 功能未能确认；函数体调用了 FUN\_41da72dc。 | 待确认 | — |
| [0x41e044e4](0x41e044e4.c) | `mkstemp` | 调用 FUN\_41da72dc 并返回其结果。 | 已注释 | — |
| [0x41e044f0](0x41e044f0.c) | `mkstemp64` | 调用 FUN\_41da72dc 并返回其结果。 | 已注释 | — |
| [0x41e044fc](0x41e044fc.c) | `mkdtemp` | 功能未能确认；函数体调用了 FUN\_41da72dc。 | 待确认 | — |
| [0x41e04514](0x41e04514.c) | `mkostemp` | 调用 FUN\_41da72dc 并返回其结果。 | 已注释 | — |
| [0x41e04520](0x41e04520.c) | `mkostemp64` | 调用 FUN\_41da72dc 并返回其结果。 | 已注释 | — |
| [0x41e04530](0x41e04530.c) | `mkstemps` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e04554](0x41e04554.c) | `mkstemps64` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e0457c](0x41e0457c.c) | `mkostemps` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e045a0](0x41e045a0.c) | `mkostemps64` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e045c8](0x41e045c8.c) | `ualarm` | 功能未能确认；可见对 setitimer 的调用。 | 待确认 | — |
| [0x41e04604](0x41e04604.c) | `usleep` | 调用 nanosleep 按指定时间暂停执行。 | 已注释 | — |
| [0x41e0463c](0x41e0463c.c) | `gtty` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e0465c](0x41e0465c.c) | `stty` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e0467c](0x41e0467c.c) | `ptrace` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e04798](0x41e04798.c) | `FUN_41e04798` | 功能未能确认；可见对 setmntent、rewind 的调用。 | 待确认 | — |
| [0x41e047f0](0x41e047f0.c) | `setfsent` | 功能未能确认；可见返回表达式 iVar1 != 0。 | 待确认 | — |
| [0x41e04800](0x41e04800.c) | `getfsent` | 功能未能确认；可见对 getmntent\_r、hasmntopt 的调用。 | 待确认 | — |
| [0x41e0482c](0x41e0482c.c) | `getfsspec` | 功能未能确认；可见对 getmntent\_r、strcmp 的调用。 | 待确认 | — |
| [0x41e04868](0x41e04868.c) | `getfsfile` | 功能未能确认；可见对 getmntent\_r、strcmp 的调用。 | 待确认 | — |
| [0x41e048a4](0x41e048a4.c) | `endfsent` | 功能未能确认；可见对 endmntent 的调用。 | 待确认 | — |
| [0x41e048d4](0x41e048d4.c) | `getmntent` | 功能未能确认；可见对 getmntent\_r 的调用。 | 待确认 | — |
| [0x41e04974](0x41e04974.c) | `FUN_41e04974` | 功能未能确认；可见调用方 getmntent\_r。 | 待确认 | — |
| [0x41e04a04](0x41e04a04.c) | `setmntent` | 功能未能确认；可见对 strlen、mempcpy 的调用。 | 待确认 | — |
| [0x41e04a50](0x41e04a50.c) | `endmntent` | 功能未能确认；可见关闭文件流的操作。 | 待确认 | — |
| [0x41e04a60](0x41e04a60.c) | `getmntent_r` | 功能未能确认；可见对 fgets\_unlocked、strchr 的调用。 | 待确认 | — |
| [0x41e04c20](0x41e04c20.c) | `addmntent` | 功能未能确认；可见对 fseek、strlen 的调用。 | 待确认 | — |
| [0x41e04fc0](0x41e04fc0.c) | `hasmntopt` | 功能未能确认；可见计算字符串长度、查找子串的操作。 | 待确认 | — |
| [0x41e05018](0x41e05018.c) | `utimes` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e05048](0x41e05048.c) | `lutimes` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e050cc](0x41e050cc.c) | `futimes` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e0514c](0x41e0514c.c) | `futimesat` | 功能未能确认；可见对 futimes、coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e05180](0x41e05180.c) | `truncate` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e051b0](0x41e051b0.c) | `ftruncate` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e051e0](0x41e051e0.c) | `truncate64` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e05210](0x41e05210.c) | `ftruncate64` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e05240](0x41e05240.c) | `chflags` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e05260](0x41e05260.c) | `fchflags` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e05280](0x41e05280.c) | `insque` | 功能未能确认。 | 待确认 | — |
| [0x41e05298](0x41e05298.c) | `remque` | 功能未能确认。 | 待确认 | — |
| [0x41e052a8](0x41e052a8.c) | `FUN_41e052a8` | 功能未能确认；可见调用方 getttyent。 | 待确认 | — |
| [0x41e05370](0x41e05370.c) | `setttyent` | 功能未能确认；可见对 fopen、rewind 的调用。 | 待确认 | — |
| [0x41e053b0](0x41e053b0.c) | `getttyent` | 功能未能确认；可见对 setttyent、coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e05640](0x41e05640.c) | `getttynam` | 功能未能确认；可见对 setttyent、getttyent 的调用。 | 待确认 | — |
| [0x41e05678](0x41e05678.c) | `endttyent` | 功能未能确认；可见关闭文件流的操作。 | 待确认 | — |
| [0x41e0569c](0x41e0569c.c) | `FUN_41e0569c` | 功能未能确认；可见对 fopen、fileno 的调用。 | 待确认 | — |
| [0x41e05828](0x41e05828.c) | `getusershell` | 功能未能确认；函数体调用了 FUN\_41e0569c。 | 待确认 | — |
| [0x41e05854](0x41e05854.c) | `endusershell` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x41e05874](0x41e05874.c) | `setusershell` | 将 FUN\_41e0569c() 写入 DAT\_41e633f8。 | 已注释 | — |
| [0x41e05888](0x41e05888.c) | `getpass` | 功能未能确认；可见对 fopen、fileno 的调用。 | 待确认 | — |
| [0x41e059d4](0x41e059d4.c) | `ttyslot` | 功能未能确认；可见对 sysconf、setttyent 的调用。 | 待确认 | — |
| [0x41e05a40](0x41e05a40.c) | `FUN_41e05a40` | 功能未能确认；可见对 coprocessor\_movefromRt、strncpy 的调用。 | 待确认 | — |
| [0x41e05b58](0x41e05b58.c) | `FUN_41e05b58` | 功能未能确认；可见对 close 的调用。 | 待确认 | — |
| [0x41e05bb0](0x41e05bb0.c) | `FUN_41e05bb0` | 功能未能确认；可见对 coprocessor\_movefromRt、syslog 的调用。 | 待确认 | — |
| [0x41e05fa8](0x41e05fa8.c) | `syslog` | 功能未能确认；函数体调用了 FUN\_41e05bb0。 | 待确认 | — |
| [0x41e05fc8](0x41e05fc8.c) | `vsyslog` | 将调用转交给 FUN\_41e05bb0，不传入参数。 | 已注释 | — |
| [0x41e05fcc](0x41e05fcc.c) | `__syslog_chk` | 功能未能确认；检查条件 param\_2 &lt; 1。 | 待确认 | — |
| [0x41e05ff4](0x41e05ff4.c) | `__vsyslog_chk` | 功能未能确认；检查条件 param\_2 &lt; 1。 | 待确认 | — |
| [0x41e06004](0x41e06004.c) | `openlog` | 功能未能确认；可见对 ExclusiveAccess、hasExclusiveAccess 的调用。 | 待确认 | — |
| [0x41e06054](0x41e06054.c) | `closelog` | 功能未能确认；可见对 ExclusiveAccess、hasExclusiveAccess 的调用。 | 待确认 | — |
| [0x41e060bc](0x41e060bc.c) | `setlogmask` | 功能未能确认。 | 待确认 | — |
| [0x41e060d0](0x41e060d0.c) | `syscall` | 功能未能确认；可见对 software\_interrupt、coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e060f0](0x41e060f0.c) | `daemon` | 功能未能确认；可见对 fork、setsid 的调用。 | 待确认 | — |
| [0x41e061c0](0x41e061c0.c) | `mmap` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e06210](0x41e06210.c) | `mmap64` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e06280](0x41e06280.c) | `munmap` | 功能未能确认；可见对 software\_interrupt、coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e062a0](0x41e062a0.c) | `mprotect` | 功能未能确认；可见对 software\_interrupt、coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e062b8](0x41e062b8.c) | `msync` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e06330](0x41e06330.c) | `madvise` | 功能未能确认；可见对 software\_interrupt、coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e06350](0x41e06350.c) | `mincore` | 功能未能确认；可见对 software\_interrupt、coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e06370](0x41e06370.c) | `remap_file_pages` | 功能未能确认；可见对 software\_interrupt、coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e06390](0x41e06390.c) | `mlock` | 功能未能确认；可见对 software\_interrupt、coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e063b0](0x41e063b0.c) | `munlock` | 功能未能确认；可见对 software\_interrupt、coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e063d0](0x41e063d0.c) | `mlockall` | 功能未能确认；可见对 software\_interrupt、coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e063f0](0x41e063f0.c) | `munlockall` | 功能未能确认；可见对 software\_interrupt、coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e06408](0x41e06408.c) | `fcvt` | 功能未能确认；可见对 fcvt\_r 的调用。 | 待确认 | — |
| [0x41e06484](0x41e06484.c) | `ecvt` | 功能未能确认；可见对 ecvt\_r 的调用。 | 待确认 | — |
| [0x41e064a4](0x41e064a4.c) | `gcvt` | 功能未能确认；可见对 sprintf 的调用。 | 待确认 | — |
| [0x41e064d0](0x41e064d0.c) | `fcvt_r` | 功能未能确认；可见对 coprocessor\_movefromRt、ABS 的调用。 | 待确认 | — |
| [0x41e066d8](0x41e066d8.c) | `ecvt_r` | 功能未能确认；可见对 ABS、fcvt\_r 的调用。 | 待确认 | — |
| [0x41e06830](0x41e06830.c) | `qfcvt` | 功能未能确认；可见对 qfcvt\_r 的调用。 | 待确认 | — |
| [0x41e068ac](0x41e068ac.c) | `qecvt` | 功能未能确认；可见对 qecvt\_r 的调用。 | 待确认 | — |
| [0x41e068cc](0x41e068cc.c) | `qgcvt` | 功能未能确认；可见对 sprintf 的调用。 | 待确认 | — |
| [0x41e068f8](0x41e068f8.c) | `qfcvt_r` | 功能未能确认；可见对 coprocessor\_movefromRt、ABS 的调用。 | 待确认 | — |
| [0x41e06b00](0x41e06b00.c) | `qecvt_r` | 功能未能确认；可见对 ABS、qfcvt\_r 的调用。 | 待确认 | — |
| [0x41e06c58](0x41e06c58.c) | `hdestroy` | 将调用转交给 hdestroy\_r。 | 已注释 | — |
| [0x41e06c64](0x41e06c64.c) | `hsearch` | 功能未能确认；可见对 hsearch\_r 的调用。 | 待确认 | — |
| [0x41e06c88](0x41e06c88.c) | `hcreate` | 调用 hcreate\_r 并返回其结果。 | 已注释 | — |
| [0x41e06c94](0x41e06c94.c) | `hcreate_r` | 功能未能确认；可见对 coprocessor\_movefromRt、calloc 的调用。 | 待确认 | — |
| [0x41e06d28](0x41e06d28.c) | `hdestroy_r` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e06d50](0x41e06d50.c) | `hsearch_r` | 功能未能确认；可见对 strlen、coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e06e9c](0x41e06e9c.c) | `FUN_41e06e9c` | 功能未能确认；可见间接跳转，跳转表未能完全还原。 | 待确认 | unresolved 跳转目标未完全恢复（0x41e06ee2、0x41e06ed8） .text Thumb，入口 ldr r3, \[r0, #4\]。核对间接跳转目标及返回寄存器 |
| [0x41e06ef8](0x41e06ef8.c) | `FUN_41e06ef8` | 功能未能确认；可见间接跳转，跳转表未能完全还原。 | 待确认 | unresolved 跳转目标未完全恢复（0x41e06f3e、0x41e06f34） .text Thumb，入口 ldr r3, \[r0, #4\]。核对间接跳转目标及返回寄存器 |
| [0x41e06f54](0x41e06f54.c) | `FUN_41e06f54` | 功能未能确认；检查 param\_1\[1\] 与掩码 0xfffffffe 按位与的结果是否为零。 | 待确认 | — |
| [0x41e06f88](0x41e06f88.c) | `FUN_41e06f88` | 功能未能确认；检查条件 param\_6 == 1。 | 待确认 | — |
| [0x41e070a4](0x41e070a4.c) | `tsearch` | 功能未能确认；检查 uVar3 与掩码 0xfffffffe 按位与的结果是否为零。 | 待确认 | — |
| [0x41e07178](0x41e07178.c) | `tfind` | 功能未能确认。 | 待确认 | — |
| [0x41e071b8](0x41e071b8.c) | `tdelete` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x41e075b4](0x41e075b4.c) | `twalk` | 功能未能确认；函数体调用了 FUN\_41e06e9c。 | 待确认 | — |
| [0x41e075c4](0x41e075c4.c) | `twalk_r` | 功能未能确认；函数体调用了 FUN\_41e06ef8。 | 待确认 | — |
| [0x41e075d0](0x41e075d0.c) | `tdestroy` | 功能未能确认；函数体调用了 FUN\_41e06f54。 | 待确认 | — |
| [0x41e075d8](0x41e075d8.c) | `lsearch` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x41e07628](0x41e07628.c) | `lfind` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x41e07668](0x41e07668.c) | `FUN_41e07668` | 功能未能确认；检查条件 param\_1 != 0。 | 待确认 | — |
| [0x41e076bc](0x41e076bc.c) | `FUN_41e076bc` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e07754](0x41e07754.c) | `vwarn` | 将调用转交给 FUN\_41e076bc。 | 已注释 | — |
| [0x41e0775c](0x41e0775c.c) | `vwarnx` | 将调用转交给 FUN\_41e07668。 | 已注释 | — |
| [0x41e07764](0x41e07764.c) | `warn` | 功能未能确认；函数体调用了 FUN\_41e076bc。 | 待确认 | — |
| [0x41e07784](0x41e07784.c) | `warnx` | 功能未能确认；函数体调用了 FUN\_41e07668。 | 待确认 | — |
| [0x41e077a4](0x41e077a4.c) | `verr` | 功能未能确认；可见对 exit 的调用。 | 待确认 | — |
| [0x41e077b8](0x41e077b8.c) | `verrx` | 功能未能确认；可见对 exit 的调用。 | 待确认 | — |
| [0x41e077cc](0x41e077cc.c) | `err` | 功能未能确认；可见对 verr 的调用。 | 待确认 | — |
| [0x41e077e0](0x41e077e0.c) | `errx` | 功能未能确认；可见对 verrx 的调用。 | 待确认 | — |
| [0x41e077f4](0x41e077f4.c) | `FUN_41e077f4` | 功能未能确认；可见对 strerror\_r 的调用。 | 待确认 | — |
| [0x41e0781c](0x41e0781c.c) | `FUN_41e0781c` | 功能未能确认；可见对 coprocessor\_movefromRt、fputws\_unlocked 的调用。 | 待确认 | — |
| [0x41e078a4](0x41e078a4.c) | `FUN_41e078a4` | 功能未能确认；可见刷新流缓冲区的操作。 | 待确认 | — |
| [0x41e07958](0x41e07958.c) | `error` | 功能未能确认；函数体调用了 FUN\_41e078a4。 | 待确认 | — |
| [0x41e07978](0x41e07978.c) | `FUN_41e07978` | 功能未能确认；可见比较两个字符串、刷新流缓冲区的操作。 | 待确认 | — |
| [0x41e07a90](0x41e07a90.c) | `error_at_line` | 将调用转交给 FUN\_41e07978，不传入参数。 | 已注释 | — |
| [0x41e07aac](0x41e07aac.c) | `ustat` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e07afc](0x41e07afc.c) | `FUN_41e07afc` | 功能未能确认；可见对 memchr、memmove 的调用。 | 待确认 | — |
| [0x41e07c2c](0x41e07c2c.c) | `get_nprocs` | 读取 nprocs。 | 已注释 | — |
| [0x41e07e10](0x41e07e10.c) | `get_nprocs_conf` | 读取 nprocs\_conf。 | 已注释 | — |
| [0x41e07e8c](0x41e07e8c.c) | `get_phys_pages` | 读取 phys\_pages。 | 已注释 | — |
| [0x41e07ea4](0x41e07ea4.c) | `get_avphys_pages` | 读取 avphys\_pages。 | 已注释 | — |
| [0x41e07ebc](0x41e07ebc.c) | `dirname` | 功能未能确认；可见对 rindex、memrchr 的调用。 | 待确认 | — |
| [0x41e07f30](0x41e07f30.c) | `getloadavg` | 功能未能确认；可见对 \_\_open\_nocancel、\_\_read\_nocancel 的调用。 | 待确认 | — |
| [0x41e07fb4](0x41e07fb4.c) | `FUN_41e07fb4` | 功能未能确认；可见调用方 sysconf。 | 待确认 | — |
| [0x41e07fd0](0x41e07fd0.c) | `fgetxattr` | 功能未能确认；可见对 software\_interrupt、coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e07ff0](0x41e07ff0.c) | `flistxattr` | 功能未能确认；可见对 software\_interrupt、coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e08010](0x41e08010.c) | `fremovexattr` | 功能未能确认；可见对 software\_interrupt、coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e08030](0x41e08030.c) | `fsetxattr` | 功能未能确认；可见对 software\_interrupt、coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e08050](0x41e08050.c) | `getxattr` | 功能未能确认；可见对 software\_interrupt、coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e08070](0x41e08070.c) | `listxattr` | 功能未能确认；可见对 software\_interrupt、coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e08090](0x41e08090.c) | `lgetxattr` | 功能未能确认；可见对 software\_interrupt、coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e080b0](0x41e080b0.c) | `llistxattr` | 功能未能确认；可见对 software\_interrupt、coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e080d0](0x41e080d0.c) | `lremovexattr` | 功能未能确认；可见对 software\_interrupt、coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e080f0](0x41e080f0.c) | `lsetxattr` | 功能未能确认；可见对 software\_interrupt、coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e08110](0x41e08110.c) | `removexattr` | 功能未能确认；可见对 software\_interrupt、coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e08130](0x41e08130.c) | `setxattr` | 功能未能确认；可见对 software\_interrupt、coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e08148](0x41e08148.c) | `getauxval` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e08198](0x41e08198.c) | `__libc_ifunc_impl_list` | 功能未能确认；可见比较两个字符串的操作。 | 待确认 | — |
| [0x41e08228](0x41e08228.c) | `gnu_dev_major` | 功能未能确认。 | 待确认 | — |
| [0x41e08244](0x41e08244.c) | `gnu_dev_minor` | 功能未能确认。 | 待确认 | — |
| [0x41e08258](0x41e08258.c) | `gnu_dev_makedev` | 功能未能确认。 | 待确认 | — |
| [0x41e082b8](0x41e082b8.c) | `__libc_allocate_once_slow` | 功能未能确认；可见对 DataMemoryBarrier、ExclusiveAccess 的调用。 | 待确认 | — |
| [0x41e08304](0x41e08304.c) | `FUN_41e08304` | 功能未能确认；可见对 rindex 的调用。 | 待确认 | — |
| [0x41e0833c](0x41e0833c.c) | `ioperm` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e08354](0x41e08354.c) | `iopl` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e0836c](0x41e0836c.c) | `outb` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x41e08370](0x41e08370.c) | `outw` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x41e08374](0x41e08374.c) | `outl` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x41e08378](0x41e08378.c) | `inb` | 直接返回常量 0。 | 已注释 | — |
| [0x41e0837c](0x41e0837c.c) | `inw` | 直接返回常量 0。 | 已注释 | — |
| [0x41e08380](0x41e08380.c) | `inl` | 直接返回常量 0。 | 已注释 | — |
| [0x41e08384](0x41e08384.c) | `sysctl` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e083d0](0x41e083d0.c) | `clone` | 功能未能确认；可见对 software\_interrupt、umount2 的调用。 | 待确认 | — |
| [0x41e08414](0x41e08414.c) | `umount` | 调用 umount2 并返回其结果。 | 已注释 | — |
| [0x41e08420](0x41e08420.c) | `umount2` | 功能未能确认；可见对 software\_interrupt、coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e08438](0x41e08438.c) | `readahead` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e08470](0x41e08470.c) | `setfsuid` | 功能未能确认；可见对 software\_interrupt 的调用。 | 待确认 | — |
| [0x41e08480](0x41e08480.c) | `setfsgid` | 功能未能确认；可见对 software\_interrupt 的调用。 | 待确认 | — |
| [0x41e0848c](0x41e0848c.c) | `epoll_pwait` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e08514](0x41e08514.c) | `signalfd` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e08550](0x41e08550.c) | `eventfd` | 功能未能确认；可见对 software\_interrupt、coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e08568](0x41e08568.c) | `eventfd_read` | 功能未能确认；可见对 read 的调用。 | 待确认 | — |
| [0x41e0857c](0x41e0857c.c) | `eventfd_write` | 功能未能确认；可见对 write 的调用。 | 待确认 | — |
| [0x41e0859c](0x41e0859c.c) | `prlimit` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e08690](0x41e08690.c) | `personality` | 功能未能确认；可见对 software\_interrupt 的调用。 | 待确认 | — |
| [0x41e0869c](0x41e0869c.c) | `epoll_wait` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e0871c](0x41e0871c.c) | `tee` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e0879c](0x41e0879c.c) | `vmsplice` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e0881c](0x41e0881c.c) | `splice` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e088a4](0x41e088a4.c) | `open_by_handle_at` | 打开 by\_handle\_at。 | 已注释 | — |
| [0x41e0891c](0x41e0891c.c) | `mlock2` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e0899c](0x41e0899c.c) | `pkey_mprotect` | 功能未能确认；可见对 mprotect、coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e089d4](0x41e089d4.c) | `pkey_set` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e089ec](0x41e089ec.c) | `pkey_get` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e08a10](0x41e08a10.c) | `prlimit64` | 功能未能确认；可见对 software\_interrupt、coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e08a30](0x41e08a30.c) | `fanotify_mark` | 功能未能确认；可见对 software\_interrupt、coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e08a50](0x41e08a50.c) | `adjtimex` | 功能未能确认；可见对 software\_interrupt、coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e08a70](0x41e08a70.c) | `bdflush` | 功能未能确认；可见对 software\_interrupt、coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e08a90](0x41e08a90.c) | `capget` | 功能未能确认；可见对 software\_interrupt、coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e08ab0](0x41e08ab0.c) | `capset` | 功能未能确认；可见对 software\_interrupt、coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e08ad0](0x41e08ad0.c) | `clock_adjtime` | 功能未能确认；可见对 software\_interrupt、coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e08af0](0x41e08af0.c) | `delete_module` | 删除 module。 | 已注释 | — |
| [0x41e08b10](0x41e08b10.c) | `epoll_create` | 功能未能确认；可见对 software\_interrupt、coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e08b30](0x41e08b30.c) | `epoll_create1` | 功能未能确认；可见对 software\_interrupt、coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e08b50](0x41e08b50.c) | `epoll_ctl` | 功能未能确认；可见对 software\_interrupt、coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e08b70](0x41e08b70.c) | `init_module` | 初始化 module。 | 已注释 | — |
| [0x41e08b90](0x41e08b90.c) | `inotify_add_watch` | 功能未能确认；可见对 software\_interrupt、coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e08bb0](0x41e08bb0.c) | `inotify_init` | 功能未能确认；可见对 software\_interrupt、coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e08bd0](0x41e08bd0.c) | `inotify_init1` | 功能未能确认；可见对 software\_interrupt、coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e08bf0](0x41e08bf0.c) | `inotify_rm_watch` | 功能未能确认；可见对 software\_interrupt、coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e08c10](0x41e08c10.c) | `klogctl` | 功能未能确认；可见对 software\_interrupt、coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e08c30](0x41e08c30.c) | `mount` | 功能未能确认；可见对 software\_interrupt、coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e08c50](0x41e08c50.c) | `mremap` | 功能未能确认；可见对 software\_interrupt、coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e08c70](0x41e08c70.c) | `nfsservctl` | 功能未能确认；可见对 software\_interrupt、coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e08c90](0x41e08c90.c) | `pivot_root` | 功能未能确认；可见对 software\_interrupt、coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e08cb0](0x41e08cb0.c) | `prctl` | 功能未能确认；可见对 software\_interrupt、coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e08cd0](0x41e08cd0.c) | `quotactl` | 功能未能确认；可见对 software\_interrupt、coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e08cf0](0x41e08cf0.c) | `sysinfo` | 功能未能确认；可见对 software\_interrupt、coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e08d10](0x41e08d10.c) | `unshare` | 功能未能确认；可见对 software\_interrupt、coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e08d30](0x41e08d30.c) | `uselib` | 功能未能确认；可见对 software\_interrupt、coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e08d50](0x41e08d50.c) | `timerfd_create` | 功能未能确认；可见对 software\_interrupt、coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e08d70](0x41e08d70.c) | `timerfd_settime` | 功能未能确认；可见对 software\_interrupt、coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e08d90](0x41e08d90.c) | `timerfd_gettime` | 功能未能确认；可见对 software\_interrupt、coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e08db0](0x41e08db0.c) | `fanotify_init` | 功能未能确认；可见对 software\_interrupt、coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e08dd0](0x41e08dd0.c) | `name_to_handle_at` | 功能未能确认；可见对 software\_interrupt、coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e08df0](0x41e08df0.c) | `setns` | 功能未能确认；可见对 software\_interrupt、coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e08e10](0x41e08e10.c) | `process_vm_readv` | 功能未能确认；可见对 software\_interrupt、coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e08e30](0x41e08e30.c) | `process_vm_writev` | 功能未能确认；可见对 software\_interrupt、coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e08e50](0x41e08e50.c) | `memfd_create` | 功能未能确认；可见对 software\_interrupt、coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e08e70](0x41e08e70.c) | `pkey_alloc` | 功能未能确认；可见对 software\_interrupt、coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e08e90](0x41e08e90.c) | `pkey_free` | 功能未能确认；可见对 software\_interrupt、coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e08eb0](0x41e08eb0.c) | `gettid` | 将调用转交给 software\_interrupt。 | 已注释 | — |
| [0x41e08ec0](0x41e08ec0.c) | `tgkill` | 功能未能确认；可见对 software\_interrupt、coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e08ed8](0x41e08ed8.c) | `query_module` | 查询 module。 | 已注释 | — |
| [0x41e08ef0](0x41e08ef0.c) | `accept` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e08f70](0x41e08f70.c) | `bind` | 功能未能确认；可见对 software\_interrupt、coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e08f88](0x41e08f88.c) | `connect` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e09000](0x41e09000.c) | `getpeername` | 功能未能确认；可见对 software\_interrupt、coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e09020](0x41e09020.c) | `getsockname` | 功能未能确认；可见对 software\_interrupt、coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e09040](0x41e09040.c) | `getsockopt` | 功能未能确认；可见对 software\_interrupt、coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e09060](0x41e09060.c) | `listen` | 功能未能确认；可见对 software\_interrupt、coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e09078](0x41e09078.c) | `recv` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e090f8](0x41e090f8.c) | `recvfrom` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e09180](0x41e09180.c) | `recvmsg` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e091f8](0x41e091f8.c) | `send` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e09278](0x41e09278.c) | `sendmsg` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e092f0](0x41e092f0.c) | `sendto` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e09380](0x41e09380.c) | `setsockopt` | 功能未能确认；可见对 software\_interrupt、coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e093a0](0x41e093a0.c) | `shutdown` | 功能未能确认；可见对 software\_interrupt、coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e093c0](0x41e093c0.c) | `socket` | 功能未能确认；可见对 software\_interrupt、coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e093e0](0x41e093e0.c) | `socketpair` | 功能未能确认；可见对 software\_interrupt、coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e093f8](0x41e093f8.c) | `isfdtype` | 功能未能确认；可见对 coprocessor\_movefromRt、\_\_fxstat64 的调用。 | 待确认 | — |
| [0x41e09438](0x41e09438.c) | `FUN_41e09438` | 功能未能确认；可见对 \_\_assert\_fail、socket 的调用。 | 待确认 | — |
| [0x41e09568](0x41e09568.c) | `sockatmark` | 功能未能确认；可见对 ioctl 的调用。 | 待确认 | — |
| [0x41e09584](0x41e09584.c) | `accept4` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e09604](0x41e09604.c) | `recvmmsg` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e09688](0x41e09688.c) | `sendmmsg` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e09708](0x41e09708.c) | `__libc_sa_len` | 功能未能确认。 | 待确认 | — |
| [0x41e09724](0x41e09724.c) | `__cmsg_nxthdr` | 功能未能确认。 | 待确认 | — |
| [0x41e09760](0x41e09760.c) | `ftok` | 功能未能确认；可见对 \_\_xstat64 的调用。 | 待确认 | — |
| [0x41e09790](0x41e09790.c) | `msgsnd` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e09810](0x41e09810.c) | `msgrcv` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e09894](0x41e09894.c) | `msgget` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e098c4](0x41e098c4.c) | `msgctl` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e098f8](0x41e098f8.c) | `semop` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e09928](0x41e09928.c) | `semget` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e09958](0x41e09958.c) | `semctl` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e099c0](0x41e099c0.c) | `semtimedop` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e099f0](0x41e099f0.c) | `shmat` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e09a20](0x41e09a20.c) | `shmdt` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e09a50](0x41e09a50.c) | `shmget` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e09a80](0x41e09a80.c) | `shmctl` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e09ac8](0x41e09ac8.c) | `FUN_41e09ac8` | 功能未能确认；可见对 getenv、strlen 的调用。 | 待确认 | — |
| [0x41e09e28](0x41e09e28.c) | `moncontrol` | 功能未能确认；可见对 profil 的调用。 | 待确认 | — |
| [0x41e09e50](0x41e09e50.c) | `monstartup` | 功能未能确认；可见对 calloc、\_\_write\_nocancel 的调用。 | 待确认 | — |
| [0x41e09f94](0x41e09f94.c) | `_mcleanup` | 功能未能确认；可见对 moncontrol 的调用。 | 待确认 | — |
| [0x41e09fc0](0x41e09fc0.c) | `FUN_41e09fc0` | 功能未能确认；可见对 ExclusiveAccess、hasExclusiveAccess 的调用。 | 待确认 | — |
| [0x41e0a0ac](0x41e0a0ac.c) | `profil_counter` | 功能未能确认。 | 待确认 | — |
| [0x41e0a0e4](0x41e0a0e4.c) | `profil` | 功能未能确认；可见对 setitimer、sigaction 的调用。 | 待确认 | — |
| [0x41e0a204](0x41e0a204.c) | `FUN_41e0a204` | 功能未能确认；检查条件 param\_2 == 0。 | 待确认 | — |
| [0x41e0a320](0x41e0a320.c) | `FUN_41e0a320` | 功能未能确认；可见调整已分配内存的大小、移动可重叠的内存区间的操作。 | 待确认 | — |
| [0x41e0a3e4](0x41e0a3e4.c) | `sprofil` | 功能未能确认；可见对 \_\_profile\_frequency、qsort 的调用。 | 待确认 | — |
| [0x41e0a6d8](0x41e0a6d8.c) | `__profile_frequency` | 返回全局数据 \_DAT\_41e65034。 | 已注释 | — |
| [0x41e0a6f0](0x41e0a6f0.c) | `__gnu_mcount_nc` | 功能未能确认；函数体调用了 FUN\_41e09fc0。 | 待确认 | — |
| [0x41e0a710](0x41e0a710.c) | `mcount` | 功能未能确认；函数体调用了 FUN\_41e09fc0。 | 待确认 | — |
| [0x41e0a72c](0x41e0a72c.c) | `iswalnum` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e0a7b8](0x41e0a7b8.c) | `iswalpha` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e0a844](0x41e0a844.c) | `iswblank` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e0a8d0](0x41e0a8d0.c) | `iswcntrl` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e0a95c](0x41e0a95c.c) | `iswdigit` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e0a9d8](0x41e0a9d8.c) | `iswlower` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e0aa64](0x41e0aa64.c) | `iswgraph` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e0aaf8](0x41e0aaf8.c) | `iswprint` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e0ab84](0x41e0ab84.c) | `iswpunct` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e0ac10](0x41e0ac10.c) | `iswspace` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e0ac9c](0x41e0ac9c.c) | `iswupper` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e0ad24](0x41e0ad24.c) | `iswxdigit` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e0adb8](0x41e0adb8.c) | `towlower` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e0ae14](0x41e0ae14.c) | `towupper` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e0ae70](0x41e0ae70.c) | `wctype` | 功能未能确认；可见对 strlen、coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e0aecc](0x41e0aecc.c) | `iswctype` | 功能未能确认。 | 待确认 | — |
| [0x41e0af1c](0x41e0af1c.c) | `wctrans` | 功能未能确认；可见对 coprocessor\_movefromRt、strcmp 的调用。 | 待确认 | — |
| [0x41e0af68](0x41e0af68.c) | `towctrans` | 功能未能确认。 | 待确认 | — |
| [0x41e0afa8](0x41e0afa8.c) | `iswalnum_l` | 功能未能确认；检查 \_\_wc 与掩码 0xffffff80 按位与的结果是否为零。 | 待确认 | — |
| [0x41e0b010](0x41e0b010.c) | `iswalpha_l` | 功能未能确认；检查 \_\_wc 与掩码 0xffffff80 按位与的结果是否为零。 | 待确认 | — |
| [0x41e0b078](0x41e0b078.c) | `iswblank_l` | 功能未能确认；检查 \_\_wc 与掩码 0xffffff80 按位与的结果是否为零。 | 待确认 | — |
| [0x41e0b0e0](0x41e0b0e0.c) | `iswcntrl_l` | 功能未能确认；检查 \_\_wc 与掩码 0xffffff80 按位与的结果是否为零。 | 待确认 | — |
| [0x41e0b148](0x41e0b148.c) | `iswdigit_l` | 功能未能确认；检查 \_\_wc 与掩码 0xffffff80 按位与的结果是否为零。 | 待确认 | — |
| [0x41e0b1b0](0x41e0b1b0.c) | `iswlower_l` | 功能未能确认；检查 \_\_wc 与掩码 0xffffff80 按位与的结果是否为零。 | 待确认 | — |
| [0x41e0b218](0x41e0b218.c) | `iswgraph_l` | 功能未能确认；检查 \_\_wc 与掩码 0xffffff80 按位与的结果是否为零。 | 待确认 | — |
| [0x41e0b280](0x41e0b280.c) | `iswprint_l` | 功能未能确认；检查 \_\_wc 与掩码 0xffffff80 按位与的结果是否为零。 | 待确认 | — |
| [0x41e0b2e8](0x41e0b2e8.c) | `iswpunct_l` | 功能未能确认；检查 \_\_wc 与掩码 0xffffff80 按位与的结果是否为零。 | 待确认 | — |
| [0x41e0b350](0x41e0b350.c) | `iswspace_l` | 功能未能确认；检查 \_\_wc 与掩码 0xffffff80 按位与的结果是否为零。 | 待确认 | — |
| [0x41e0b3b8](0x41e0b3b8.c) | `iswupper_l` | 功能未能确认；检查 \_\_wc 与掩码 0xffffff80 按位与的结果是否为零。 | 待确认 | — |
| [0x41e0b420](0x41e0b420.c) | `iswxdigit_l` | 功能未能确认；检查 \_\_wc 与掩码 0xffffff80 按位与的结果是否为零。 | 待确认 | — |
| [0x41e0b488](0x41e0b488.c) | `towlower_l` | 功能未能确认。 | 待确认 | — |
| [0x41e0b4d0](0x41e0b4d0.c) | `towupper_l` | 功能未能确认。 | 待确认 | — |
| [0x41e0b518](0x41e0b518.c) | `wctype_l` | 功能未能确认；可见对 strlen、bcmp 的调用。 | 待确认 | — |
| [0x41e0b568](0x41e0b568.c) | `iswctype_l` | 功能未能确认。 | 待确认 | — |
| [0x41e0b5b8](0x41e0b5b8.c) | `wctrans_l` | 功能未能确认；可见比较两个字符串、计算字符串长度的操作。 | 待确认 | — |
| [0x41e0b5f4](0x41e0b5f4.c) | `towctrans_l` | 功能未能确认。 | 待确认 | — |
| [0x41e0b634](0x41e0b634.c) | `getspent` | 功能未能确认；可见对 ExclusiveAccess、hasExclusiveAccess 的调用。 | 待确认 | — |
| [0x41e0b6dc](0x41e0b6dc.c) | `getspnam` | 功能未能确认；可见对 ExclusiveAccess、hasExclusiveAccess 的调用。 | 待确认 | — |
| [0x41e0b7f0](0x41e0b7f0.c) | `sgetspent` | 功能未能确认；可见对 ExclusiveAccess、hasExclusiveAccess 的调用。 | 待确认 | — |
| [0x41e0b928](0x41e0b928.c) | `fgetspent` | 功能未能确认；可见对 fgetpos、ExclusiveAccess 的调用。 | 待确认 | — |
| [0x41e0ba8c](0x41e0ba8c.c) | `putspent` | 功能未能确认；可见对 coprocessor\_movefromRt、ExclusiveAccess 的调用。 | 待确认 | — |
| [0x41e0bd74](0x41e0bd74.c) | `setspent` | 功能未能确认；可见对 ExclusiveAccess、hasExclusiveAccess 的调用。 | 待确认 | — |
| [0x41e0be14](0x41e0be14.c) | `endspent` | 功能未能确认；可见对 ExclusiveAccess、hasExclusiveAccess 的调用。 | 待确认 | — |
| [0x41e0beb8](0x41e0beb8.c) | `getspent_r` | 功能未能确认；可见对 ExclusiveAccess、hasExclusiveAccess 的调用。 | 待确认 | — |
| [0x41e0bf84](0x41e0bf84.c) | `getspnam_r` | 功能未能确认；可见对 DataMemoryBarrier、coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e0c188](0x41e0c188.c) | `_nss_files_parse_spent` | 功能未能确认；可见对 strchr、strtoul 的调用。 | 待确认 | — |
| [0x41e0c3a8](0x41e0c3a8.c) | `sgetspent_r` | 功能未能确认；可见对 strncpy、coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e0c40c](0x41e0c40c.c) | `fgetspent_r` | 功能未能确认；可见对 coprocessor\_movefromRt、ExclusiveAccess 的调用。 | 待确认 | — |
| [0x41e0c5cc](0x41e0c5cc.c) | `lckpwdf` | 功能未能确认；可见对 ExclusiveAccess、hasExclusiveAccess 的调用。 | 待确认 | — |
| [0x41e0c7c0](0x41e0c7c0.c) | `ulckpwdf` | 功能未能确认；可见对 ExclusiveAccess、hasExclusiveAccess 的调用。 | 待确认 | — |
| [0x41e0c83c](0x41e0c83c.c) | `getsgent` | 功能未能确认；可见对 ExclusiveAccess、hasExclusiveAccess 的调用。 | 待确认 | — |
| [0x41e0c8e4](0x41e0c8e4.c) | `getsgnam` | 功能未能确认；可见对 ExclusiveAccess、hasExclusiveAccess 的调用。 | 待确认 | — |
| [0x41e0c9f8](0x41e0c9f8.c) | `sgetsgent` | 功能未能确认；可见对 ExclusiveAccess、hasExclusiveAccess 的调用。 | 待确认 | — |
| [0x41e0cb30](0x41e0cb30.c) | `fgetsgent` | 功能未能确认；可见对 fgetpos、ExclusiveAccess 的调用。 | 待确认 | — |
| [0x41e0cc94](0x41e0cc94.c) | `putsgent` | 功能未能确认；可见对 coprocessor\_movefromRt、ExclusiveAccess 的调用。 | 待确认 | — |
| [0x41e0ce58](0x41e0ce58.c) | `setsgent` | 功能未能确认；可见对 ExclusiveAccess、hasExclusiveAccess 的调用。 | 待确认 | — |
| [0x41e0cef8](0x41e0cef8.c) | `endsgent` | 功能未能确认；可见对 ExclusiveAccess、hasExclusiveAccess 的调用。 | 待确认 | — |
| [0x41e0cf9c](0x41e0cf9c.c) | `getsgent_r` | 功能未能确认；可见对 ExclusiveAccess、hasExclusiveAccess 的调用。 | 待确认 | — |
| [0x41e0d068](0x41e0d068.c) | `getsgnam_r` | 功能未能确认；可见对 DataMemoryBarrier、coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e0d26c](0x41e0d26c.c) | `_nss_files_parse_sgent` | 功能未能确认；可见对 strlen、strchr 的调用。 | 待确认 | — |
| [0x41e0d4b4](0x41e0d4b4.c) | `sgetsgent_r` | 功能未能确认；可见对 strncpy、coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e0d528](0x41e0d528.c) | `fgetsgent_r` | 功能未能确认；可见对 coprocessor\_movefromRt、ExclusiveAccess 的调用。 | 待确认 | — |
| [0x41e0d6d8](0x41e0d6d8.c) | `FUN_41e0d6d8` | 功能未能确认；可见对 malloc、free 的调用。 | 待确认 | — |
| [0x41e0d720](0x41e0d720.c) | `FUN_41e0d720` | 功能未能确认；可见对 coprocessor\_movefromRt、memmove 的调用。 | 待确认 | — |
| [0x41e0da78](0x41e0da78.c) | `FUN_41e0da78` | 功能未能确认；可见对 free 的调用。 | 待确认 | — |
| [0x41e0dab8](0x41e0dab8.c) | `FUN_41e0dab8` | 功能未能确认；可见对 CARRY4、realloc 的调用。 | 待确认 | — |
| [0x41e0db1c](0x41e0db1c.c) | `FUN_41e0db1c` | 功能未能确认；函数体调用了 FUN\_41e0dab8。 | 待确认 | — |
| [0x41e0db2c](0x41e0db2c.c) | `FUN_41e0db2c` | 功能未能确认；函数体调用了 FUN\_41e0dab8、FUN\_41dbe148。 | 待确认 | — |
| [0x41e0db94](0x41e0db94.c) | `FUN_41e0db94` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x41e0dbc4](0x41e0dbc4.c) | `FUN_41e0dbc4` | 功能未能确认；可见计算字符串长度的操作。 | 待确认 | — |
| [0x41e0dbec](0x41e0dbec.c) | `FUN_41e0dbec` | 功能未能确认；函数体调用了 FUN\_41e0db1c。 | 待确认 | — |
| [0x41e0dc18](0x41e0dc18.c) | `FUN_41e0dc18` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 4 处的操作。 | 待确认 | — |
| [0x41e0dc3c](0x41e0dc3c.c) | `FUN_41e0dc3c` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 8 处的操作。 | 待确认 | — |
| [0x41e0dc60](0x41e0dc60.c) | `FUN_41e0dc60` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0xc 处的操作。 | 待确认 | — |
| [0x41e0dca8](0x41e0dca8.c) | `FUN_41e0dca8` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e0dd40](0x41e0dd40.c) | `FUN_41e0dd40` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e0dd8c](0x41e0dd8c.c) | `FUN_41e0dd8c` | 功能未能确认；检查条件 param\_1\[1\] != 0。 | 待确认 | — |
| [0x41e0dfd8](0x41e0dfd8.c) | `FUN_41e0dfd8` | 功能未能确认；函数体调用了 FUN\_41e0d720、FUN\_41e0db1c。 | 待确认 | — |
| [0x41e0e028](0x41e0e028.c) | `FUN_41e0e028` | 功能未能确认；可见对 dcgettext、strlen 的调用。 | 待确认 | — |
| [0x41e0e398](0x41e0e398.c) | `FUN_41e0e398` | 功能未能确认；函数体调用了 FUN\_41e0d720、FUN\_41e0db1c。 | 待确认 | — |
| [0x41e0e410](0x41e0e410.c) | `FUN_41e0e410` | 功能未能确认；可见对 dcgettext、strlen 的调用。 | 待确认 | — |
| [0x41e0e4a0](0x41e0e4a0.c) | `FUN_41e0e4a0` | 功能未能确认；可见对 strlen、dcgettext 的调用。 | 待确认 | — |
| [0x41e0e5e4](0x41e0e5e4.c) | `FUN_41e0e5e4` | 功能未能确认；可见对 dcgettext 的调用。 | 待确认 | — |
| [0x41e0e624](0x41e0e624.c) | `FUN_41e0e624` | 功能未能确认；可见对 \_\_assert\_fail、coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e0eaa0](0x41e0eaa0.c) | `FUN_41e0eaa0` | 功能未能确认；可见比较两个字符串的操作。 | 待确认 | — |
| [0x41e0eaf0](0x41e0eaf0.c) | `FUN_41e0eaf0` | 功能未能确认；可见查找字符串中的字符的操作。 | 待确认 | — |
| [0x41e0eb20](0x41e0eb20.c) | `FUN_41e0eb20` | 功能未能确认；通过 param\_3 + 0x14 处的函数指针间接调用。 | 待确认 | unresolved 跳转目标未完全恢复（0x41e0eb3c） .text Thumb，入口 push {r4, r5, r6, lr}。核对间接跳转目标及返回寄存器 |
| [0x41e0eb40](0x41e0eb40.c) | `FUN_41e0eb40` | 功能未能确认；可见对 dcgettext、strchrnul 的调用。 | 待确认 | — |
| [0x41e0ec84](0x41e0ec84.c) | `FUN_41e0ec84` | 功能未能确认；可见对 dcgettext、strlen 的调用。 | 待确认 | — |
| [0x41e0edfc](0x41e0edfc.c) | `FUN_41e0edfc` | 功能未能确认；检查条件 param\_2\[3\] == 0。 | 待确认 | — |
| [0x41e0eeec](0x41e0eeec.c) | `FUN_41e0eeec` | 功能未能确认；可见对 flockfile、strerror\_r 的调用。 | 待确认 | — |
| [0x41e0eff0](0x41e0eff0.c) | `argp_failure` | 将调用转交给 FUN\_41e0eeec，不传入参数。 | 已注释 | — |
| [0x41e0f014](0x41e0f014.c) | `FUN_41e0f014` | 功能未能确认；可见对 flockfile、getenv 的调用。 | 待确认 | — |

<a id="range-2000"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x41e0fd10](0x41e0fd10.c) | `argp_help` | 将调用转交给 FUN\_41e0f014。 | 已注释 | — |
| [0x41e0fd28](0x41e0fd28.c) | `argp_state_help` | 功能未能确认；可见对 exit 的调用。 | 待确认 | — |
| [0x41e0fda8](0x41e0fda8.c) | `FUN_41e0fda8` | 功能未能确认；可见对 flockfile、argp\_state\_help 的调用。 | 待确认 | — |
| [0x41e0fe3c](0x41e0fe3c.c) | `argp_error` | 功能未能确认；函数体调用了 FUN\_41e0fda8。 | 待确认 | — |
| [0x41e0fe5c](0x41e0fe5c.c) | `FUN_41e0fe5c` | 功能未能确认；检查条件 param\_1\[1\] != 0。 | 待确认 | — |
| [0x41e0fecc](0x41e0fecc.c) | `FUN_41e0fecc` | 功能未能确认；可见对 rindex、strtol 的调用。 | 待确认 | — |
| [0x41e0ff84](0x41e0ff84.c) | `FUN_41e0ff84` | 功能未能确认；可见对 coprocessor\_movefromRt、strcmp 的调用。 | 待确认 | — |
| [0x41e10148](0x41e10148.c) | `FUN_41e10148` | 功能未能确认；可见对 dcgettext、argp\_error 的调用。 | 待确认 | — |
| [0x41e101ac](0x41e101ac.c) | `argp_parse` | 功能未能确认；可见对 rindex、strchr 的调用。 | 待确认 | — |
| [0x41e10c7c](0x41e10c7c.c) | `FUN_41e10c7c` | 功能未能确认；检查条件 param\_2 != 0。 | 待确认 | — |
| [0x41e10ca0](0x41e10ca0.c) | `argp_usage` | 将调用转交给 argp\_state\_help。 | 已注释 | — |
| [0x41e10d0c](0x41e10d0c.c) | `clock_getcpuclockid` | 功能未能确认；函数体调用了 FUN\_41d88d10。 | 待确认 | — |
| [0x41e10d40](0x41e10d40.c) | `clock_getres` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e10d70](0x41e10d70.c) | `clock_gettime` | 读取指定时钟，优先使用可用的 vDSO 入口并处理失败返回值。 | 已注释、重点复核 | — |
| [0x41e10dd4](0x41e10dd4.c) | `clock_settime` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e10e28](0x41e10e28.c) | `clock_nanosleep` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e10e8c](0x41e10e8c.c) | `FUN_41e10e8c` | 功能未能确认。 | 待确认 | — |
| [0x41e10ed4](0x41e10ed4.c) | `FUN_41e10ed4` | 功能未能确认；可见对 \_\_libc\_dlopen\_mode、\_\_libc\_dlsym 的调用。 | 待确认 | — |
| [0x41e10f20](0x41e10f20.c) | `backtrace` | 功能未能确认；检查函数指针 DAT\_41e637d8 是否为空。 | 待确认 | — |
| [0x41e10fd0](0x41e10fd0.c) | `backtrace_symbols` | 功能未能确认；可见对 \_dl\_addr、strlen 的调用。 | 待确认 | — |
| [0x41e1119c](0x41e1119c.c) | `backtrace_symbols_fd` | 功能未能确认；可见对 \_dl\_addr、strlen 的调用。 | 待确认 | — |
| [0x41e11350](0x41e11350.c) | `__cyg_profile_func_exit` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x41e11354](0x41e11354.c) | `__memcpy_chk` | 功能未能确认；可见对 \_\_chk\_fail、memcpy 的调用。 | 待确认 | — |
| [0x41e11364](0x41e11364.c) | `__memmove_chk` | 功能未能确认；可见对 \_\_chk\_fail、memmove 的调用。 | 待确认 | — |
| [0x41e11374](0x41e11374.c) | `__mempcpy_chk` | 功能未能确认；可见对 \_\_chk\_fail、mempcpy 的调用。 | 待确认 | — |
| [0x41e11384](0x41e11384.c) | `__memset_chk` | 功能未能确认；可见对 \_\_chk\_fail 的调用。 | 待确认 | — |
| [0x41e11394](0x41e11394.c) | `__stpcpy_chk` | 功能未能确认；可见对 strlen、\_\_chk\_fail 的调用。 | 待确认 | — |
| [0x41e113bc](0x41e113bc.c) | `__strcat_chk` | 功能未能确认；可见对 \_\_chk\_fail 的调用。 | 待确认 | — |
| [0x41e11400](0x41e11400.c) | `__strcpy_chk` | 功能未能确认；可见对 strlen、\_\_chk\_fail 的调用。 | 待确认 | — |
| [0x41e11424](0x41e11424.c) | `__strncat_chk` | 功能未能确认；可见对 \_\_chk\_fail 的调用。 | 待确认 | — |
| [0x41e114e4](0x41e114e4.c) | `__strncpy_chk` | 功能未能确认；可见对 \_\_chk\_fail、strncpy 的调用。 | 待确认 | — |
| [0x41e114f4](0x41e114f4.c) | `__stpncpy_chk` | 功能未能确认；可见对 \_\_chk\_fail、stpncpy 的调用。 | 待确认 | — |
| [0x41e11504](0x41e11504.c) | `__sprintf_chk` | 功能未能确认；可见对 \_\_chk\_fail 的调用。 | 待确认 | — |
| [0x41e11534](0x41e11534.c) | `__vsprintf_chk` | 功能未能确认；可见对 \_\_chk\_fail 的调用。 | 待确认 | — |
| [0x41e11558](0x41e11558.c) | `__snprintf_chk` | 功能未能确认；可见对 \_\_chk\_fail 的调用。 | 待确认 | — |
| [0x41e1157c](0x41e1157c.c) | `__vsnprintf_chk` | 功能未能确认；可见对 \_\_chk\_fail 的调用。 | 待确认 | — |
| [0x41e115a0](0x41e115a0.c) | `__printf_chk` | 功能未能确认；检查条件 param\_1 &lt; 1。 | 待确认 | — |
| [0x41e115dc](0x41e115dc.c) | `__fprintf_chk` | 功能未能确认；检查条件 param\_2 &lt; 1。 | 待确认 | — |
| [0x41e11604](0x41e11604.c) | `__vprintf_chk` | 功能未能确认；检查条件 param\_1 &lt; 1。 | 待确认 | — |
| [0x41e1162c](0x41e1162c.c) | `__vfprintf_chk` | 功能未能确认；检查条件 param\_2 &lt; 1。 | 待确认 | — |
| [0x41e1163c](0x41e1163c.c) | `__gets_chk` | 功能未能确认；可见对 \_\_chk\_fail、coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e11790](0x41e11790.c) | `__chk_fail` | 功能未能确认；可见对 \_\_fortify\_fail 的调用。 | 待确认 | — |
| [0x41e117a0](0x41e117a0.c) | `FUN_41e117a0` | 功能未能确认；可见对 fopen、coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e118b8](0x41e118b8.c) | `__fgets_chk` | 功能未能确认；可见对 coprocessor\_movefromRt、ExclusiveAccess 的调用。 | 待确认 | — |
| [0x41e119e8](0x41e119e8.c) | `__fgets_unlocked_chk` | 功能未能确认；可见对 \_IO\_getline、coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e11a64](0x41e11a64.c) | `__read_chk` | 功能未能确认；可见对 \_\_chk\_fail、coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e11a98](0x41e11a98.c) | `__pread_chk` | 功能未能确认；可见对 \_\_chk\_fail、pread 的调用。 | 待确认 | — |
| [0x41e11aac](0x41e11aac.c) | `__pread64_chk` | 功能未能确认；可见对 \_\_chk\_fail、pread64 的调用。 | 待确认 | — |
| [0x41e11ac0](0x41e11ac0.c) | `__recv_chk` | 功能未能确认；可见对 \_\_chk\_fail、recv 的调用。 | 待确认 | — |
| [0x41e11ad8](0x41e11ad8.c) | `__recvfrom_chk` | 功能未能确认；可见对 \_\_chk\_fail、recvfrom 的调用。 | 待确认 | — |
| [0x41e11af8](0x41e11af8.c) | `__readlink_chk` | 功能未能确认；可见对 \_\_chk\_fail、readlink 的调用。 | 待确认 | — |
| [0x41e11b08](0x41e11b08.c) | `__readlinkat_chk` | 功能未能确认；可见对 \_\_chk\_fail、readlinkat 的调用。 | 待确认 | — |
| [0x41e11b1c](0x41e11b1c.c) | `__getwd_chk` | 功能未能确认；可见对 getcwd、coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e11b40](0x41e11b40.c) | `__getcwd_chk` | 功能未能确认；可见对 \_\_chk\_fail、getcwd 的调用。 | 待确认 | — |
| [0x41e11b50](0x41e11b50.c) | `__realpath_chk` | 功能未能确认；可见对 \_\_chk\_fail、realpath 的调用。 | 待确认 | — |
| [0x41e11b60](0x41e11b60.c) | `__fread_chk` | 功能未能确认；可见对 \_\_chk\_fail、coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e11c80](0x41e11c80.c) | `__fread_unlocked_chk` | 功能未能确认；可见对 \_\_chk\_fail、\_IO\_sgetn 的调用。 | 待确认 | — |
| [0x41e11ce0](0x41e11ce0.c) | `__wctomb_chk` | 功能未能确认；可见对 coprocessor\_movefromRt、\_\_chk\_fail 的调用。 | 待确认 | — |
| [0x41e11d10](0x41e11d10.c) | `__wcscpy_chk` | 功能未能确认；可见对 \_\_chk\_fail 的调用。 | 待确认 | — |
| [0x41e11d2c](0x41e11d2c.c) | `__wmemcpy_chk` | 功能未能确认；可见对 \_\_chk\_fail、memcpy 的调用。 | 待确认 | — |
| [0x41e11d3c](0x41e11d3c.c) | `__wmemmove_chk` | 功能未能确认；可见对 \_\_chk\_fail、memmove 的调用。 | 待确认 | — |
| [0x41e11d4c](0x41e11d4c.c) | `__wmempcpy_chk` | 功能未能确认；可见对 \_\_chk\_fail、mempcpy 的调用。 | 待确认 | — |
| [0x41e11d5c](0x41e11d5c.c) | `__wcpcpy_chk` | 功能未能确认；可见对 \_\_chk\_fail 的调用。 | 待确认 | — |
| [0x41e11d78](0x41e11d78.c) | `__wcsncpy_chk` | 功能未能确认；可见对 \_\_chk\_fail、wcsncpy 的调用。 | 待确认 | — |
| [0x41e11d88](0x41e11d88.c) | `__wcscat_chk` | 功能未能确认；可见对 \_\_chk\_fail 的调用。 | 待确认 | — |
| [0x41e11dc4](0x41e11dc4.c) | `__wcsncat_chk` | 功能未能确认；可见对 \_\_chk\_fail 的调用。 | 待确认 | — |
| [0x41e11e80](0x41e11e80.c) | `__wmemset_chk` | 功能未能确认；可见对 \_\_chk\_fail、wmemset 的调用。 | 待确认 | — |
| [0x41e11e90](0x41e11e90.c) | `__wcpncpy_chk` | 功能未能确认；可见对 \_\_chk\_fail、wcpncpy 的调用。 | 待确认 | — |
| [0x41e11ea0](0x41e11ea0.c) | `__swprintf_chk` | 功能未能确认；可见对 \_\_chk\_fail 的调用。 | 待确认 | — |
| [0x41e11ec4](0x41e11ec4.c) | `__vswprintf_chk` | 功能未能确认；可见对 \_\_chk\_fail 的调用。 | 待确认 | — |
| [0x41e11ee8](0x41e11ee8.c) | `__wprintf_chk` | 功能未能确认；检查条件 param\_1 &lt; 1。 | 待确认 | — |
| [0x41e11f24](0x41e11f24.c) | `__fwprintf_chk` | 功能未能确认；检查条件 param\_2 &lt; 1。 | 待确认 | — |
| [0x41e11f4c](0x41e11f4c.c) | `__vwprintf_chk` | 功能未能确认；检查条件 param\_1 &lt; 1。 | 待确认 | — |
| [0x41e11f74](0x41e11f74.c) | `__vfwprintf_chk` | 功能未能确认；检查条件 param\_2 &lt; 1。 | 待确认 | — |
| [0x41e11f84](0x41e11f84.c) | `__fgetws_chk` | 功能未能确认；可见对 coprocessor\_movefromRt、ExclusiveAccess 的调用。 | 待确认 | — |
| [0x41e120b4](0x41e120b4.c) | `__fgetws_unlocked_chk` | 功能未能确认；可见对 coprocessor\_movefromRt、\_\_chk\_fail 的调用。 | 待确认 | — |
| [0x41e12134](0x41e12134.c) | `__confstr_chk` | 功能未能确认；可见对 \_\_chk\_fail、confstr 的调用。 | 待确认 | — |
| [0x41e12144](0x41e12144.c) | `__getgroups_chk` | 功能未能确认；可见对 coprocessor\_movefromRt、\_\_chk\_fail 的调用。 | 待确认 | — |
| [0x41e12174](0x41e12174.c) | `__ttyname_r_chk` | 功能未能确认；可见对 \_\_chk\_fail、ttyname\_r 的调用。 | 待确认 | — |
| [0x41e12184](0x41e12184.c) | `__gethostname_chk` | 功能未能确认；可见对 \_\_chk\_fail、gethostname 的调用。 | 待确认 | — |
| [0x41e12194](0x41e12194.c) | `__getdomainname_chk` | 功能未能确认；可见对 \_\_chk\_fail、getdomainname 的调用。 | 待确认 | — |
| [0x41e121a4](0x41e121a4.c) | `__wcrtomb_chk` | 功能未能确认；可见对 coprocessor\_movefromRt、\_\_chk\_fail 的调用。 | 待确认 | — |
| [0x41e121cc](0x41e121cc.c) | `__mbsnrtowcs_chk` | 功能未能确认；可见对 \_\_chk\_fail、mbsnrtowcs 的调用。 | 待确认 | — |
| [0x41e121e0](0x41e121e0.c) | `__wcsnrtombs_chk` | 功能未能确认；可见对 \_\_chk\_fail、wcsnrtombs 的调用。 | 待确认 | — |
| [0x41e121f4](0x41e121f4.c) | `__mbsrtowcs_chk` | 功能未能确认；可见对 \_\_chk\_fail、mbsrtowcs 的调用。 | 待确认 | — |
| [0x41e12208](0x41e12208.c) | `__wcsrtombs_chk` | 功能未能确认；可见对 \_\_chk\_fail、wcsrtombs 的调用。 | 待确认 | — |
| [0x41e1221c](0x41e1221c.c) | `__mbstowcs_chk` | 功能未能确认；可见对 \_\_chk\_fail、mbsrtowcs 的调用。 | 待确认 | — |
| [0x41e12240](0x41e12240.c) | `__wcstombs_chk` | 功能未能确认；可见对 \_\_chk\_fail、wcsrtombs 的调用。 | 待确认 | — |
| [0x41e12264](0x41e12264.c) | `__asprintf_chk` | 功能未能确认；检查条件 param\_2 &lt; 1。 | 待确认 | — |
| [0x41e1228c](0x41e1228c.c) | `__vasprintf_chk` | 功能未能确认；检查条件 param\_2 &lt; 1。 | 待确认 | — |
| [0x41e1229c](0x41e1229c.c) | `__dprintf_chk` | 功能未能确认；检查条件 param\_2 &lt; 1。 | 待确认 | — |
| [0x41e122c4](0x41e122c4.c) | `__vdprintf_chk` | 功能未能确认；检查条件 param\_2 &lt; 1。 | 待确认 | — |
| [0x41e122d4](0x41e122d4.c) | `__obstack_printf_chk` | 功能未能确认；检查条件 param\_2 &lt; 1。 | 待确认 | — |
| [0x41e122fc](0x41e122fc.c) | `__obstack_vprintf_chk` | 功能未能确认；检查条件 param\_2 &lt; 1。 | 待确认 | — |
| [0x41e1230c](0x41e1230c.c) | `__longjmp_chk` | 功能未能确认；可见对 sigprocmask 的调用。 | 待确认 | — |
| [0x41e12340](0x41e12340.c) | `FUN_41e12340` | 功能未能确认；可见对 software\_interrupt、\_\_fortify\_fail 的调用。 | 待确认 | — |
| [0x41e12428](0x41e12428.c) | `__fdelt_chk` | 功能未能确认；可见对 \_\_chk\_fail 的调用。 | 待确认 | — |
| [0x41e12438](0x41e12438.c) | `__poll_chk` | 功能未能确认；可见对 \_\_chk\_fail、poll 的调用。 | 待确认 | — |
| [0x41e12448](0x41e12448.c) | `__ppoll_chk` | 功能未能确认；可见对 \_\_chk\_fail、ppoll 的调用。 | 待确认 | — |
| [0x41e12460](0x41e12460.c) | `__explicit_bzero_chk` | 功能未能确认；可见对 \_\_chk\_fail 的调用。 | 待确认 | — |
| [0x41e12474](0x41e12474.c) | `__stack_chk_fail` | 处理栈检查失败。 | 已注释 | — |
| [0x41e12484](0x41e12484.c) | `FUN_41e12484` | 功能未能确认；检查条件 param\_1 != 0。 | 待确认 | — |
| [0x41e124cc](0x41e124cc.c) | `__fortify_fail` | 功能未能确认；函数体调用了 FUN\_41e12484。 | 待确认 | — |
| [0x41e124d8](0x41e124d8.c) | `ntohl` | 功能未能确认。 | 待确认 | — |
| [0x41e124dc](0x41e124dc.c) | `ntohs` | 功能未能确认。 | 待确认 | — |
| [0x41e124e4](0x41e124e4.c) | `inet_lnaof` | 功能未能确认。 | 待确认 | — |
| [0x41e12500](0x41e12500.c) | `inet_makeaddr` | 功能未能确认。 | 待确认 | — |
| [0x41e12534](0x41e12534.c) | `inet_netof` | 功能未能确认；可见返回表达式 \_\_in.s\_addr &amp; 0xff。 | 待确认 | — |
| [0x41e12550](0x41e12550.c) | `inet_ntoa` | 调用 snprintf 向有长度限制的缓冲区写入格式化文本。 | 已注释 | — |
| [0x41e12590](0x41e12590.c) | `inet_network` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e126bc](0x41e126bc.c) | `__h_errno_location` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e126d0](0x41e126d0.c) | `gethostbyaddr` | 功能未能确认；可见对 ExclusiveAccess、hasExclusiveAccess 的调用。 | 待确认 | — |
| [0x41e12814](0x41e12814.c) | `gethostbyaddr_r` | 功能未能确认；可见对 \_\_resolv\_context\_get、coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e12b4c](0x41e12b4c.c) | `gethostbyname` | 功能未能确认；可见对 \_\_resolv\_context\_get、coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e12cd0](0x41e12cd0.c) | `gethostbyname2` | 功能未能确认；可见对 \_\_resolv\_context\_get、coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e12e58](0x41e12e58.c) | `gethostbyname2_r` | 功能未能确认；可见对 \_\_resolv\_context\_get、coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e131c0](0x41e131c0.c) | `gethostbyname_r` | 功能未能确认；可见对 \_\_resolv\_context\_get、coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e13514](0x41e13514.c) | `gethostent` | 功能未能确认；可见对 ExclusiveAccess、hasExclusiveAccess 的调用。 | 待确认 | — |
| [0x41e135c0](0x41e135c0.c) | `sethostent` | 功能未能确认；可见对 ExclusiveAccess、hasExclusiveAccess 的调用。 | 待确认 | — |
| [0x41e13668](0x41e13668.c) | `endhostent` | 功能未能确认；可见对 ExclusiveAccess、hasExclusiveAccess 的调用。 | 待确认 | — |
| [0x41e1370c](0x41e1370c.c) | `gethostent_r` | 功能未能确认；可见对 ExclusiveAccess、hasExclusiveAccess 的调用。 | 待确认 | — |
| [0x41e137e8](0x41e137e8.c) | `getnetbyaddr` | 功能未能确认；可见对 ExclusiveAccess、hasExclusiveAccess 的调用。 | 待确认 | — |
| [0x41e13928](0x41e13928.c) | `getnetbyaddr_r` | 功能未能确认；可见对 \_\_resolv\_context\_get、coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e13be4](0x41e13be4.c) | `getnetbyname` | 功能未能确认；可见对 ExclusiveAccess、hasExclusiveAccess 的调用。 | 待确认 | — |
| [0x41e13d18](0x41e13d18.c) | `getnetent` | 功能未能确认；可见对 ExclusiveAccess、hasExclusiveAccess 的调用。 | 待确认 | — |
| [0x41e13dc4](0x41e13dc4.c) | `setnetent` | 功能未能确认；可见对 ExclusiveAccess、hasExclusiveAccess 的调用。 | 待确认 | — |
| [0x41e13e6c](0x41e13e6c.c) | `endnetent` | 功能未能确认；可见对 ExclusiveAccess、hasExclusiveAccess 的调用。 | 待确认 | — |
| [0x41e13f10](0x41e13f10.c) | `getnetent_r` | 功能未能确认；可见对 ExclusiveAccess、hasExclusiveAccess 的调用。 | 待确认 | — |
| [0x41e13fec](0x41e13fec.c) | `getnetbyname_r` | 功能未能确认；可见对 \_\_resolv\_context\_get、coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e142a8](0x41e142a8.c) | `getprotobynumber` | 功能未能确认；可见对 ExclusiveAccess、hasExclusiveAccess 的调用。 | 待确认 | — |
| [0x41e143bc](0x41e143bc.c) | `getprotobynumber_r` | 功能未能确认；可见对 DataMemoryBarrier、coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e145c0](0x41e145c0.c) | `getprotoent` | 功能未能确认；可见对 ExclusiveAccess、hasExclusiveAccess 的调用。 | 待确认 | — |
| [0x41e14668](0x41e14668.c) | `setprotoent` | 功能未能确认；可见对 ExclusiveAccess、hasExclusiveAccess 的调用。 | 待确认 | — |
| [0x41e14710](0x41e14710.c) | `endprotoent` | 功能未能确认；可见对 ExclusiveAccess、hasExclusiveAccess 的调用。 | 待确认 | — |
| [0x41e147b4](0x41e147b4.c) | `getprotoent_r` | 功能未能确认；可见对 ExclusiveAccess、hasExclusiveAccess 的调用。 | 待确认 | — |
| [0x41e14884](0x41e14884.c) | `getprotobyname` | 功能未能确认；可见对 ExclusiveAccess、hasExclusiveAccess 的调用。 | 待确认 | — |
| [0x41e14998](0x41e14998.c) | `getprotobyname_r` | 功能未能确认；可见对 DataMemoryBarrier、coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e14b9c](0x41e14b9c.c) | `getservbyname` | 功能未能确认；可见对 ExclusiveAccess、hasExclusiveAccess 的调用。 | 待确认 | — |
| [0x41e14cb0](0x41e14cb0.c) | `getservbyname_r` | 功能未能确认；可见对 \_\_nss\_services\_lookup2、DataMemoryBarrier 的调用。 | 待确认 | — |
| [0x41e14f08](0x41e14f08.c) | `getservbyport` | 功能未能确认；可见对 ExclusiveAccess、hasExclusiveAccess 的调用。 | 待确认 | — |
| [0x41e1501c](0x41e1501c.c) | `getservbyport_r` | 功能未能确认；可见对 \_\_nss\_services\_lookup2、DataMemoryBarrier 的调用。 | 待确认 | — |
| [0x41e15274](0x41e15274.c) | `getservent` | 功能未能确认；可见对 ExclusiveAccess、hasExclusiveAccess 的调用。 | 待确认 | — |
| [0x41e1531c](0x41e1531c.c) | `setservent` | 功能未能确认；可见对 ExclusiveAccess、hasExclusiveAccess 的调用。 | 待确认 | — |
| [0x41e153c4](0x41e153c4.c) | `endservent` | 功能未能确认；可见对 ExclusiveAccess、hasExclusiveAccess 的调用。 | 待确认 | — |
| [0x41e15468](0x41e15468.c) | `getservent_r` | 功能未能确认；可见对 ExclusiveAccess、hasExclusiveAccess 的调用。 | 待确认 | — |
| [0x41e15538](0x41e15538.c) | `ether_aton` | 调用 ether\_aton\_r 并返回其结果。 | 已注释 | — |
| [0x41e15544](0x41e15544.c) | `ether_aton_r` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e15620](0x41e15620.c) | `ether_hostton` | 功能未能确认；可见对 coprocessor\_movefromRt、\_\_nss\_next2 的调用。 | 待确认 | — |
| [0x41e156f0](0x41e156f0.c) | `ether_line` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e15838](0x41e15838.c) | `ether_ntoa` | 调用 ether\_ntoa\_r 并返回其结果。 | 已注释 | — |
| [0x41e15844](0x41e15844.c) | `ether_ntoa_r` | 功能未能确认；可见对 sprintf 的调用。 | 待确认 | — |
| [0x41e15874](0x41e15874.c) | `ether_ntohost` | 功能未能确认；可见对 coprocessor\_movefromRt、\_\_nss\_next2 的调用。 | 待确认 | — |
| [0x41e1593c](0x41e1593c.c) | `FUN_41e1593c` | 功能未能确认；可见对 \_\_lxstat64、fopen 的调用。 | 待确认 | — |
| [0x41e15aac](0x41e15aac.c) | `FUN_41e15aac` | 功能未能确认；可见对 coprocessor\_movefromRt、getline 的调用。 | 待确认 | — |
| [0x41e15d74](0x41e15d74.c) | `FUN_41e15d74` | 功能未能确认；可见对 fclose、sysconf 的调用。 | 待确认 | — |
| [0x41e15e8c](0x41e15e8c.c) | `rresvport_af` | 功能未能确认；可见对 coprocessor\_movefromRt、socket 的调用。 | 待确认 | — |
| [0x41e15f90](0x41e15f90.c) | `rcmd_af` | 功能未能确认；可见对 getpid、snprintf 的调用。 | 待确认 | — |
| [0x41e1669c](0x41e1669c.c) | `rcmd` | 调用 rcmd\_af 并返回其结果。 | 已注释 | — |
| [0x41e166b4](0x41e166b4.c) | `rresvport` | 调用 rresvport\_af 并返回其结果。 | 已注释 | — |
| [0x41e166bc](0x41e166bc.c) | `ruserok_af` | 功能未能确认；可见对 getaddrinfo、freeaddrinfo 的调用。 | 待确认 | — |
| [0x41e16730](0x41e16730.c) | `ruserok` | 调用 ruserok\_af 并返回其结果。 | 已注释 | — |
| [0x41e16740](0x41e16740.c) | `iruserok_af` | 功能未能确认；函数体调用了 FUN\_41e15d74。 | 待确认 | — |
| [0x41e167b4](0x41e167b4.c) | `iruserok` | 功能未能确认；可见对 iruserok\_af 的调用。 | 待确认 | — |
| [0x41e167c8](0x41e167c8.c) | `__ivaliduser` | 功能未能确认；函数体调用了 FUN\_41e15aac。 | 待确认 | — |
| [0x41e167fc](0x41e167fc.c) | `rexec_af` | 功能未能确认；可见对 snprintf、getaddrinfo 的调用。 | 待确认 | — |
| [0x41e16b80](0x41e16b80.c) | `rexec` | 调用 rexec\_af 并返回其结果。 | 已注释 | — |
| [0x41e16b98](0x41e16b98.c) | `FUN_41e16b98` | 功能未能确认；可见对 \_\_uflow、strcmp 的调用。 | 待确认 | — |
| [0x41e16d18](0x41e16d18.c) | `ruserpass` | 功能未能确认；可见对 secure\_getenv、strlen 的调用。 | 待确认 | — |
| [0x41e1700c](0x41e1700c.c) | `FUN_41e1700c` | 功能未能确认；可见对 \_\_nss\_lookup\_function 的调用。 | 待确认 | — |
| [0x41e1709c](0x41e1709c.c) | `FUN_41e1709c` | 功能未能确认；可见调用方 \_\_internal\_setnetgrent。 | 待确认 | — |
| [0x41e170c8](0x41e170c8.c) | `FUN_41e170c8` | 功能未能确认；可见对 DataMemoryBarrier、\_\_nss\_lookup 的调用。 | 待确认 | — |
| [0x41e17140](0x41e17140.c) | `FUN_41e17140` | 功能未能确认；可见对 strlen、coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e17244](0x41e17244.c) | `__internal_setnetgrent` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e17270](0x41e17270.c) | `setnetgrent` | 功能未能确认；可见对 ExclusiveAccess、hasExclusiveAccess 的调用。 | 待确认 | — |
| [0x41e17344](0x41e17344.c) | `__internal_endnetgrent` | 功能未能确认；函数体调用了 FUN\_41e1700c、FUN\_41e1709c。 | 待确认 | — |
| [0x41e1735c](0x41e1735c.c) | `endnetgrent` | 功能未能确认；可见对 ExclusiveAccess、hasExclusiveAccess 的调用。 | 待确认 | — |
| [0x41e173cc](0x41e173cc.c) | `__internal_getnetgrent_r` | 功能未能确认；可见对 \_\_nss\_lookup\_function、coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e17524](0x41e17524.c) | `getnetgrent_r` | 功能未能确认；可见对 ExclusiveAccess、hasExclusiveAccess 的调用。 | 待确认 | — |
| [0x41e175c4](0x41e175c4.c) | `innetgr` | 功能未能确认；可见对 \_\_assert\_fail、\_dl\_mcount\_wrapper\_check 的调用。 | 待确认 | — |
| [0x41e17868](0x41e17868.c) | `getnetgrent` | 功能未能确认；可见对 coprocessor\_movefromRt、getnetgrent\_r 的调用。 | 待确认 | — |
| [0x41e1791c](0x41e1791c.c) | `setaliasent` | 功能未能确认；可见对 ExclusiveAccess、hasExclusiveAccess 的调用。 | 待确认 | — |
| [0x41e179bc](0x41e179bc.c) | `endaliasent` | 功能未能确认；可见对 ExclusiveAccess、hasExclusiveAccess 的调用。 | 待确认 | — |
| [0x41e17a60](0x41e17a60.c) | `getaliasent_r` | 功能未能确认；可见对 ExclusiveAccess、hasExclusiveAccess 的调用。 | 待确认 | — |
| [0x41e17b2c](0x41e17b2c.c) | `getaliasent` | 功能未能确认；可见对 ExclusiveAccess、hasExclusiveAccess 的调用。 | 待确认 | — |
| [0x41e17bd4](0x41e17bd4.c) | `getaliasbyname` | 功能未能确认；可见对 ExclusiveAccess、hasExclusiveAccess 的调用。 | 待确认 | — |
| [0x41e17ce8](0x41e17ce8.c) | `getaliasbyname_r` | 功能未能确认；可见对 DataMemoryBarrier、coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e17eec](0x41e17eec.c) | `FUN_41e17eec` | 功能未能确认；可见计算字符串长度、复制指定字节数的内存的操作。 | 待确认 | — |
| [0x41e17f14](0x41e17f14.c) | `FUN_41e17f14` | 功能未能确认；可见对 ExclusiveAccess、hasExclusiveAccess 的调用。 | 待确认 | — |
| [0x41e18174](0x41e18174.c) | `getnameinfo` | 功能未能确认；可见对 coprocessor\_movefromRt、gethostbyaddr\_r 的调用。 | 待确认 | — |
| [0x41e186bc](0x41e186bc.c) | `if_nametoindex` | 功能未能确认；可见对 strlen、coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e18744](0x41e18744.c) | `if_freenameindex` | 功能未能确认；可见对 free 的调用。 | 待确认 | — |
| [0x41e18770](0x41e18770.c) | `if_nameindex` | 功能未能确认；可见对 coprocessor\_movefromRt、strndup 的调用。 | 待确认 | — |
| [0x41e18920](0x41e18920.c) | `if_indextoname` | 功能未能确认；可见对 ioctl、\_\_close\_nocancel 的调用。 | 待确认 | — |
| [0x41e18988](0x41e18988.c) | `FUN_41e18988` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e189b8](0x41e189b8.c) | `FUN_41e189b8` | 功能未能确认；可见对 getpagesize、\_\_libc\_alloca\_cutoff 的调用。 | 待确认 | — |
| [0x41e18c2c](0x41e18c2c.c) | `FUN_41e18c2c` | 将调用转交给 FUN\_41d88d10。 | 已注释 | — |
| [0x41e18c3c](0x41e18c3c.c) | `FUN_41e18c3c` | 功能未能确认；可见对 socket、bind 的调用。 | 待确认 | — |
| [0x41e18ca8](0x41e18ca8.c) | `FUN_41e18ca8` | 功能未能确认；可见对 coprocessor\_movefromRt、calloc 的调用。 | 待确认 | — |
| [0x41e19500](0x41e19500.c) | `getifaddrs` | 功能未能确认；函数体调用了 FUN\_41e18ca8。 | 待确认 | — |
| [0x41e19514](0x41e19514.c) | `freeifaddrs` | 释放堆内存（free）。 | 已注释 | — |
| [0x41e19518](0x41e19518.c) | `FUN_41e19518` | 功能未能确认；检查条件 param\_2 == 1。 | 待确认 | — |
| [0x41e1955c](0x41e1955c.c) | `FUN_41e1955c` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 待确认 | — |
| [0x41e195f0](0x41e195f0.c) | `inet6_option_space` | 功能未能确认。 | 待确认 | — |
| [0x41e195fc](0x41e195fc.c) | `inet6_option_init` | 功能未能确认。 | 待确认 | — |
| [0x41e19628](0x41e19628.c) | `inet6_option_append` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x41e19650](0x41e19650.c) | `inet6_option_alloc` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 待确认 | — |
| [0x41e19654](0x41e19654.c) | `inet6_option_next` | 功能未能确认。 | 待确认 | — |
| [0x41e196dc](0x41e196dc.c) | `inet6_option_find` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x41e1977c](0x41e1977c.c) | `getipv4sourcefilter` | 功能未能确认；可见对 \_\_libc\_alloca\_cutoff、getsockopt 的调用。 | 待确认 | — |
| [0x41e19848](0x41e19848.c) | `setipv4sourcefilter` | 功能未能确认；可见对 \_\_libc\_alloca\_cutoff、memcpy 的调用。 | 待确认 | — |
| [0x41e19904](0x41e19904.c) | `FUN_41e19904` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 待确认 | — |
| [0x41e19964](0x41e19964.c) | `getsourcefilter` | 功能未能确认；可见对 \_\_libc\_alloca\_cutoff、memcpy 的调用。 | 待确认 | — |
| [0x41e19a54](0x41e19a54.c) | `setsourcefilter` | 功能未能确认；可见对 \_\_libc\_alloca\_cutoff、memcpy 的调用。 | 待确认 | — |
| [0x41e19b20](0x41e19b20.c) | `inet6_opt_init` | 功能未能确认。 | 待确认 | — |
| [0x41e19b44](0x41e19b44.c) | `inet6_opt_append` | 功能未能确认；可见对 memset 的调用。 | 待确认 | — |
| [0x41e19bec](0x41e19bec.c) | `inet6_opt_finish` | 功能未能确认；可见对 memset 的调用。 | 待确认 | — |
| [0x41e19c30](0x41e19c30.c) | `inet6_opt_set_val` | 调用 memcpy 复制指定字节数的内存。 | 已注释 | — |
| [0x41e19c44](0x41e19c44.c) | `inet6_opt_next` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x41e19c94](0x41e19c94.c) | `inet6_opt_find` | 功能未能确认。 | 待确认 | — |
| [0x41e19cf8](0x41e19cf8.c) | `inet6_opt_get_val` | 调用 memcpy 复制指定字节数的内存。 | 已注释 | — |
| [0x41e19d10](0x41e19d10.c) | `inet6_rth_space` | 功能未能确认。 | 待确认 | — |
| [0x41e19d20](0x41e19d20.c) | `inet6_rth_init` | 功能未能确认；可见对 memset 的调用。 | 待确认 | — |
| [0x41e19d50](0x41e19d50.c) | `inet6_rth_add` | 功能未能确认。 | 待确认 | — |
| [0x41e19d90](0x41e19d90.c) | `inet6_rth_reverse` | 功能未能确认；可见移动可重叠的内存区间的操作。 | 待确认 | — |
| [0x41e19e34](0x41e19e34.c) | `inet6_rth_segments` | 功能未能确认。 | 待确认 | — |
| [0x41e19e44](0x41e19e44.c) | `inet6_rth_getaddr` | 功能未能确认。 | 待确认 | — |
| [0x41e19e5c](0x41e19e5c.c) | `__inet6_scopeid_pton` | 功能未能确认；可见对 if\_nametoindex、coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e19ef0](0x41e19ef0.c) | `FUN_41e19ef0` | 功能未能确认；可见对 clock\_gettime、gettimeofday 的调用。 | 待确认 | — |
| [0x41e19f5c](0x41e19f5c.c) | `FUN_41e19f5c` | 功能未能确认；可见对 \_\_assert\_fail、CARRY4 的调用。 | 待确认 | — |
| [0x41e1a02c](0x41e1a02c.c) | `FUN_41e1a02c` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 待确认 | — |
| [0x41e1a0f0](0x41e1a0f0.c) | `FUN_41e1a0f0` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x41e1a104](0x41e1a104.c) | `FUN_41e1a104` | 功能未能确认；可见对 \_\_libc\_dlopen\_mode、\_\_libc\_dlvsym 的调用。 | 待确认 | — |
| [0x41e1a198](0x41e1a198.c) | `__idna_to_dns_encoding` | 功能未能确认；可见对 strdup、DataMemoryBarrier 的调用。 | 待确认 | — |
| [0x41e1a230](0x41e1a230.c) | `__idna_from_dns_encoding` | 功能未能确认；可见对 DataMemoryBarrier、\_\_libc\_allocate\_once\_slow 的调用。 | 待确认 | — |
| [0x41e1a2b4](0x41e1a2b4.c) | `FUN_41e1a2b4` | 功能未能确认；可见对 strlen、mbrtowc 的调用。 | 待确认 | — |
| [0x41e1a344](0x41e1a344.c) | `FUN_41e1a344` | 功能未能确认；可见对 ExclusiveAccess、hasExclusiveAccess 的调用。 | 待确认 | — |
| [0x41e1a888](0x41e1a888.c) | `FUN_41e1a888` | 功能未能确认；可见对 ExclusiveAccess、hasExclusiveAccess 的调用。 | 待确认 | — |
| [0x41e1a918](0x41e1a918.c) | `FUN_41e1a918` | 功能未能确认；可见对 socket、bind 的调用。 | 待确认 | — |
| [0x41e1ab88](0x41e1ab88.c) | `FUN_41e1ab88` | 功能未能确认；可见对 ioctl、realloc 的调用。 | 待确认 | — |
| [0x41e1ac28](0x41e1ac28.c) | `__netlink_assert_response` | 功能未能确认；可见对 coprocessor\_movefromRt、getsockname 的调用。 | 待确认 | — |
| [0x41e1ad20](0x41e1ad20.c) | `hstrerror` | 功能未能确认；可见对 dcgettext 的调用。 | 待确认 | — |
| [0x41e1ad7c](0x41e1ad7c.c) | `herror` | 功能未能确认；可见对 strlen、coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e1adec](0x41e1adec.c) | `FUN_41e1adec` | 功能未能确认；可见对 coprocessor\_movefromRt、strtoul 的调用。 | 待确认 | — |
| [0x41e1aee0](0x41e1aee0.c) | `__inet_aton_exact` | 功能未能确认；函数体调用了 FUN\_41e1adec。 | 待确认 | — |
| [0x41e1af04](0x41e1af04.c) | `inet_aton` | 功能未能确认；函数体调用了 FUN\_41e1adec。 | 待确认 | — |
| [0x41e1af14](0x41e1af14.c) | `inet_addr` | 功能未能确认；函数体调用了 FUN\_41e1adec。 | 待确认 | — |
| [0x41e1af34](0x41e1af34.c) | `FUN_41e1af34` | 功能未能确认；可见对 sprintf、strcpy 的调用。 | 待确认 | — |
| [0x41e1af88](0x41e1af88.c) | `inet_ntop` | 功能未能确认；可见对 coprocessor\_movefromRt、strlen 的调用。 | 待确认 | — |
| [0x41e1b174](0x41e1b174.c) | `FUN_41e1b174` | 功能未能确认；检查条件 \*param\_1 != 0x2e。 | 待确认 | — |
| [0x41e1b204](0x41e1b204.c) | `__inet_pton_length` | 功能未能确认；可见对 coprocessor\_movefromRt、memmove 的调用。 | 待确认 | — |
| [0x41e1b36c](0x41e1b36c.c) | `inet_pton` | 调用 strlen 计算字符串长度。 | 已注释 | — |
| [0x41e1b388](0x41e1b388.c) | `inet_nsap_addr` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e1b450](0x41e1b450.c) | `inet_nsap_ntoa` | 功能未能确认。 | 待确认 | — |
| [0x41e1b4d0](0x41e1b4d0.c) | `FUN_41e1b4d0` | 功能未能确认；可见对 \_\_libc\_dynarray\_emplace\_enlarge 的调用。 | 待确认 | — |
| [0x41e1b50c](0x41e1b50c.c) | `FUN_41e1b50c` | 功能未能确认；可见对 \_\_libc\_dynarray\_emplace\_enlarge 的调用。 | 待确认 | — |
| [0x41e1b584](0x41e1b584.c) | `FUN_41e1b584` | 功能未能确认；可见对 strncmp、strtol 的调用。 | 待确认 | — |
| [0x41e1b6a8](0x41e1b6a8.c) | `FUN_41e1b6a8` | 功能未能确认；可见对 fopen、coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e1be74](0x41e1be74.c) | `FUN_41e1be74` | 功能未能确认；可见对 \_\_res\_randomid 的调用。 | 待确认 | — |
| [0x41e1bedc](0x41e1bedc.c) | `__res_ninit` | 将调用转交给 FUN\_41e1be74。 | 已注释 | — |
| [0x41e1bee0](0x41e1bee0.c) | `FUN_41e1bee0` | 功能未能确认；可见对 coprocessor\_movefromRt、dcgettext 的调用。 | 待确认 | — |
| [0x41e1c044](0x41e1c044.c) | `FUN_41e1c044` | 功能未能确认；可见对 strncasecmp、dcgettext 的调用。 | 待确认 | — |
| [0x41e1c0f4](0x41e1c0f4.c) | `FUN_41e1c0f4` | 功能未能确认；可见对 getenv、fopen 的调用。 | 待确认 | — |
| [0x41e1c3c8](0x41e1c3c8.c) | `FUN_41e1c3c8` | 功能未能确认；可见对 DAT\_41e63d88 执行掩码为 2 的按位或操作。 | 待确认 | unresolved 跳转目标未完全恢复（0x41e1c3ec） .text Thumb，入口 ldr r3, \[pc, #0x3c\]。核对间接跳转目标及返回寄存器 |
| [0x41e1c424](0x41e1c424.c) | `FUN_41e1c424` | 功能未能确认；可见对 DataMemoryBarrier、coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e1c68c](0x41e1c68c.c) | `FUN_41e1c68c` | 功能未能确认；可见对 strlen、strcasecmp 的调用。 | 待确认 | — |
| [0x41e1c6e8](0x41e1c6e8.c) | `FUN_41e1c6e8` | 功能未能确认；可见调用方 gethostbyaddr\_r。 | 待确认 | — |
| [0x41e1c724](0x41e1c724.c) | `__res_init` | 功能未能确认；可见对 coprocessor\_movefromRt、\_\_res\_iclose 的调用。 | 待确认 | — |
| [0x41e1c7a4](0x41e1c7a4.c) | `__res_state` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e1c7b8](0x41e1c7b8.c) | `__res_randomid` | 功能未能确认；可见对 getpid 的调用。 | 待确认 | — |
| [0x41e1c7c4](0x41e1c7c4.c) | `__res_iclose` | 功能未能确认；可见对 \_\_close\_nocancel 的调用。 | 待确认 | — |
| [0x41e1c83c](0x41e1c83c.c) | `FUN_41e1c83c` | 功能未能确认；可见对 coprocessor\_movefromRt、\_\_res\_iclose 的调用。 | 待确认 | — |
| [0x41e1c870](0x41e1c870.c) | `__res_nclose` | 将调用转交给 \_\_res\_iclose。 | 已注释 | — |
| [0x41e1c8d0](0x41e1c8d0.c) | `FUN_41e1c8d0` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e1c908](0x41e1c908.c) | `FUN_41e1c908` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x41e1ca48](0x41e1ca48.c) | `__resolv_context_get` | 功能未能确认；可见对 coprocessor\_movefromRt、\_\_assert\_fail 的调用。 | 待确认 | — |
| [0x41e1ca60](0x41e1ca60.c) | `__resolv_context_get_preinit` | 功能未能确认；可见对 coprocessor\_movefromRt、\_\_assert\_fail 的调用。 | 待确认 | — |
| [0x41e1ca78](0x41e1ca78.c) | `__resolv_context_get_override` | 功能未能确认；可见将 0 写入 iVar1 偏移 0xc 处的操作。 | 待确认 | — |
| [0x41e1ca88](0x41e1ca88.c) | `__resolv_context_put` | 功能未能确认；可见对 coprocessor\_movefromRt、\_\_assert\_fail 的调用。 | 待确认 | — |
| [0x41e1caf4](0x41e1caf4.c) | `FUN_41e1caf4` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e1cb20](0x41e1cb20.c) | `FUN_41e1cb20` | 功能未能确认；可见对 ExclusiveAccess、hasExclusiveAccess 的调用。 | 待确认 | — |
| [0x41e1cb70](0x41e1cb70.c) | `FUN_41e1cb70` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 待确认 | — |
| [0x41e1cba4](0x41e1cba4.c) | `FUN_41e1cba4` | 功能未能确认；可见对 DataMemoryBarrier、ExclusiveAccess 的调用。 | 待确认 | — |
| [0x41e1cbd8](0x41e1cbd8.c) | `FUN_41e1cbd8` | 功能未能确认；可见调用方 \_\_res\_iclose。 | 待确认 | — |
| [0x41e1cc00](0x41e1cc00.c) | `FUN_41e1cc00` | 功能未能确认；可见对 bcmp 的调用。 | 待确认 | — |
| [0x41e1cc54](0x41e1cc54.c) | `FUN_41e1cc54` | 功能未能确认；可见计算字符串长度、比较两个字符串的操作。 | 待确认 | — |
| [0x41e1cd84](0x41e1cd84.c) | `FUN_41e1cd84` | 功能未能确认；可见对 \_\_xstat64、coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e1cecc](0x41e1cecc.c) | `FUN_41e1cecc` | 功能未能确认；可见对 ExclusiveAccess、hasExclusiveAccess 的调用。 | 待确认 | — |
| [0x41e1cf30](0x41e1cf30.c) | `FUN_41e1cf30` | 功能未能确认；可见对 \_\_assert\_fail 的调用。 | 待确认 | — |
| [0x41e1cfac](0x41e1cfac.c) | `FUN_41e1cfac` | 功能未能确认；可见对 \_\_assert\_fail、strlen 的调用。 | 待确认 | — |
| [0x41e1d274](0x41e1d274.c) | `FUN_41e1d274` | 功能未能确认；可见对 \_\_assert\_fail、\_\_libc\_dynarray\_emplace\_enlarge 的调用。 | 待确认 | — |
| [0x41e1d5fc](0x41e1d5fc.c) | `__gai_sigqueue` | 功能未能确认；可见对 getuid、coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e1d664](0x41e1d664.c) | `FUN_41e1d664` | 功能未能确认；可见对 coprocessor\_movefromRt、mempcpy 的调用。 | 待确认 | — |
| [0x41e1d8e0](0x41e1d8e0.c) | `FUN_41e1d8e0` | 功能未能确认；可见对 strcmp、coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e1da7c](0x41e1da7c.c) | `FUN_41e1da7c` | 功能未能确认；可见对 tdestroy 的调用。 | 待确认 | — |
| [0x41e1dabc](0x41e1dabc.c) | `__nss_database_lookup2` | 功能未能确认；可见对 ExclusiveAccess、hasExclusiveAccess 的调用。 | 待确认 | — |
| [0x41e1dd7c](0x41e1dd7c.c) | `FUN_41e1dd7c` | 功能未能确认；可见对 \_\_nss\_database\_lookup2 的调用。 | 待确认 | — |
| [0x41e1dda8](0x41e1dda8.c) | `__nss_configure_lookup` | 功能未能确认；可见对 strcmp、coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e1de74](0x41e1de74.c) | `__nss_lookup_function` | 功能未能确认；可见对 ExclusiveAccess、hasExclusiveAccess 的调用。 | 待确认 | — |
| [0x41e1dfd0](0x41e1dfd0.c) | `__nss_lookup` | 功能未能确认；可见对 \_\_nss\_lookup\_function 的调用。 | 待确认 | — |
| [0x41e1e044](0x41e1e044.c) | `__nss_next2` | 功能未能确认；可见对 \_\_libc\_fatal、\_\_nss\_lookup\_function 的调用。 | 待确认 | — |
| [0x41e1e0e0](0x41e1e0e0.c) | `__nss_disable_nscd` | 功能未能确认；可见将 1 写入 DAT\_41e63fa4 的操作。 | 待确认 | — |
| [0x41e1e184](0x41e1e184.c) | `FUN_41e1e184` | 功能未能确认；可见对 realloc、coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e1e21c](0x41e1e21c.c) | `FUN_41e1e21c` | 功能未能确认；可见对 \_\_nss\_lookup 的调用。 | 待确认 | — |
| [0x41e1e26c](0x41e1e26c.c) | `FUN_41e1e26c` | 功能未能确认；可见对 \_\_resolv\_context\_get、coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e1e344](0x41e1e344.c) | `FUN_41e1e344` | 功能未能确认；可见对 \_\_resolv\_context\_get、coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e1e3d4](0x41e1e3d4.c) | `FUN_41e1e3d4` | 功能未能确认；可见对 \_\_resolv\_context\_get、coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e1e59c](0x41e1e59c.c) | `FUN_41e1e59c` | 功能未能确认；可见对 coprocessor\_movefromRt、strlen 的调用。 | 待确认 | — |
| [0x41e1e844](0x41e1e844.c) | `__nss_hostname_digits_dots` | 功能未能确认；可见对 \_\_resolv\_context\_get、\_\_resolv\_context\_put 的调用。 | 待确认 | — |
| [0x41e1e8b0](0x41e1e8b0.c) | `FUN_41e1e8b0` | 功能未能确认；可见对 strpbrk 的调用。 | 待确认 | — |
| [0x41e1e8cc](0x41e1e8cc.c) | `FUN_41e1e8cc` | 功能未能确认；可见对 strpbrk 的调用。 | 待确认 | — |
| [0x41e1e8fc](0x41e1e8fc.c) | `FUN_41e1e8fc` | 功能未能确认；可见对 strpbrk、strdup 的调用。 | 待确认 | — |
| [0x41e1e958](0x41e1e958.c) | `FUN_41e1e958` | 功能未能确认；可见对 \_\_nss\_database\_lookup2、\_\_nss\_lookup 的调用。 | 待确认 | — |
| [0x41e1e9a4](0x41e1e9a4.c) | `__nss_services_lookup2` | 功能未能确认；可见对 \_\_nss\_database\_lookup2、\_\_nss\_lookup 的调用。 | 待确认 | — |
| [0x41e1e9f0](0x41e1e9f0.c) | `__nss_hosts_lookup2` | 功能未能确认；可见对 \_\_nss\_database\_lookup2、\_\_nss\_lookup 的调用。 | 待确认 | — |
| [0x41e1ea44](0x41e1ea44.c) | `FUN_41e1ea44` | 功能未能确认；可见对 \_\_nss\_database\_lookup2、\_\_nss\_lookup 的调用。 | 待确认 | — |
| [0x41e1ea98](0x41e1ea98.c) | `__nss_group_lookup2` | 功能未能确认；可见对 \_\_nss\_database\_lookup2、\_\_nss\_lookup 的调用。 | 待确认 | — |
| [0x41e1eaec](0x41e1eaec.c) | `__nss_passwd_lookup2` | 功能未能确认；可见对 \_\_nss\_database\_lookup2、\_\_nss\_lookup 的调用。 | 待确认 | — |
| [0x41e1eb40](0x41e1eb40.c) | `FUN_41e1eb40` | 功能未能确认；可见对 \_\_nss\_database\_lookup2、\_\_nss\_lookup 的调用。 | 待确认 | — |
| [0x41e1eb8c](0x41e1eb8c.c) | `FUN_41e1eb8c` | 功能未能确认；可见对 \_\_nss\_database\_lookup2、\_\_nss\_lookup 的调用。 | 待确认 | — |
| [0x41e1ebe4](0x41e1ebe4.c) | `FUN_41e1ebe4` | 功能未能确认；可见对 \_\_nss\_database\_lookup2、\_\_nss\_lookup 的调用。 | 待确认 | — |
| [0x41e1ec30](0x41e1ec30.c) | `FUN_41e1ec30` | 功能未能确认；可见对 \_\_nss\_database\_lookup2、\_\_nss\_lookup 的调用。 | 待确认 | — |
| [0x41e1ec7c](0x41e1ec7c.c) | `FUN_41e1ec7c` | 功能未能确认；可见对 \_\_nss\_database\_lookup2、\_\_nss\_lookup 的调用。 | 待确认 | — |
| [0x41e1ecd4](0x41e1ecd4.c) | `FUN_41e1ecd4` | 功能未能确认；可见对 \_\_nss\_database\_lookup2、\_\_nss\_lookup 的调用。 | 待确认 | — |
| [0x41e1ed28](0x41e1ed28.c) | `FUN_41e1ed28` | 功能未能确认；可见对 \_\_nss\_database\_lookup2、\_\_nss\_lookup 的调用。 | 待确认 | — |
| [0x41e1ed74](0x41e1ed74.c) | `__nss_hash` | 功能未能确认；根据 param\_2 &amp; 7 分派处理分支。 | 待确认 | — |
| [0x41e1ee68](0x41e1ee68.c) | `FUN_41e1ee68` | 功能未能确认；可见对 xdrmem\_create、xdr\_opaque\_auth 的调用。 | 待确认 | — |
| [0x41e1eed0](0x41e1eed0.c) | `authnone_create` | 功能未能确认；可见对 DAT\_41e6402c 执行掩码为 2 的按位或操作。 | 待确认 | — |
| [0x41e1ef38](0x41e1ef38.c) | `xdr_authunix_parms` | 功能未能确认；可见对 xdr\_u\_long、xdr\_string 的调用。 | 待确认 | — |
| [0x41e1ef9c](0x41e1ef9c.c) | `bindresvport` | 功能未能确认；可见对 coprocessor\_movefromRt、getpid 的调用。 | 待确认 | — |
| [0x41e1f170](0x41e1f170.c) | `FUN_41e1f170` | 功能未能确认；可见间接跳转，跳转表未能完全还原。 | 待确认 | unresolved 跳转目标未完全恢复（0x41e1f190） .text Thumb，入口 push {r4, r5, r6, lr}。核对间接跳转目标及返回寄存器 |
| [0x41e1f198](0x41e1f198.c) | `FUN_41e1f198` | 功能未能确认；可见对 svc\_getreq、xdr\_replymsg 的调用。 | 待确认 | — |
| [0x41e1f2e4](0x41e1f2e4.c) | `clntraw_create` | 功能未能确认；可见对 calloc、xdrmem\_create 的调用。 | 待确认 | — |
| [0x41e1f394](0x41e1f394.c) | `callrpc` | 功能未能确认；可见对 calloc、strcmp 的调用。 | 待确认 | — |
| [0x41e1f4b0](0x41e1f4b0.c) | `FUN_41e1f4b0` | 功能未能确认；可见对 free 的调用。 | 待确认 | — |
| [0x41e1f4d4](0x41e1f4d4.c) | `_rpc_dtablesize` | 功能未能确认；可见对 getdtablesize 的调用。 | 待确认 | — |
| [0x41e1f4ec](0x41e1f4ec.c) | `getrpcport` | 功能未能确认；可见对 pmap\_getport 的调用。 | 待确认 | — |
| [0x41e1f518](0x41e1f518.c) | `FUN_41e1f518` | 功能未能确认；可见对 getifaddrs、perror 的调用。 | 待确认 | — |
| [0x41e1f590](0x41e1f590.c) | `pmap_set` | 功能未能确认；可见对 clntudp\_bufcreate、dcgettext 的调用。 | 待确认 | — |
| [0x41e1f65c](0x41e1f65c.c) | `pmap_unset` | 功能未能确认；可见对 clntudp\_bufcreate 的调用。 | 待确认 | — |
| [0x41e1f6f4](0x41e1f6f4.c) | `pmap_getmaps` | 功能未能确认；可见对 clnttcp\_create、dcgettext 的调用。 | 待确认 | — |
| [0x41e1f820](0x41e1f820.c) | `xdr_pmap` | 功能未能确认；可见对 xdr\_u\_long 的调用。 | 待确认 | — |
| [0x41e1f858](0x41e1f858.c) | `xdr_pmaplist` | 功能未能确认；可见对 xdr\_bool、xdr\_reference 的调用。 | 待确认 | — |
| [0x41e1f8d8](0x41e1f8d8.c) | `xdr_rmtcallres` | 功能未能确认；可见对 xdr\_reference、xdr\_u\_long 的调用。 | 待确认 | — |
| [0x41e1f91c](0x41e1f91c.c) | `xdr_rmtcall_args` | 功能未能确认；可见对 xdr\_u\_long 的调用。 | 待确认 | — |
| [0x41e1f9b4](0x41e1f9b4.c) | `pmap_rmtcall` | 功能未能确认；可见对 clntudp\_create 的调用。 | 待确认 | — |
| [0x41e1fa58](0x41e1fa58.c) | `clnt_broadcast` | 功能未能确认；可见对 authunix\_create\_default、socket 的调用。 | 待确认 | — |
| [0x41e1fecc](0x41e1fecc.c) | `xdr_rejected_reply` | 功能未能确认；可见对 xdr\_enum、xdr\_u\_long 的调用。 | 待确认 | — |
| [0x41e1ff0c](0x41e1ff0c.c) | `xdr_opaque_auth` | 功能未能确认；可见对 xdr\_enum、xdr\_bytes 的调用。 | 待确认 | — |
| [0x41e1ff30](0x41e1ff30.c) | `xdr_accepted_reply` | 功能未能确认；可见对 xdr\_opaque\_auth、xdr\_enum 的调用。 | 待确认 | unresolved 跳转目标未完全恢复（0x41e1ff80） .text Thumb，入口 push {r4, r5, r6, lr}。核对间接跳转目标及返回寄存器 |
| [0x41e1ff84](0x41e1ff84.c) | `xdr_des_block` | 调用 xdr\_opaque 并返回其结果。 | 已注释 | — |
| [0x41e1ff8c](0x41e1ff8c.c) | `xdr_replymsg` | 功能未能确认；可见对 xdr\_u\_long、xdr\_enum 的调用。 | 待确认 | — |
| [0x41e1ffd0](0x41e1ffd0.c) | `xdr_callhdr` | 功能未能确认；可见对 xdr\_u\_long、xdr\_enum 的调用。 | 待确认 | — |
| [0x41e20024](0x41e20024.c) | `_seterr_reply` | 功能未能确认；根据 uVar2 分派处理分支。 | 待确认 | — |
| [0x41e200c4](0x41e200c4.c) | `xdr_callmsg` | 功能未能确认；可见对 memcpy、xdr\_opaque 的调用。 | 待确认 | — |
| [0x41e2031c](0x41e2031c.c) | `_authenticate` | 功能未能确认；可见对 calloc、memcpy 的调用。 | 待确认 | — |
| [0x41e20464](0x41e20464.c) | `FUN_41e20464` | 功能未能确认；可见间接跳转，跳转表未能完全还原。 | 待确认 | unresolved 跳转目标未完全恢复（0x41e20486） .text Thumb，入口 push {r4, r5, r6, lr}。核对间接跳转目标及返回寄存器 |
| [0x41e2048c](0x41e2048c.c) | `FUN_41e2048c` | 功能未能确认；可见间接跳转，跳转表未能完全还原。 | 待确认 | unresolved 跳转目标未完全恢复（0x41e204aa） .text Thumb，入口 push {r4, r5, r6, lr}。核对间接跳转目标及返回寄存器 |
| [0x41e204b0](0x41e204b0.c) | `FUN_41e204b0` | 功能未能确认；可见对 xdr\_replymsg 的调用。 | 待确认 | — |
| [0x41e204ec](0x41e204ec.c) | `FUN_41e204ec` | 功能未能确认；可见对 xdr\_callmsg 的调用。 | 待确认 | — |
| [0x41e20520](0x41e20520.c) | `svcraw_create` | 功能未能确认；可见对 calloc、xdrmem\_create 的调用。 | 待确认 | — |
| [0x41e206c0](0x41e206c0.c) | `registerrpc` | 功能未能确认；可见对 dcgettext、asprintf 的调用。 | 待确认 | — |
| [0x41e207f8](0x41e207f8.c) | `xdr_float` | 功能未能确认。 | 待确认 | unresolved 跳转目标未完全恢复（0x41e20810、0x41e20816） .text Thumb，入口 ldr r2, \[r0\]。核对间接跳转目标及返回寄存器 |
| [0x41e20818](0x41e20818.c) | `xdr_double` | 功能未能确认。 | 待确认 | — |
| [0x41e208ac](0x41e208ac.c) | `FUN_41e208ac` | 功能未能确认；可见调用方 xdrrec\_skiprecord。 | 待确认 | — |
| [0x41e208fc](0x41e208fc.c) | `FUN_41e208fc` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x41e20910](0x41e20910.c) | `FUN_41e20910` | 功能未能确认；可见对 lseek 的调用。 | 待确认 | — |
| [0x41e20948](0x41e20948.c) | `FUN_41e20948` | 功能未能确认；检查条件 \*param\_1 == 0。 | 待确认 | — |
| [0x41e209a4](0x41e209a4.c) | `FUN_41e209a4` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x41e20a08](0x41e20a08.c) | `FUN_41e20a08` | 功能未能确认；可见调用方 xdrrec\_skiprecord。 | 待确认 | — |
| [0x41e20a38](0x41e20a38.c) | `FUN_41e20a38` | 功能未能确认；检查条件 param\_3 == 0。 | 待确认 | — |
| [0x41e20a80](0x41e20a80.c) | `FUN_41e20a80` | 功能未能确认；检查条件 param\_2 == 1。 | 待确认 | — |
| [0x41e20ac0](0x41e20ac0.c) | `FUN_41e20ac0` | 功能未能确认；可见将 1 写入 iVar5 偏移 0x1c 处的操作。 | 待确认 | — |
| [0x41e20af8](0x41e20af8.c) | `FUN_41e20af8` | 功能未能确认；可见将 1 写入 iVar5 偏移 0x1c 处的操作。 | 待确认 | — |
| [0x41e20b30](0x41e20b30.c) | `FUN_41e20b30` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x41e20b88](0x41e20b88.c) | `FUN_41e20b88` | 功能未能确认；函数体调用了 FUN\_41e20a38。 | 待确认 | — |
| [0x41e20bd0](0x41e20bd0.c) | `FUN_41e20bd0` | 功能未能确认；函数体调用了 FUN\_41e20a38。 | 待确认 | — |
| [0x41e20c18](0x41e20c18.c) | `xdrrec_create` | 功能未能确认；可见对 dcgettext 的调用。 | 待确认 | — |
| [0x41e20cec](0x41e20cec.c) | `xdrrec_skiprecord` | 功能未能确认；函数体调用了 FUN\_41e208ac、FUN\_41e20a08。 | 待确认 | — |
| [0x41e20d2c](0x41e20d2c.c) | `xdrrec_eof` | 功能未能确认；函数体调用了 FUN\_41e208ac、FUN\_41e20a08。 | 待确认 | — |
| [0x41e20d74](0x41e20d74.c) | `xdrrec_endofrecord` | 功能未能确认；函数体调用了 FUN\_41e20a80。 | 待确认 | — |
| [0x41e20dac](0x41e20dac.c) | `getpublickey` | 功能未能确认；可见对 coprocessor\_movefromRt、\_\_nss\_next2 的调用。 | 待确认 | — |
| [0x41e20e5c](0x41e20e5c.c) | `getsecretkey` | 功能未能确认；可见对 coprocessor\_movefromRt、\_\_nss\_next2 的调用。 | 待确认 | — |
| [0x41e20f18](0x41e20f18.c) | `xdr_authdes_cred` | 功能未能确认；可见对 xdr\_enum、xdr\_string 的调用。 | 待确认 | — |
| [0x41e20f64](0x41e20f64.c) | `xdr_authdes_verf` | 功能未能确认；可见对 xdr\_opaque 的调用。 | 待确认 | — |
| [0x41e20f88](0x41e20f88.c) | `cbc_crypt` | 功能未能确认；函数体调用了 FUN\_41e21414。 | 待确认 | — |
| [0x41e2108c](0x41e2108c.c) | `ecb_crypt` | 功能未能确认；函数体调用了 FUN\_41e21414。 | 待确认 | — |
| [0x41e21108](0x41e21108.c) | `FUN_41e21108` | 功能未能确认；检查条件 param\_3 == 0。 | 待确认 | — |
| [0x41e21414](0x41e21414.c) | `FUN_41e21414` | 功能未能确认；检查条件 param\_3\[2\] == 0。 | 待确认 | — |
| [0x41e21788](0x41e21788.c) | `des_setparity` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x41e217a8](0x41e217a8.c) | `xdr_keystatus` | 功能未能确认；可见对 xdr\_enum 的调用。 | 待确认 | — |
| [0x41e217b8](0x41e217b8.c) | `xdr_keybuf` | 功能未能确认；可见对 xdr\_opaque 的调用。 | 待确认 | — |
| [0x41e217c8](0x41e217c8.c) | `xdr_netnamestr` | 功能未能确认；可见对 xdr\_string 的调用。 | 待确认 | — |
| [0x41e217d8](0x41e217d8.c) | `xdr_cryptkeyarg` | 功能未能确认；可见对 xdr\_string、xdr\_des\_block 的调用。 | 待确认 | — |
| [0x41e217f8](0x41e217f8.c) | `xdr_cryptkeyarg2` | 功能未能确认；可见对 xdr\_string、xdr\_netobj 的调用。 | 待确认 | — |
| [0x41e21828](0x41e21828.c) | `xdr_cryptkeyres` | 功能未能确认；可见对 xdr\_enum、xdr\_des\_block 的调用。 | 待确认 | — |
| [0x41e2184c](0x41e2184c.c) | `xdr_unixcred` | 功能未能确认；可见对 xdr\_u\_int、xdr\_array 的调用。 | 待确认 | — |
| [0x41e21894](0x41e21894.c) | `xdr_getcredres` | 功能未能确认；可见对 xdr\_enum、xdr\_unixcred 的调用。 | 待确认 | — |
| [0x41e218b8](0x41e218b8.c) | `xdr_key_netstarg` | 功能未能确认；可见对 xdr\_opaque、xdr\_string 的调用。 | 待确认 | — |
| [0x41e218ec](0x41e218ec.c) | `xdr_key_netstres` | 功能未能确认；可见对 xdr\_enum、xdr\_key\_netstarg 的调用。 | 待确认 | — |
| [0x41e21910](0x41e21910.c) | `FUN_41e21910` | 为子进程配置两条单向管道，父进程获得读写流和子进程号，失败时依次关闭已打开的管道。 | 已确认（静态）、重点复核 | — |
| [0x41e21a08](0x41e21a08.c) | `rtime` | 功能未能确认；可见对 socket、connect 的调用。 | 待确认 | — |
| [0x41e22024](0x41e22024.c) | `authdes_getucred` | 功能未能确认；可见对 netname2user 的调用。 | 待确认 | — |
| [0x41e22164](0x41e22164.c) | `getrpcent` | 功能未能确认；可见对 ExclusiveAccess、hasExclusiveAccess 的调用。 | 待确认 | — |
| [0x41e2220c](0x41e2220c.c) | `getrpcbyname` | 功能未能确认；可见对 ExclusiveAccess、hasExclusiveAccess 的调用。 | 待确认 | — |
| [0x41e22320](0x41e22320.c) | `getrpcbynumber` | 功能未能确认；可见对 ExclusiveAccess、hasExclusiveAccess 的调用。 | 待确认 | — |
| [0x41e22434](0x41e22434.c) | `setrpcent` | 功能未能确认；可见对 ExclusiveAccess、hasExclusiveAccess 的调用。 | 待确认 | — |
| [0x41e224dc](0x41e224dc.c) | `endrpcent` | 功能未能确认；可见对 ExclusiveAccess、hasExclusiveAccess 的调用。 | 待确认 | — |
| [0x41e22580](0x41e22580.c) | `getrpcent_r` | 功能未能确认；可见对 ExclusiveAccess、hasExclusiveAccess 的调用。 | 待确认 | — |
| [0x41e22650](0x41e22650.c) | `getrpcbyname_r` | 功能未能确认；可见对 DataMemoryBarrier、coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e22854](0x41e22854.c) | `getrpcbynumber_r` | 功能未能确认；可见对 DataMemoryBarrier、coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e22a88](0x41e22a88.c) | `FUN_41e22a88` | 功能未能确认；可见对 close 的调用。 | 待确认 | — |
| [0x41e22b68](0x41e22b68.c) | `FUN_41e22b68` | 功能未能确认；可见对 xdrrec\_endofrecord、xdrrec\_skiprecord 的调用。 | 待确认 | — |
| [0x41e22d30](0x41e22d30.c) | `FUN_41e22d30` | 功能未能确认；可见对 getpid、geteuid 的调用。 | 待确认 | — |
| [0x41e22e08](0x41e22e08.c) | `FUN_41e22e08` | 功能未能确认；可见对 coprocessor\_movefromRt、poll 的调用。 | 待确认 | — |
| [0x41e22f2c](0x41e22f2c.c) | `clntunix_create` | 功能未能确认；可见对 \_\_rpc\_thread\_createerr、dcgettext 的调用。 | 待确认 | — |
| [0x41e23110](0x41e23110.c) | `FUN_41e23110` | 功能未能确认；可见对 dcgettext、xdrrec\_create 的调用。 | 待确认 | — |
| [0x41e2337c](0x41e2337c.c) | `FUN_41e2337c` | 功能未能确认；可见对 coprocessor\_movefromRt、poll 的调用。 | 待确认 | — |
| [0x41e2344c](0x41e2344c.c) | `svcunix_create` | 功能未能确认；可见对 socket、dcgettext 的调用。 | 待确认 | — |
| [0x41e235b0](0x41e235b0.c) | `svcunixfd_create` | 功能未能确认；可见对 dcgettext、xdrrec\_create 的调用。 | 待确认 | — |
| [0x41e235b4](0x41e235b4.c) | `FUN_41e235b4` | 功能未能确认；可见对 ExclusiveAccess、hasExclusiveAccess 的调用。 | 待确认 | — |
| [0x41e23654](0x41e23654.c) | `FUN_41e23654` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x41e23682](0x41e23682.c) | `FUN_41e23682` | 功能未能确认；可见对 ecb\_crypt、bcmp 的调用。 | 待确认 | — |
| [0x41e236dc](0x41e236dc.c) | `FUN_41e236dc` | 功能未能确认；可见对 gettimeofday、cbc\_crypt 的调用。 | 待确认 | — |
| [0x41e2382c](0x41e2382c.c) | `FUN_41e2382c` | 功能未能确认；可见对 rtime、gettimeofday 的调用。 | 待确认 | — |
| [0x41e238dc](0x41e238dc.c) | `authdes_pk_create` | 功能未能确认；可见对 calloc、memcpy 的调用。 | 待确认 | — |
| [0x41e23a1c](0x41e23a1c.c) | `authdes_create` | 功能未能确认；可见对 getpublickey、strlen 的调用。 | 待确认 | — |
| [0x41e23ab0](0x41e23ab0.c) | `FUN_41e23ab0` | 功能未能确认；可见对 xdrmem\_create、xdr\_opaque\_auth 的调用。 | 待确认 | — |
| [0x41e23b18](0x41e23b18.c) | `FUN_41e23b18` | 功能未能确认；可见对 xdrmem\_create、xdr\_authunix\_parms 的调用。 | 待确认 | — |
| [0x41e23bbe](0x41e23bbe.c) | `FUN_41e23bbe` | 功能未能确认；可见对 xdrmem\_create、xdr\_opaque\_auth 的调用。 | 待确认 | — |
| [0x41e23c20](0x41e23c20.c) | `authunix_create` | 功能未能确认；可见对 gettimeofday、xdrmem\_create 的调用。 | 待确认 | — |
| [0x41e23d3c](0x41e23d3c.c) | `authunix_create_default` | 功能未能确认；可见对 gethostname、geteuid 的调用。 | 待确认 | — |
| [0x41e23e20](0x41e23e20.c) | `clnt_create` | 功能未能确认；可见对 strcmp、strcpy 的调用。 | 待确认 | — |
| [0x41e23f50](0x41e23f50.c) | `clnt_sperrno` | 功能未能确认；可见对 dcgettext 的调用。 | 待确认 | — |
| [0x41e23fa8](0x41e23fa8.c) | `clnt_sperror` | 功能未能确认；可见对 clnt\_sperrno、asprintf 的调用。 | 待确认 | — |
| [0x41e2412c](0x41e2412c.c) | `clnt_perror` | 功能未能确认；可见对 clnt\_sperror 的调用。 | 待确认 | — |
| [0x41e24148](0x41e24148.c) | `clnt_perrno` | 功能未能确认；可见对 clnt\_sperrno 的调用。 | 待确认 | — |
| [0x41e24164](0x41e24164.c) | `clnt_spcreateerror` | 功能未能确认；可见对 \_\_rpc\_thread\_createerr、strerror\_r 的调用。 | 待确认 | — |
| [0x41e241f4](0x41e241f4.c) | `clnt_pcreateerror` | 功能未能确认；可见对 clnt\_spcreateerror 的调用。 | 待确认 | — |
| [0x41e24240](0x41e24240.c) | `FUN_41e24240` | 功能未能确认；可见对 close 的调用。 | 待确认 | — |
| [0x41e2431c](0x41e2431c.c) | `FUN_41e2431c` | 功能未能确认；可见对 xdrrec\_endofrecord、xdrrec\_skiprecord 的调用。 | 待确认 | — |
| [0x41e24500](0x41e24500.c) | `FUN_41e24500` | 功能未能确认；可见对 coprocessor\_movefromRt、poll 的调用。 | 待确认 | — |
| [0x41e245bc](0x41e245bc.c) | `clnttcp_create` | 功能未能确认；可见对 \_\_rpc\_thread\_createerr、dcgettext 的调用。 | 待确认 | — |
| [0x41e24884](0x41e24884.c) | `FUN_41e24884` | 功能未能确认；可见对 coprocessor\_movefromRt、sendto 的调用。 | 待确认 | — |
| [0x41e24d30](0x41e24d30.c) | `__libc_clntudp_bufcreate` | 功能未能确认；可见对 \_\_rpc\_thread\_createerr、dcgettext 的调用。 | 待确认 | — |
| [0x41e24ecc](0x41e24ecc.c) | `clntudp_bufcreate` | 功能未能确认；可见对 \_\_libc\_clntudp\_bufcreate 的调用。 | 待确认 | — |
| [0x41e24ef8](0x41e24ef8.c) | `clntudp_create` | 功能未能确认；可见对 \_\_libc\_clntudp\_bufcreate 的调用。 | 待确认 | — |
| [0x41e24f24](0x41e24f24.c) | `get_myaddress` | 功能未能确认；可见对 getifaddrs、perror 的调用。 | 待确认 | — |
| [0x41e24f8c](0x41e24f8c.c) | `FUN_41e24f8c` | 功能未能确认；可见对 getpid、getpeername 的调用。 | 待确认 | — |
| [0x41e250f4](0x41e250f4.c) | `FUN_41e250f4` | 功能未能确认；可见对 ExclusiveAccess、hasExclusiveAccess 的调用。 | 待确认 | — |
| [0x41e251a4](0x41e251a4.c) | `key_setsecret` | 功能未能确认；函数体调用了 FUN\_41e250f4。 | 待确认 | — |
| [0x41e251dc](0x41e251dc.c) | `key_secretkey_is_set` | 功能未能确认；可见对 memset 的调用。 | 待确认 | — |
| [0x41e25220](0x41e25220.c) | `key_encryptsession` | 功能未能确认；函数体调用了 FUN\_41e250f4。 | 待确认 | — |
| [0x41e2526c](0x41e2526c.c) | `key_decryptsession` | 功能未能确认；函数体调用了 FUN\_41e250f4。 | 待确认 | — |
| [0x41e252b8](0x41e252b8.c) | `key_encryptsession_pk` | 功能未能确认；可见对 geteuid 的调用。 | 待确认 | — |
| [0x41e25330](0x41e25330.c) | `key_decryptsession_pk` | 功能未能确认；可见对 geteuid 的调用。 | 待确认 | — |
| [0x41e253a8](0x41e253a8.c) | `key_gendes` | 功能未能确认；可见对 clntudp\_bufcreate、close 的调用。 | 待确认 | — |
| [0x41e25444](0x41e25444.c) | `key_setnet` | 功能未能确认；函数体调用了 FUN\_41e250f4。 | 待确认 | — |
| [0x41e25484](0x41e25484.c) | `key_get_conv` | 功能未能确认；函数体调用了 FUN\_41e250f4。 | 待确认 | — |
| [0x41e254c4](0x41e254c4.c) | `FUN_41e254c4` | 功能未能确认；通过 piVar2\[1\] + 0x10 处的函数指针间接调用。 | 待确认 | — |
| [0x41e254f4](0x41e254f4.c) | `user2netname` | 功能未能确认；可见对 getdomainname、strncpy 的调用。 | 待确认 | — |
| [0x41e25568](0x41e25568.c) | `host2netname` | 功能未能确认；可见对 gethostname、strncpy 的调用。 | 待确认 | — |
| [0x41e25618](0x41e25618.c) | `getnetname` | 功能未能确认；可见对 geteuid、host2netname 的调用。 | 待确认 | — |
| [0x41e2563c](0x41e2563c.c) | `netname2user` | 功能未能确认；可见对 \_\_nss\_next2 的调用。 | 待确认 | — |
| [0x41e256ec](0x41e256ec.c) | `netname2host` | 功能未能确认；可见对 strchr、strncpy 的调用。 | 待确认 | — |
| [0x41e25724](0x41e25724.c) | `FUN_41e25724` | 功能未能确认；可见对 socket、bind 的调用。 | 待确认 | — |
| [0x41e25778](0x41e25778.c) | `__libc_rpc_getport` | 功能未能确认；可见对 clnttcp\_create、clntudp\_bufcreate 的调用。 | 待确认 | — |
| [0x41e25888](0x41e25888.c) | `pmap_getport` | 调用 \_\_libc\_rpc\_getport 并返回其结果。 | 已注释 | — |
| [0x41e258bc](0x41e258bc.c) | `FUN_41e258bc` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e25938](0x41e25938.c) | `FUN_41e25938` | 功能未能确认；可见对 coprocessor\_movefromRt、calloc 的调用。 | 待确认 | — |
| [0x41e259cc](0x41e259cc.c) | `__rpc_thread_svc_fdset` | 功能未能确认；函数体调用了 FUN\_41e25938。 | 待确认 | — |
| [0x41e259ec](0x41e259ec.c) | `__rpc_thread_createerr` | 功能未能确认；函数体调用了 FUN\_41e25938。 | 待确认 | — |
| [0x41e25a10](0x41e25a10.c) | `__rpc_thread_svc_pollfd` | 功能未能确认；函数体调用了 FUN\_41e25938。 | 待确认 | — |
| [0x41e25a34](0x41e25a34.c) | `__rpc_thread_svc_max_pollfd` | 功能未能确认；函数体调用了 FUN\_41e25938。 | 待确认 | — |
| [0x41e25a58](0x41e25a58.c) | `xprt_register` | 功能未能确认；可见对 \_rpc\_dtablesize、calloc 的调用。 | 待确认 | — |
| [0x41e25b18](0x41e25b18.c) | `xprt_unregister` | 功能未能确认；可见对 \_rpc\_dtablesize、\_\_rpc\_thread\_svc\_fdset 的调用。 | 待确认 | — |
| [0x41e25bb0](0x41e25bb0.c) | `svc_register` | 功能未能确认；可见对 pmap\_set 的调用。 | 待确认 | — |
| [0x41e25c2c](0x41e25c2c.c) | `svc_unregister` | 功能未能确认；可见对 pmap\_unset 的调用。 | 待确认 | — |
| [0x41e25c7c](0x41e25c7c.c) | `svc_sendreply` | 功能未能确认。 | 待确认 | — |
| [0x41e25cb0](0x41e25cb0.c) | `svcerr_noproc` | 功能未能确认。 | 待确认 | — |
| [0x41e25cdc](0x41e25cdc.c) | `svcerr_decode` | 功能未能确认。 | 待确认 | — |
| [0x41e25d08](0x41e25d08.c) | `svcerr_systemerr` | 功能未能确认。 | 待确认 | — |
| [0x41e25d34](0x41e25d34.c) | `svcerr_auth` | 功能未能确认。 | 待确认 | — |
| [0x41e25d50](0x41e25d50.c) | `svcerr_weakauth` | 功能未能确认。 | 待确认 | — |
| [0x41e25d6c](0x41e25d6c.c) | `svcerr_noprog` | 功能未能确认。 | 待确认 | — |
| [0x41e25d98](0x41e25d98.c) | `svcerr_progvers` | 功能未能确认。 | 待确认 | — |
| [0x41e25dcc](0x41e25dcc.c) | `svc_getreq_common` | 功能未能确认；可见对 \_authenticate、svcerr\_noprog 的调用。 | 待确认 | — |
| [0x41e25eec](0x41e25eec.c) | `svc_getreqset` | 功能未能确认；可见对 \_rpc\_dtablesize、LZCOUNT 的调用。 | 待确认 | — |
| [0x41e25f44](0x41e25f44.c) | `svc_getreq` | 功能未能确认；可见对 svc\_getreqset 的调用。 | 待确认 | — |
| [0x41e25f68](0x41e25f68.c) | `svc_getreq_poll` | 功能未能确认；可见对 \_\_rpc\_thread\_svc\_max\_pollfd、xprt\_unregister 的调用。 | 待确认 | — |
| [0x41e25fcc](0x41e25fcc.c) | `FUN_41e25fcc` | 功能未能确认；可见对 coprocessor\_movefromRt、nanosleep 的调用。 | 待确认 | — |
| [0x41e25fde](0x41e25fde.c) | `FUN_41e25fde` | 调用 nanosleep 按指定时间暂停执行。 | 已注释 | — |
| [0x41e26000](0x41e26000.c) | `FUN_41e26000` | 功能未能确认；可见对 svc\_unregister 的调用。 | 待确认 | — |
| [0x41e26070](0x41e26070.c) | `FUN_41e26070` | 功能未能确认；可见对 dcgettext、xdrrec\_create 的调用。 | 待确认 | — |
| [0x41e2623c](0x41e2623c.c) | `FUN_41e2623c` | 功能未能确认；可见对 coprocessor\_movefromRt、poll 的调用。 | 待确认 | — |
| [0x41e262b0](0x41e262b0.c) | `svctcp_create` | 功能未能确认；可见对 socket、dcgettext 的调用。 | 待确认 | — |
| [0x41e2640c](0x41e2640c.c) | `svcfd_create` | 功能未能确认；可见对 dcgettext、xdrrec\_create 的调用。 | 待确认 | — |
| [0x41e26468](0x41e26468.c) | `FUN_41e26468` | 功能未能确认；可见对 coprocessor\_movefromRt、recvfrom 的调用。 | 待确认 | — |
| [0x41e26670](0x41e26670.c) | `FUN_41e26670` | 功能未能确认；可见对 xdr\_replymsg、sendto 的调用。 | 待确认 | — |
| [0x41e26868](0x41e26868.c) | `svcudp_bufcreate` | 功能未能确认；可见对 socket、dcgettext 的调用。 | 待确认 | — |
| [0x41e26a20](0x41e26a20.c) | `svcudp_create` | 调用 svcudp\_bufcreate 并返回其结果。 | 已注释 | — |
| [0x41e26a28](0x41e26a28.c) | `svcudp_enablecache` | 功能未能确认；可见对 dcgettext、calloc 的调用。 | 待确认 | — |
| [0x41e26b20](0x41e26b20.c) | `FUN_41e26b20` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e26ba0](0x41e26ba0.c) | `passwd2des` | 功能未能确认；可见对 des\_setparity 的调用。 | 待确认 | — |
| [0x41e26bdc](0x41e26bdc.c) | `xencrypt` | 功能未能确认；可见对 strlen、passwd2des 的调用。 | 待确认 | — |
| [0x41e26c70](0x41e26c70.c) | `xdecrypt` | 功能未能确认；可见对 strlen、passwd2des 的调用。 | 待确认 | — |
| [0x41e26d04](0x41e26d04.c) | `xdr_array` | 功能未能确认；可见对 xdr\_u\_int、calloc 的调用。 | 待确认 | — |
| [0x41e26de8](0x41e26de8.c) | `xdr_vector` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x41e26e20](0x41e26e20.c) | `FUN_41e26e20` | 功能未能确认；检查 param\_3 与掩码 3 按位与的结果是否为零。 | 待确认 | unresolved 跳转目标未完全恢复（0x41e26e60、0x41e26e80） .text Thumb，入口 ldr r3, \[r0\]。核对间接跳转目标及返回寄存器 |
| [0x41e26e8c](0x41e26e8c.c) | `xdr_free` | 功能未能确认。 | 待确认 | — |
| [0x41e26ea0](0x41e26ea0.c) | `xdr_void` | 直接返回常量 1。 | 已注释 | — |
| [0x41e26ea4](0x41e26ea4.c) | `xdr_long` | 功能未能确认。 | 待确认 | unresolved 跳转目标未完全恢复（0x41e26ebc、0x41e26ec2） .text Thumb，入口 ldr r2, \[r0\]。核对间接跳转目标及返回寄存器 |
| [0x41e26ec4](0x41e26ec4.c) | `xdr_int` | 功能未能确认。 | 待确认 | unresolved 跳转目标未完全恢复（0x41e26ebc、0x41e26ec2） .text Thumb，入口 b #0x41e26ea4。核对间接跳转目标及返回寄存器 |
| [0x41e26ec8](0x41e26ec8.c) | `xdr_u_long` | 功能未能确认。 | 待确认 | — |
| [0x41e26f08](0x41e26f08.c) | `xdr_u_int` | 功能未能确认。 | 待确认 | — |
| [0x41e26f0c](0x41e26f0c.c) | `xdr_hyper` | 功能未能确认。 | 待确认 | — |
| [0x41e26f84](0x41e26f84.c) | `xdr_u_hyper` | 功能未能确认。 | 待确认 | — |
| [0x41e26ffc](0x41e26ffc.c) | `xdr_longlong_t` | 功能未能确认。 | 待确认 | — |
| [0x41e27000](0x41e27000.c) | `xdr_u_longlong_t` | 功能未能确认。 | 待确认 | — |
| [0x41e27004](0x41e27004.c) | `xdr_short` | 功能未能确认。 | 待确认 | — |
| [0x41e2704c](0x41e2704c.c) | `xdr_u_short` | 功能未能确认。 | 待确认 | — |
| [0x41e27090](0x41e27090.c) | `xdr_char` | 功能未能确认；可见对 xdr\_long 的调用。 | 待确认 | — |
| [0x41e270ac](0x41e270ac.c) | `xdr_u_char` | 功能未能确认；可见对 xdr\_u\_long 的调用。 | 待确认 | — |
| [0x41e270c8](0x41e270c8.c) | `xdr_bool` | 功能未能确认。 | 待确认 | — |
| [0x41e27118](0x41e27118.c) | `xdr_enum` | 功能未能确认。 | 待确认 | unresolved 跳转目标未完全恢复（0x41e26ebc、0x41e26ec2） .text Thumb，入口 b #0x41e26ea4。核对间接跳转目标及返回寄存器 |
| [0x41e2711c](0x41e2711c.c) | `xdr_opaque` | 功能未能确认；函数体调用了 FUN\_41e26e20。 | 待确认 | — |
| [0x41e27124](0x41e27124.c) | `xdr_bytes` | 功能未能确认；可见对 xdr\_u\_long、dcgettext 的调用。 | 待确认 | — |
| [0x41e271d0](0x41e271d0.c) | `xdr_netobj` | 调用 xdr\_bytes 并返回其结果。 | 已注释 | — |
| [0x41e271dc](0x41e271dc.c) | `xdr_union` | 功能未能确认；可见间接跳转，跳转表未能完全还原。 | 待确认 | unresolved 跳转目标未完全恢复（0x41e2721c、0x41e27238） .text Thumb，入口 push.w {r4, r5, r6, r7, r8, sb, sl, lr}。核对间接跳转目标及返回寄存器 |
| [0x41e2723c](0x41e2723c.c) | `xdr_string` | 功能未能确认；可见对 strlen、xdr\_u\_long 的调用。 | 待确认 | — |
| [0x41e27300](0x41e27300.c) | `xdr_wrapstring` | 功能未能确认；可见对 xdr\_string 的调用。 | 待确认 | — |
| [0x41e27314](0x41e27314.c) | `xdr_int64_t` | 功能未能确认。 | 待确认 | — |
| [0x41e2738c](0x41e2738c.c) | `xdr_quad_t` | 功能未能确认。 | 待确认 | — |
| [0x41e27390](0x41e27390.c) | `xdr_uint64_t` | 功能未能确认。 | 待确认 | — |
| [0x41e27404](0x41e27404.c) | `xdr_u_quad_t` | 功能未能确认。 | 待确认 | — |
| [0x41e27408](0x41e27408.c) | `xdr_int32_t` | 功能未能确认。 | 待确认 | unresolved 跳转目标未完全恢复（0x41e27420、0x41e27426） .text Thumb，入口 ldr r2, \[r0\]。核对间接跳转目标及返回寄存器 |
| [0x41e27428](0x41e27428.c) | `xdr_uint32_t` | 功能未能确认。 | 待确认 | unresolved 跳转目标未完全恢复（0x41e27440、0x41e27446） .text Thumb，入口 ldr r2, \[r0\]。核对间接跳转目标及返回寄存器 |
| [0x41e27448](0x41e27448.c) | `xdr_int16_t` | 功能未能确认。 | 待确认 | — |
| [0x41e27490](0x41e27490.c) | `xdr_uint16_t` | 功能未能确认。 | 待确认 | — |
| [0x41e274d4](0x41e274d4.c) | `xdr_int8_t` | 功能未能确认。 | 待确认 | — |
| [0x41e2751c](0x41e2751c.c) | `xdr_uint8_t` | 功能未能确认。 | 待确认 | — |
| [0x41e2769c](0x41e2769c.c) | `xdrmem_create` | 功能未能确认。 | 待确认 | — |
| [0x41e276b8](0x41e276b8.c) | `xdr_reference` | 功能未能确认；可见对 calloc、dcgettext 的调用。 | 待确认 | — |
| [0x41e27740](0x41e27740.c) | `xdr_pointer` | 功能未能确认；可见对 xdr\_bool、xdr\_reference 的调用。 | 待确认 | — |
| [0x41e277a4](0x41e277a4.c) | `FUN_41e277a4` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x10 处的操作。 | 待确认 | — |
| [0x41e277bc](0x41e277bc.c) | `FUN_41e277bc` | 功能未能确认；可见对 free、malloc 的调用。 | 待确认 | — |
| [0x41e27808](0x41e27808.c) | `xdr_sizeof` | 功能未能确认；可见对 free 的调用。 | 待确认 | — |
| [0x41e2788c](0x41e2788c.c) | `FUN_41e2788c` | 调用 fwrite 向文件流写入数据。 | 已注释 | — |
| [0x41e278b4](0x41e278b4.c) | `FUN_41e278b4` | 调用 fwrite 向文件流写入数据。 | 已注释 | — |
| [0x41e278dc](0x41e278dc.c) | `FUN_41e278dc` | 功能未能确认；可见从文件流读取数据的操作。 | 待确认 | — |
| [0x41e27900](0x41e27900.c) | `FUN_41e27900` | 功能未能确认；可见从文件流读取数据的操作。 | 待确认 | — |
| [0x41e2794a](0x41e2794a.c) | `FUN_41e2794a` | 调用 fwrite 向文件流写入数据。 | 已注释 | — |
| [0x41e2796e](0x41e2796e.c) | `FUN_41e2796e` | 调用 fread 从文件流读取数据。 | 已注释 | — |
| [0x41e2798c](0x41e2798c.c) | `xdrstdio_create` | 功能未能确认。 | 待确认 | — |
| [0x41e279a4](0x41e279a4.c) | `svc_exit` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x41e279c0](0x41e279c0.c) | `svc_run` | 功能未能确认；可见对 \_\_rpc\_thread\_svc\_max\_pollfd、coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e27ab0](0x41e27ab0.c) | `FUN_41e27ab0` | 功能未能确认；可见对 coprocessor\_movefromRt、gethostbyname2\_r 的调用。 | 待确认 | — |
| [0x41e27bb0](0x41e27bb0.c) | `FUN_41e27bb0` | 功能未能确认；可见对 coprocessor\_movefromRt、ExclusiveAccess 的调用。 | 待确认 | — |
| [0x41e27e44](0x41e27e44.c) | `FUN_41e27e44` | 功能未能确认；可见计算字符串长度的操作。 | 待确认 | — |
| [0x41e27e74](0x41e27e74.c) | `FUN_41e27e74` | 功能未能确认；可见调用方 getpwuid\_r。 | 待确认 | — |
| [0x41e27eac](0x41e27eac.c) | `FUN_41e27eac` | 功能未能确认；可见对 \_\_assert\_fail、coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e282e4](0x41e282e4.c) | `FUN_41e282e4` | 调用 strlen 计算字符串长度。 | 已注释 | — |
| [0x41e28310](0x41e28310.c) | `FUN_41e28310` | 功能未能确认；可见调用方 getgrgid\_r。 | 待确认 | — |
| [0x41e28348](0x41e28348.c) | `FUN_41e28348` | 功能未能确认；可见对 memcpy、coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e28860](0x41e28860.c) | `FUN_41e28860` | 调用 strlen 计算字符串长度。 | 已注释 | — |
| [0x41e28894](0x41e28894.c) | `FUN_41e28894` | 功能未能确认；可见计算字符串长度的操作。 | 待确认 | — |
| [0x41e288d4](0x41e288d4.c) | `FUN_41e288d4` | 功能未能确认；可见调用方 gethostbyaddr\_r。 | 待确认 | — |
| [0x41e28914](0x41e28914.c) | `FUN_41e28914` | 功能未能确认；可见对 ExclusiveAccess、hasExclusiveAccess 的调用。 | 待确认 | — |
| [0x41e289cc](0x41e289cc.c) | `FUN_41e289cc` | 功能未能确认；可见对 strlen、coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e28cb8](0x41e28cb8.c) | `FUN_41e28cb8` | 功能未能确认；可见对 strlen、ExclusiveAccess 的调用。 | 待确认 | — |
| [0x41e28f18](0x41e28f18.c) | `FUN_41e28f18` | 功能未能确认；可见对 strlen、\_\_libc\_alloca\_cutoff 的调用。 | 待确认 | — |
| [0x41e294ac](0x41e294ac.c) | `FUN_41e294ac` | 调用 strlen 计算字符串长度。 | 已注释 | — |
| [0x41e294dc](0x41e294dc.c) | `FUN_41e294dc` | 功能未能确认；可见调用方 getservbyport\_r。 | 待确认 | — |
| [0x41e2951c](0x41e2951c.c) | `FUN_41e2951c` | 功能未能确认；可见对 strlen、coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e29710](0x41e29710.c) | `FUN_41e29710` | 功能未能确认；可见对 strlen、\_\_libc\_alloca\_cutoff 的调用。 | 待确认 | — |
| [0x41e29968](0x41e29968.c) | `FUN_41e29968` | 功能未能确认；可见对 poll、coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e29a20](0x41e29a20.c) | `FUN_41e29a20` | 功能未能确认；可见对 socket、builtin\_strncpy 的调用。 | 待确认 | — |
| [0x41e29b78](0x41e29b78.c) | `FUN_41e29b78` | 功能未能确认；可见对 coprocessor\_movefromRt、read 的调用。 | 待确认 | — |
| [0x41e29bf0](0x41e29bf0.c) | `FUN_41e29bf0` | 功能未能确认；可见对 coprocessor\_movefromRt、readv 的调用。 | 待确认 | — |
| [0x41e29d18](0x41e29d18.c) | `FUN_41e29d18` | 功能未能确认；可见对 \_\_assert\_fail、munmap 的调用。 | 待确认 | — |
| [0x41e29d50](0x41e29d50.c) | `FUN_41e29d50` | 功能未能确认；可见对 strlen、coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e29fa0](0x41e29fa0.c) | `FUN_41e29fa0` | 功能未能确认；可见对 ExclusiveAccess、hasExclusiveAccess 的调用。 | 待确认 | — |
| [0x41e2a074](0x41e2a074.c) | `FUN_41e2a074` | 功能未能确认；可见对 \_\_nss\_hash、bcmp 的调用。 | 待确认 | — |
| [0x41e2a164](0x41e2a164.c) | `FUN_41e2a164` | 功能未能确认；可见对 coprocessor\_movefromRt、read 的调用。 | 待确认 | — |
| [0x41e2a290](0x41e2a290.c) | `getlogin` | 功能未能确认；可见对 ttyname\_r、coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e2a41c](0x41e2a41c.c) | `FUN_41e2a41c` | 功能未能确认；可见对 \_\_open\_nocancel、coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e2a55c](0x41e2a55c.c) | `getlogin_r` | 功能未能确认；可见对 ttyname\_r、strncpy 的调用。 | 待确认 | — |
| [0x41e2a578](0x41e2a578.c) | `setlogin` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e2a590](0x41e2a590.c) | `__getlogin_r_chk` | 功能未能确认；可见对 \_\_chk\_fail、getlogin\_r 的调用。 | 待确认 | — |
| [0x41e2a5a0](0x41e2a5a0.c) | `getutent` | 功能未能确认；可见对 getutent\_r 的调用。 | 待确认 | — |
| [0x41e2a5d4](0x41e2a5d4.c) | `FUN_41e2a5d4` | 功能未能确认；函数体调用了 FUN\_41e2ab74。 | 待确认 | — |
| [0x41e2a5f0](0x41e2a5f0.c) | `FUN_41e2a5f0` | 功能未能确认；可见对 \_\_assert\_fail、alarm 的调用。 | 待确认 | — |
| [0x41e2a62c](0x41e2a62c.c) | `FUN_41e2a62c` | 功能未能确认；可见对 \_\_assert\_fail、memcpy 的调用。 | 待确认 | — |
| [0x41e2a670](0x41e2a670.c) | `FUN_41e2a670` | 功能未能确认；可见对 \_\_assert\_fail、alarm 的调用。 | 待确认 | — |
| [0x41e2a6b0](0x41e2a6b0.c) | `FUN_41e2a6b0` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x41e2a6b4](0x41e2a6b4.c) | `FUN_41e2a6b4` | 功能未能确认；可见对 \_\_assert\_fail、strcmp 的调用。 | 待确认 | — |
| [0x41e2a6e4](0x41e2a6e4.c) | `FUN_41e2a6e4` | 将调用转交给 FUN\_41d88d10。 | 已注释 | — |
| [0x41e2a700](0x41e2a700.c) | `setutent` | 功能未能确认；可见对 ExclusiveAccess、hasExclusiveAccess 的调用。 | 待确认 | — |
| [0x41e2a75c](0x41e2a75c.c) | `getutent_r` | 功能未能确认；可见对 ExclusiveAccess、hasExclusiveAccess 的调用。 | 待确认 | — |
| [0x41e2a7cc](0x41e2a7cc.c) | `pututline` | 功能未能确认；可见对 ExclusiveAccess、hasExclusiveAccess 的调用。 | 待确认 | — |
| [0x41e2a838](0x41e2a838.c) | `endutent` | 功能未能确认；可见对 ExclusiveAccess、hasExclusiveAccess 的调用。 | 待确认 | — |
| [0x41e2a8a0](0x41e2a8a0.c) | `getutid` | 功能未能确认；可见对 getutid\_r 的调用。 | 待确认 | — |
| [0x41e2a8dc](0x41e2a8dc.c) | `getutline` | 功能未能确认；可见对 getutline\_r 的调用。 | 待确认 | — |
| [0x41e2a918](0x41e2a918.c) | `getutid_r` | 功能未能确认；可见对 ExclusiveAccess、hasExclusiveAccess 的调用。 | 待确认 | — |
| [0x41e2a9b8](0x41e2a9b8.c) | `getutline_r` | 功能未能确认；可见对 ExclusiveAccess、hasExclusiveAccess 的调用。 | 待确认 | — |
| [0x41e2aa3c](0x41e2aa3c.c) | `FUN_41e2aa3c` | 功能未能确认；可见对 \_\_open\_nocancel、alarm 的调用。 | 待确认 | — |
| [0x41e2ab74](0x41e2ab74.c) | `FUN_41e2ab74` | 功能未能确认；可见对 strcmp、access 的调用。 | 待确认 | — |
| [0x41e2aca8](0x41e2aca8.c) | `FUN_41e2aca8` | 功能未能确认；可见在给定长度内比较字符串的操作。 | 待确认 | — |
| [0x41e2afe8](0x41e2afe8.c) | `FUN_41e2afe8` | 功能未能确认；可见对 \_\_assert\_fail、\_\_close\_nocancel 的调用。 | 待确认 | — |
| [0x41e2b024](0x41e2b024.c) | `FUN_41e2b024` | 功能未能确认；可见对 alarm、sigaction 的调用。 | 待确认 | — |
| [0x41e2b5c4](0x41e2b5c4.c) | `utmpname` | 功能未能确认；可见对 ExclusiveAccess、hasExclusiveAccess 的调用。 | 待确认 | — |
| [0x41e2b6a0](0x41e2b6a0.c) | `updwtmp` | 功能未能确认；可见对 strcmp、access 的调用。 | 待确认 | — |
| [0x41e2b758](0x41e2b758.c) | `posix_openpt` | 功能未能确认；可见对 open、coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e2b8b0](0x41e2b8b0.c) | `getpt` | 功能未能确认；可见对 posix\_openpt、coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e2b8c4](0x41e2b8c4.c) | `grantpt` | 功能未能确认；可见对 memchr、getuid 的调用。 | 待确认 | — |
| [0x41e2ba98](0x41e2ba98.c) | `unlockpt` | 功能未能确认；可见对 coprocessor\_movefromRt、ioctl 的调用。 | 待确认 | — |
| [0x41e2bae8](0x41e2bae8.c) | `FUN_41e2bae8` | 功能未能确认；可见对 coprocessor\_movefromRt、isatty 的调用。 | 待确认 | — |
| [0x41e2bcec](0x41e2bcec.c) | `ptsname` | 功能未能确认；函数体调用了 FUN\_41e2bae8。 | 待确认 | — |
| [0x41e2bd10](0x41e2bd10.c) | `ptsname_r` | 功能未能确认；函数体调用了 FUN\_41e2bae8。 | 待确认 | — |
| [0x41e2bd20](0x41e2bd20.c) | `__ptsname_r_chk` | 功能未能确认；可见对 \_\_chk\_fail、ptsname\_r 的调用。 | 待确认 | — |
| [0x41e2bd30](0x41e2bd30.c) | `setutxent` | 功能未能确认；可见对 ExclusiveAccess、hasExclusiveAccess 的调用。 | 待确认 | — |
| [0x41e2bd34](0x41e2bd34.c) | `getutxent` | 功能未能确认；可见对 getutent\_r 的调用。 | 待确认 | — |
| [0x41e2bd38](0x41e2bd38.c) | `endutxent` | 功能未能确认；可见对 ExclusiveAccess、hasExclusiveAccess 的调用。 | 待确认 | — |
| [0x41e2bd3c](0x41e2bd3c.c) | `getutxid` | 功能未能确认；可见对 getutid\_r 的调用。 | 待确认 | — |
| [0x41e2bd40](0x41e2bd40.c) | `getutxline` | 功能未能确认；可见对 getutline\_r 的调用。 | 待确认 | — |
| [0x41e2bd44](0x41e2bd44.c) | `pututxline` | 功能未能确认；可见对 ExclusiveAccess、hasExclusiveAccess 的调用。 | 待确认 | — |
| [0x41e2bd48](0x41e2bd48.c) | `utmpxname` | 功能未能确认；可见对 ExclusiveAccess、hasExclusiveAccess 的调用。 | 待确认 | — |
| [0x41e2bd4c](0x41e2bd4c.c) | `updwtmpx` | 功能未能确认；可见对 strcmp、access 的调用。 | 待确认 | — |
| [0x41e2bd50](0x41e2bd50.c) | `getutmpx` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0x41e2bd60](0x41e2bd60.c) | `dl_iterate_phdr` | 功能未能确认；可见对 VectorShiftRight、VectorSub 的调用。 | 待确认 | — |
| [0x41e2be98](0x41e2be98.c) | `_dl_addr` | 功能未能确认；可见对 \_dl\_find\_dso\_for\_object 的调用。 | 待确认 | — |
| [0x41e2c09c](0x41e2c09c.c) | `FUN_41e2c09c` | 功能未能确认；可见调用方 dl\_iterate\_phdr。 | 待确认 | — |
| [0x41e2c0e0](0x41e2c0e0.c) | `_dl_mcount_wrapper` | 功能未能确认；间接跳转在伪代码中表示为通过 \_DAT\_41e651a8 的调用。 | 待确认 | unresolved 跳转目标未完全恢复（0x41e2c0f6） .text Thumb，入口 ldr r3, \[pc, #0x14\]。核对间接跳转目标及返回寄存器 |
| [0x41e2c100](0x41e2c100.c) | `_dl_mcount_wrapper_check` | 功能未能确认。 | 待确认 | unresolved 跳转目标未完全恢复（0x41e2c12a） .text Thumb，入口 ldr r2, \[pc, #0x30\]。核对间接跳转目标及返回寄存器 |
| [0x41e2c228](0x41e2c228.c) | `FUN_41e2c228` | 功能未能确认；可见对 \_dl\_catch\_error 的调用。 | 待确认 | — |
| [0x41e2c264](0x41e2c264.c) | `__libc_dlopen_mode` | 功能未能确认；函数体调用了 FUN\_41e2c228。 | 待确认 | — |
| [0x41e2c2b4](0x41e2c2b4.c) | `__libc_dlsym` | 功能未能确认；通过 \_dl\_open\_hook + 4 处的函数指针间接调用。 | 待确认 | — |
| [0x41e2c31c](0x41e2c31c.c) | `__libc_dlvsym` | 功能未能确认；检查条件 param\_3\[2\] != 0。 | 待确认 | — |
| [0x41e2c3d8](0x41e2c3d8.c) | `__libc_dlclose` | 功能未能确认；通过 \_dl\_open\_hook + 8 处的函数指针间接调用。 | 待确认 | unresolved 跳转目标未完全恢复（0x41e2c3f6） .text Thumb，入口 ldr r3, \[pc, #0x1c\]。核对间接跳转目标及返回寄存器 |
| [0x41e2c444](0x41e2c444.c) | `FUN_41e2c444` | 功能未能确认；可见对 \_dl\_find\_dso\_for\_object、coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e2c6d4](0x41e2c6d4.c) | `_dl_vsym` | 功能未能确认；检查条件 param\_3\[2\] != 0。 | 待确认 | — |
| [0x41e2c738](0x41e2c738.c) | `_dl_sym` | 将调用转交给 FUN\_41e2c444，不传入参数。 | 已注释 | — |
| [0x41e2c74c](0x41e2c74c.c) | `FUN_41e2c74c` | 功能未能确认；可见对 strerror\_r、dprintf 的调用。 | 待确认 | — |
| [0x41e2c7e4](0x41e2c7e4.c) | `_dl_signal_exception` | 功能未能确认；可见对 coprocessor\_movefromRt、\_dl\_exception\_create 的调用。 | 待确认 | — |
| [0x41e2c818](0x41e2c818.c) | `_dl_signal_error` | 功能未能确认；可见对 coprocessor\_movefromRt、\_dl\_exception\_create 的调用。 | 待确认 | — |
| [0x41e2c858](0x41e2c858.c) | `_dl_catch_exception` | 功能未能确认；可见对 coprocessor\_movefromRt、\_\_sigsetjmp 的调用。 | 待确认 | — |
| [0x41e2c8d4](0x41e2c8d4.c) | `_dl_catch_error` | 功能未能确认；可见对 \_dl\_catch\_exception 的调用。 | 待确认 | — |
| [0x41e2c900](0x41e2c900.c) | `FUN_41e2c900` | 功能未能确认；可见调用方 \_DT\_INIT。 | 待确认 | — |
| [0x41e2c9e0](0x41e2c9e0.c) | `__gnu_Unwind_Find_exidx` | 功能未能确认；可见对 dl\_iterate\_phdr 的调用。 | 待确认 | — |
| [0x41e2ca18](0x41e2ca18.c) | `__sigismember` | 功能未能确认。 | 待确认 | — |
| [0x41e2ca34](0x41e2ca34.c) | `__sigaddset` | 功能未能确认。 | 待确认 | — |
| [0x41e2ca54](0x41e2ca54.c) | `__sigdelset` | 功能未能确认。 | 待确认 | — |
| [0x41e2ca78](0x41e2ca78.c) | `quick_exit` | 功能未能确认；函数体调用了 FUN\_41d98b94。 | 待确认 | — |
| [0x41e2ca8c](0x41e2ca8c.c) | `_IO_vfscanf` | 功能未能确认；函数体调用了 FUN\_41da7cac。 | 待确认 | — |
| [0x41e2caa8](0x41e2caa8.c) | `FUN_41e2caa8` | 功能未能确认；函数体调用了 FUN\_41dac058。 | 待确认 | — |
| [0x41e2cac4](0x41e2cac4.c) | `FUN_41e2cac4` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e2cb0c](0x41e2cb0c.c) | `malloc_get_state` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e2cb24](0x41e2cb24.c) | `malloc_set_state` | 功能未能确认；可见将 0 写入 DAT\_41e62e9c 的操作。 | 待确认 | — |
| [0x41e2cbe0](0x41e2cbe0.c) | `glob` | 功能未能确认；可见对 coprocessor\_movefromRt、strlen 的调用。 | 待确认 | — |
| [0x41e2da88](0x41e2da88.c) | `glob64` | 功能未能确认；可见对 coprocessor\_movefromRt、strlen 的调用。 | 待确认 | — |
| [0x41e2e930](0x41e2e930.c) | `posix_spawn` | 调用 FUN\_41dfc890 并返回其结果。 | 已注释 | — |
| [0x41e2e948](0x41e2e948.c) | `posix_spawnp` | 调用 FUN\_41dfc890 并返回其结果。 | 已注释 | — |
| [0x41e2e960](0x41e2e960.c) | `fattach` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e2e978](0x41e2e978.c) | `fdetach` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e2e990](0x41e2e990.c) | `getmsg` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e2e9a8](0x41e2e9a8.c) | `getpmsg` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e2e9c0](0x41e2e9c0.c) | `isastream` | 功能未能确认；可见对 fcntl 的调用。 | 待确认 | — |
| [0x41e2e9cc](0x41e2e9cc.c) | `putmsg` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e2e9e4](0x41e2e9e4.c) | `putpmsg` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e2e9fc](0x41e2e9fc.c) | `FUN_41e2e9fc` | 功能未能确认；可见对 strlen、opendir 的调用。 | 待确认 | — |
| [0x41e2ebd8](0x41e2ebd8.c) | `FUN_41e2ebd8` | 功能未能确认；可见对 strlen、opendir 的调用。 | 待确认 | — |
| [0x41e2ed48](0x41e2ed48.c) | `step` | 功能未能确认；可见对 regexec 的调用。 | 待确认 | — |
| [0x41e2ed94](0x41e2ed94.c) | `advance` | 功能未能确认；可见对 regexec 的调用。 | 待确认 | — |
| [0x41e2edd8](0x41e2edd8.c) | `__nss_group_lookup` | 功能未能确认；可见对 coprocessor\_movefromRt 的调用。 | 待确认 | — |
| [0x41e2edf0](0x41e2edf0.c) | `__nss_next` | 直接返回常量 0xffffffff。 | 已注释 | — |
| [0x41e2edf8](0x41e2edf8.c) | `__nss_database_lookup` | 功能未能确认。 | 待确认 | — |
| [0x41e2ee08](0x41e2ee08.c) | `FUN_41e2ee08` | 功能未能确认；可见对 raise、LZCOUNT 的调用。 | 待确认 | unresolved 跳转目标未完全恢复（0x41e2ee38） .text Thumb，入口 subs r2, r1, #1。核对间接跳转目标及返回寄存器 |
| [0x41e2f064](0x41e2f064.c) | `FUN_41e2f064` | 功能未能确认；可见对 raise 的调用。 | 待确认 | — |
| [0x41e2f080](0x41e2f080.c) | `FUN_41e2f080` | 功能未能确认；可见对 raise、LZCOUNT 的调用。 | 待确认 | unresolved 跳转目标未完全恢复（0x41e2f0c0） .text Thumb，入口 cmp r1, #0。核对非连续块和共享尾段 |
| [0x41e2f086](0x41e2f086.c) | `FUN_41e2f086` | 功能未能确认；可见计算前导零位数的操作。 | 待确认 | unresolved 跳转目标未完全恢复（0x41e2f0c0） .text Thumb，入口 eor.w ip, r0, r1。核对间接跳转目标及返回寄存器 |
| [0x41e2f314](0x41e2f314.c) | `FUN_41e2f314` | 功能未能确认；可见对 raise 的调用。 | 待确认 | — |
| [0x41e2f63c](0x41e2f63c.c) | `FUN_41e2f63c` | 功能未能确认；可见对 CARRY4、LZCOUNT 的调用。 | 待确认 | — |
| [0x41e2f6a8](0x41e2f6a8.c) | `FUN_41e2f6a8` | 功能未能确认；可见对 raise 的调用。 | 待确认 | — |
| [0x41e2f748](0x41e2f748.c) | `FUN_41e2f748` | 功能未能确认；可见对 raise 的调用。 | 待确认 | — |
| [0x41e2f784](0x41e2f784.c) | `FUN_41e2f784` | 功能未能确认；可见调用方 \_\_sched\_cpucount。 | 待确认 | — |
| [0x41e2f7ac](0x41e2f7ac.c) | `FUN_41e2f7ac` | 功能未能确认；可见计算前导零位数、检测 32 位加法进位的操作。 | 待确认 | — |
| [0x41e2f8e0](0x41e2f8e0.c) | `memmove` | 移动可重叠的内存区间。 | 已注释 | — |
| [0x41e2f8e4](0x41e2f8e4.c) | `memmove` | 移动可重叠的内存区间。 | 已注释 | — |
| [0x41e2f910](0x41e2f910.c) | `FUN_41e2f910` | 功能未能确认；可见对 \_dl\_mcount\_wrapper\_check 的调用。 | 待确认 | — |
| [0x41e2f994](0x41e2f994.c) | `FUN_41e2f994` | 功能未能确认；可见对 free 的调用。 | 待确认 | — |
| [0x41e2f9c4](0x41e2f9c4.c) | `FUN_41e2f9c4` | 功能未能确认；可见对 tdestroy 的调用。 | 待确认 | — |
| [0x41e2fa1c](0x41e2fa1c.c) | `FUN_41e2fa1c` | 功能未能确认；可见对 free 的调用。 | 待确认 | — |
| [0x41e2fa60](0x41e2fa60.c) | `FUN_41e2fa60` | 功能未能确认；可见对 \_\_libc\_dlclose 的调用。 | 待确认 | — |
| [0x41e2fa98](0x41e2fa98.c) | `FUN_41e2fa98` | 功能未能确认；可见对 coprocessor\_movefromRt、\_\_assert\_fail 的调用。 | 待确认 | — |
| [0x41e2fc9c](0x41e2fc9c.c) | `FUN_41e2fc9c` | 功能未能确认；可见对 free 的调用。 | 待确认 | — |
| [0x41e2fcc8](0x41e2fcc8.c) | `FUN_41e2fcc8` | 功能未能确认；可见对 munmap 的调用。 | 待确认 | — |
| [0x41e2fd8a](0x41e2fd8a.c) | `FUN_41e2fd8a` | 功能未能确认；可见对 free 的调用。 | 待确认 | — |
| [0x41e2fe98](0x41e2fe98.c) | `__libc_freeres` | 功能未能确认；可见对 ExclusiveAccess、hasExclusiveAccess 的调用。 | 待确认 | — |
| [0x41e2ff7c](0x41e2ff7c.c) | `FUN_41e2ff7c` | 功能未能确认；可见对 free 的调用。 | 待确认 | — |
