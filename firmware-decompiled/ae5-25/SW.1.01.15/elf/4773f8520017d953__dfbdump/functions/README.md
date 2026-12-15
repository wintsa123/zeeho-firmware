<!-- index_readmes.py -->

# dfbdump · ARM:LE:32:v8 · 4773f8520017 函数索引

[上级组件](../README.md) · [机器索引](../decompile-index.json)

正文 63 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 3 · 已判定 3 · 待运行验证 0

建议从 0x1129c → 0x10f30 → 0x112e4 读起。地址与名称来自索引，功能来自正文首行，已注释仍可能是推断。

用 `rg -n "待确认|截断|只读候选|unresolved|partial|conditional" README.md` 筛选疑点，按地址查找原文。

[0x10d24–0x12618](#range-0)

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x10d24](0x10d24.c) | `_DT_INIT` | 将调用转交给 FUN\_00011324，不传入参数。 | 已注释 | — |
| [0x10d44](0x10d44.c) | `<EXTERNAL>::dfb_layer_id` | 通过过程链接表转发对 dfb\_layer\_id 的调用。 | 已注释 | — |
| [0x10d50](0x10d50.c) | `<EXTERNAL>::abort` | 通过过程链接表转发对 abort 的调用。 | 已注释 | — |
| [0x10d5c](0x10d5c.c) | `<EXTERNAL>::__libc_start_main` | 通过过程链接表转发对 \_\_libc\_start\_main 的调用。 | 已注释 | — |
| [0x10d68](0x10d68.c) | `<EXTERNAL>::dfb_surface_dump_buffer` | 通过过程链接表转发对 dfb\_surface\_dump\_buffer 的调用。 | 已注释 | — |
| [0x10d74](0x10d74.c) | `<EXTERNAL>::dfb_layers_enumerate` | 通过过程链接表转发对 dfb\_layers\_enumerate 的调用。 | 已注释 | — |
| [0x10d80](0x10d80.c) | `<EXTERNAL>::dfb_surface_pools_enumerate` | 通过过程链接表转发对 dfb\_surface\_pools\_enumerate 的调用。 | 已注释 | — |
| [0x10d8c](0x10d8c.c) | `<EXTERNAL>::putchar` | 通过过程链接表转发对 putchar 的调用。 | 已注释 | — |
| [0x10da8](0x10da8.c) | `<EXTERNAL>::fusion_ref_stat` | 通过过程链接表转发对 fusion\_ref\_stat 的调用。 | 已注释 | — |
| [0x10db4](0x10db4.c) | `<EXTERNAL>::dfb_wm_enum_windows` | 通过过程链接表转发对 dfb\_wm\_enum\_windows 的调用。 | 已注释 | — |
| [0x10dc0](0x10dc0.c) | `<EXTERNAL>::dfb_layer_get_level` | 通过过程链接表转发对 dfb\_layer\_get\_level 的调用。 | 已注释 | — |
| [0x10dcc](0x10dcc.c) | `<EXTERNAL>::dfb_layer_region_get_surface` | 通过过程链接表转发对 dfb\_layer\_region\_get\_surface 的调用。 | 已注释 | — |
| [0x10dd8](0x10dd8.c) | `<EXTERNAL>::dfb_windowstack_lock` | 通过过程链接表转发对 dfb\_windowstack\_lock 的调用。 | 已注释 | — |
| [0x10de4](0x10de4.c) | `<EXTERNAL>::DirectFBCreate` | 通过过程链接表转发对 DirectFBCreate 的调用。 | 已注释 | — |
| [0x10df0](0x10df0.c) | `<EXTERNAL>::dfb_core_enum_surfaces` | 通过过程链接表转发对 dfb\_core\_enum\_surfaces 的调用。 | 已注释 | — |
| [0x10dfc](0x10dfc.c) | `<EXTERNAL>::fflush` | 通过过程链接表转发对 fflush 的调用。 | 已注释 | — |
| [0x10e08](0x10e08.c) | `<EXTERNAL>::DirectFBError` | 通过过程链接表转发对 DirectFBError 的调用。 | 已注释 | — |
| [0x10e14](0x10e14.c) | `<EXTERNAL>::fusion_ref_down` | 通过过程链接表转发对 fusion\_ref\_down 的调用。 | 已注释 | — |
| [0x10e20](0x10e20.c) | `<EXTERNAL>::direct_thread_sleep` | 通过过程链接表转发对 direct\_thread\_sleep 的调用。 | 已注释 | — |
| [0x10e2c](0x10e2c.c) | `<EXTERNAL>::printf` | 通过过程链接表转发对 printf 的调用。 | 已注释 | — |
| [0x10e38](0x10e38.c) | `<EXTERNAL>::raise` | 通过过程链接表转发对 raise 的调用。 | 已注释 | — |
| [0x10e44](0x10e44.c) | `<EXTERNAL>::dfb_layer_context_get_primary_region` | 通过过程链接表转发对 dfb\_layer\_context\_get\_primary\_region 的调用。 | 已注释 | — |
| [0x10e50](0x10e50.c) | `<EXTERNAL>::direct_clock_get_millis` | 通过过程链接表转发对 direct\_clock\_get\_millis 的调用。 | 已注释 | — |
| [0x10e5c](0x10e5c.c) | `<EXTERNAL>::__monstartup` | 通过过程链接表转发对 \_\_monstartup 的调用。 | 已注释 | — |
| [0x10e68](0x10e68.c) | `<EXTERNAL>::dfb_core_enum_layer_contexts` | 通过过程链接表转发对 dfb\_core\_enum\_layer\_contexts 的调用。 | 已注释 | — |
| [0x10e74](0x10e74.c) | `<EXTERNAL>::setvbuf` | 通过过程链接表转发对 setvbuf 的调用。 | 已注释 | — |
| [0x10e80](0x10e80.c) | `<EXTERNAL>::CoreLayer_GetPrimaryContext` | 通过过程链接表转发对 CoreLayer\_GetPrimaryContext 的调用。 | 已注释 | — |
| [0x10e8c](0x10e8c.c) | `<EXTERNAL>::fprintf` | 通过过程链接表转发对 fprintf 的调用。 | 已注释 | — |
| [0x10e98](0x10e98.c) | `<EXTERNAL>::malloc` | 通过过程链接表转发对 malloc 的调用。 | 已注释 | — |
| [0x10eb4](0x10eb4.c) | `<EXTERNAL>::dfb_layer_context_windowstack` | 通过过程链接表转发对 dfb\_layer\_context\_windowstack 的调用。 | 已注释 | — |
| [0x10ec0](0x10ec0.c) | `<EXTERNAL>::dfb_surface_pool_enumerate` | 通过过程链接表转发对 dfb\_surface\_pool\_enumerate 的调用。 | 已注释 | — |
| [0x10ecc](0x10ecc.c) | `<EXTERNAL>::puts` | 通过过程链接表转发对 puts 的调用。 | 已注释 | — |
| [0x10ed8](0x10ed8.c) | `<EXTERNAL>::putc` | 通过过程链接表转发对 putc 的调用。 | 已注释 | — |
| [0x10ee4](0x10ee4.c) | `<EXTERNAL>::snprintf` | 通过过程链接表转发对 snprintf 的调用。 | 已注释 | — |
| [0x10ef0](0x10ef0.c) | `<EXTERNAL>::DirectFBInit` | 通过过程链接表转发对 DirectFBInit 的调用。 | 已注释 | — |
| [0x10efc](0x10efc.c) | `<EXTERNAL>::strcmp` | 通过过程链接表转发对 strcmp 的调用。 | 已注释 | — |
| [0x10f08](0x10f08.c) | `<EXTERNAL>::dfb_windowstack_unlock` | 通过过程链接表转发对 dfb\_windowstack\_unlock 的调用。 | 已注释 | — |
| [0x10f14](0x10f14.c) | `<EXTERNAL>::__gnu_mcount_nc` | 通过过程链接表转发对 \_\_gnu\_mcount\_nc 的调用。 | 已注释 | — |
| [0x10f20](0x10f20.c) | `<EXTERNAL>::fputs` | 通过过程链接表转发对 fputs 的调用。 | 已注释 | — |
| [0x10f30](0x10f30.c) | `FUN_00010f30` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 \_\_gnu\_mcount\_nc、malloc、setvbuf、DirectFBInit、strcmp，使用字符串 "-h"，并访问全局量 LAB\_0001101c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1128c](0x1128c.c) | `_INIT_1` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1129c](0x1129c.c) | `entry` | 调用 \_\_libc\_start\_main 启动 C 运行时并传入主函数入口。 | 已注释 | — |
| [0x112e4](0x112e4.c) | `__gmon_start__` | 实现 \_\_gmon\_start\_\_：初始化全局对象并登记析构回调；调用 \_\_monstartup、\_\_cxa\_atexit，使用字符串 "%-20s"，并访问全局量 DAT\_000240dc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x11324](0x11324.c) | `FUN_00011324` | 内部函数：初始化全局对象并登记析构回调；调用 block、\_\_monstartup、\_\_cxa\_atexit，使用字符串 "%-20s"，并访问全局量 DAT\_000240dc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x11348](0x11348.c) | `FUN_00011348` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1136c](0x1136c.c) | `FUN_0001136c` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x11398](0x11398.c) | `_FINI_0` | ELF 退出清理，0x240e0 标记非零时直接返回，否则调用 0x11348 并将该字节置 1。 | 已确认（静态）、重点复核 | — |
| [0x113b0](0x113b0.c) | `_INIT_0` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x11560](0x11560.c) | `FUN_00011560` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 \_\_gnu\_mcount\_nc、fprintf、Dump、fputs、status，使用字符串 " DirectFB Dump (version %s) "。 | 已确认（静态）、重点复核 | — |
| [0x11744](0x11744.c) | `FUN_00011744` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 \_\_gnu\_mcount\_nc、dfb\_layer\_id、fusion\_ref\_stat、printf、dfb\_layer\_context\_get\_primary\_region，使用字符串 "Fusion error %d! "，并访问全局量 DAT\_000240e4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x11964](0x11964.c) | `FUN_00011964` | 内部函数：作为内部辅助例程执行数据处理；调用 \_\_gnu\_mcount\_nc，操作全局量 LAB\_000119b2，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x119be](0x119be.c) | `FUN_000119be` | 内部函数：作为内部辅助例程执行数据处理；调用 \_\_gnu\_mcount\_nc、fusion\_ref\_stat，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x11a0e](0x11a0e.c) | `FUN_00011a0e` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 \_\_gnu\_mcount\_nc、fusion\_ref\_stat、printf、snprintf、dfb\_surface\_dump\_buffer，使用字符串 "Fusion error %d! "，并访问全局量 DAT\_000240e8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x11c74](0x11c74.c) | `FUN_00011c74` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 \_\_gnu\_mcount\_nc、FUN\_0001212c、printf、putchar，使用字符串 "???"，并访问全局量 DAT\_00013230，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x11ed0](0x11ed0.c) | `FUN_00011ed0` | 内部函数：作为内部辅助例程执行数据处理；调用 raise、LZCOUNT，操作全局量 UNK\_00011f08，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | resolved 跳转目标未完全恢复（0x00011f00） 按原厂 ELF（Thumb）由 0x11ef6 的 ADR 和索引移位公式恢复 32 个静态分派目标：0x11f08+k\*0x10（k=0..31，首 0x11f08、末 0x120f8）；均在本函数范围内且每个 16 字节块可独立解码为 cmp/nop/adc/it/subhs 的移位除法步进体。 |
| [0x1212c](0x1212c.c) | `FUN_0001212c` | 内部函数：作为内部辅助例程执行数据处理；调用 raise、FUN\_00011ed0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x12148](0x12148.c) | `FUN_00012148` | 内部函数：作为内部辅助例程执行数据处理；调用 raise、LZCOUNT，操作全局量 UNK\_00012190，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | misidentified 跳转目标未完全恢复（0x00012188） 警告地址 0x12188 不在本函数范围 \[0x12148, 0x1214e) 内，位于相邻/被调函数；该 WARNING 是 Ghidra 的跨函数回显，本入口无可对应的指令。 |
| [0x1214e](0x1214e.c) | `FUN_0001214e` | 内部函数：作为内部辅助例程执行数据处理；调用 LZCOUNT，操作全局量 UNK\_00012190，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | resolved 跳转目标未完全恢复（0x00012188） 按原厂 ELF（Thumb）由 0x1217e 的 ADR 和索引移位公式恢复 32 个静态分派目标：0x12190+k\*0x10（k=0..31，首 0x12190、末 0x12380）；均在本函数范围内且每个 16 字节块可独立解码为 cmp/nop/adc/it/subhs 的移位除法步进体。 |
| [0x123dc](0x123dc.c) | `FUN_000123dc` | 内部函数：作为内部辅助例程执行数据处理；调用 raise、FUN\_0001214e，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x123f8](0x123f8.c) | `FUN_000123f8` | 内部函数：作为内部辅助例程执行数据处理；调用 raise、FUN\_000124a4，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x124a4](0x124a4.c) | `FUN_000124a4` | 内部函数：作为内部辅助例程执行数据处理；调用 LZCOUNT、CARRY4，操作全局量 LAB\_00012550，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x125b8](0x125b8.c) | `FUN_000125b8` | 内部函数：作为内部辅助例程执行数据处理；调用 \_DT\_INIT，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x12618](0x12618.c) | `_DT_FINI` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
