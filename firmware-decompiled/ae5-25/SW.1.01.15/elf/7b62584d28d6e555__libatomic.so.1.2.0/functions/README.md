<!-- index_readmes.py -->

# libatomic.so.1.2.0 · ARM:LE:32:v8 · 7b62584d28d6 函数索引

[上级组件](../README.md) · [机器索引](../decompile-index.json)

正文 113 · 未确认 78 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 0 · 已解释 0 · 剩余疑点 0

建议从 0x11708 → 0x11684 → 0x11fbc 读起。地址与名称来自索引，功能来自正文首行，已注释仍可能是推断。

用 `rg -n "待确认|截断|只读候选|unresolved|partial|conditional" README.md` 筛选疑点，按地址查找原文。

[0x11538–0x14a6c](#range-0)

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x11538](0x11538.c) | `_DT_INIT` | 将调用转交给 entry。 | 已注释 | — |
| [0x1155c](0x1155c.c) | `<EXTERNAL>::pthread_mutex_unlock` | 通过过程链接表转发对 pthread\_mutex\_unlock 的调用。 | 已注释 | — |
| [0x11568](0x11568.c) | `__atomic_store_1` | 通过过程链接表转发对 \_\_atomic\_store\_1 的调用。 | 已注释 | — |
| [0x11574](0x11574.c) | `<EXTERNAL>::__cxa_finalize` | 通过过程链接表转发对 \_\_cxa\_finalize 的调用。 | 已注释 | — |
| [0x11584](0x11584.c) | `<EXTERNAL>::pthread_mutex_lock` | 通过过程链接表转发对 pthread\_mutex\_lock 的调用。 | 已注释 | — |
| [0x11590](0x11590.c) | `<EXTERNAL>::memcpy` | 通过过程链接表转发对 memcpy 的调用。 | 已注释 | — |
| [0x1159c](0x1159c.c) | `<EXTERNAL>::memcmp` | 通过过程链接表转发对 memcmp 的调用。 | 已注释 | — |
| [0x115a8](0x115a8.c) | `__atomic_load_4` | 通过过程链接表转发对 \_\_atomic\_load\_4 的调用。 | 已注释 | — |
| [0x115b4](0x115b4.c) | `__atomic_load_8` | 通过过程链接表转发对 \_\_atomic\_load\_8 的调用。 | 已注释 | — |
| [0x115c0](0x115c0.c) | `__atomic_load_2` | 通过过程链接表转发对 \_\_atomic\_load\_2 的调用。 | 已注释 | — |
| [0x115cc](0x115cc.c) | `__atomic_exchange_8` | 通过过程链接表转发对 \_\_atomic\_exchange\_8 的调用。 | 已注释 | — |
| [0x115d8](0x115d8.c) | `__atomic_exchange_4` | 通过过程链接表转发对 \_\_atomic\_exchange\_4 的调用。 | 已注释 | — |
| [0x115e4](0x115e4.c) | `__atomic_exchange_2` | 通过过程链接表转发对 \_\_atomic\_exchange\_2 的调用。 | 已注释 | — |
| [0x115f0](0x115f0.c) | `__atomic_compare_exchange_4` | 通过过程链接表转发对 \_\_atomic\_compare\_exchange\_4 的调用。 | 已注释 | — |
| [0x115fc](0x115fc.c) | `__atomic_compare_exchange_2` | 通过过程链接表转发对 \_\_atomic\_compare\_exchange\_2 的调用。 | 已注释 | — |
| [0x11608](0x11608.c) | `__atomic_store_8` | 通过过程链接表转发对 \_\_atomic\_store\_8 的调用。 | 已注释 | — |
| [0x11620](0x11620.c) | `__atomic_compare_exchange_8` | 通过过程链接表转发对 \_\_atomic\_compare\_exchange\_8 的调用。 | 已注释 | — |
| [0x1162c](0x1162c.c) | `libat_lock_n` | 通过过程链接表转发对 libat\_lock\_n 的调用。 | 已注释 | — |
| [0x11638](0x11638.c) | `__atomic_store_2` | 通过过程链接表转发对 \_\_atomic\_store\_2 的调用。 | 已注释 | — |
| [0x11644](0x11644.c) | `__atomic_store_4` | 通过过程链接表转发对 \_\_atomic\_store\_4 的调用。 | 已注释 | — |
| [0x11650](0x11650.c) | `__atomic_load_1` | 通过过程链接表转发对 \_\_atomic\_load\_1 的调用。 | 已注释 | — |
| [0x1165c](0x1165c.c) | `__atomic_exchange_1` | 通过过程链接表转发对 \_\_atomic\_exchange\_1 的调用。 | 已注释 | — |
| [0x11668](0x11668.c) | `__atomic_compare_exchange_1` | 通过过程链接表转发对 \_\_atomic\_compare\_exchange\_1 的调用。 | 已注释 | — |
| [0x11678](0x11678.c) | `libat_unlock_n` | 通过过程链接表转发对 libat\_unlock\_n 的调用。 | 已注释 | — |
| [0x11684](0x11684.c) | `entry` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | — |
| [0x116a8](0x116a8.c) | `FUN_000116a8` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x116d4](0x116d4.c) | `FUN_000116d4` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x11708](0x11708.c) | `_FINI_0` | ELF 退出清理，0x25080 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x11574 调用 \_\_cxa\_finalize，再调用 0x116a8 并将该字节置 1。 | 已注释、指令复核、重点复核 | — |
| [0x11748](0x11748.c) | `_INIT_0` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1174c](0x1174c.c) | `__atomic_load` | 功能未能确认；可见对 \_\_atomic\_load\_1、\_\_atomic\_load\_2 的调用。 | 待确认 | — |
| [0x1180c](0x1180c.c) | `__atomic_store` | 功能未能确认；可见对 \_\_atomic\_store\_1、\_\_atomic\_store\_2 的调用。 | 待确认 | — |
| [0x1198c](0x1198c.c) | `__atomic_compare_exchange` | 功能未能确认；可见对 \_\_atomic\_compare\_exchange\_1、\_\_atomic\_compare\_exchange\_2 的调用。 | 待确认 | — |
| [0x11bac](0x11bac.c) | `FUN_00011bac` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x11c50](0x11c50.c) | `__atomic_exchange` | 功能未能确认；可见对 \_\_atomic\_exchange\_1、\_\_atomic\_exchange\_2 的调用。 | 待确认 | — |
| [0x11e10](0x11e10.c) | `__atomic_is_lock_free` | 功能未能确认；根据 param\_1 分派处理分支。 | 待确认 | — |
| [0x11ec0](0x11ec0.c) | `libat_lock_n` | 功能未能确认；可见对 pthread\_mutex\_lock 的调用。 | 待确认 | — |
| [0x11ef8](0x11ef8.c) | `libat_unlock_n` | 功能未能确认；可见对 pthread\_mutex\_unlock 的调用。 | 待确认 | — |
| [0x11f30](0x11f30.c) | `__atomic_feraiseexcept` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x11fbc](0x11fbc.c) | `atomic_thread_fence` | 执行内存屏障（DataMemoryBarrier）。 | 已注释 | — |
| [0x11fc4](0x11fc4.c) | `atomic_signal_fence` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x11fc8](0x11fc8.c) | `atomic_flag_test_and_set` | 功能未能确认；可见对 DataMemoryBarrier、ExclusiveAccess 的调用。 | 待确认 | — |
| [0x11fe4](0x11fe4.c) | `atomic_flag_test_and_set_explicit` | 功能未能确认；可见对 DataMemoryBarrier、ExclusiveAccess 的调用。 | 待确认 | — |
| [0x12000](0x12000.c) | `atomic_flag_clear` | 调用 DataMemoryBarrier 执行内存屏障。 | 已注释 | — |
| [0x12010](0x12010.c) | `atomic_flag_clear_explicit` | 调用 DataMemoryBarrier 执行内存屏障。 | 已注释 | — |
| [0x12038](0x12038.c) | `__atomic_load_1` | 功能未能确认。 | 待确认 | — |
| [0x1206c](0x1206c.c) | `__atomic_store_1` | 功能未能确认。 | 待确认 | — |
| [0x120d0](0x120d0.c) | `__atomic_compare_exchange_1` | 功能未能确认。 | 待确认 | — |
| [0x12128](0x12128.c) | `__atomic_exchange_1` | 功能未能确认。 | 待确认 | — |
| [0x121ac](0x121ac.c) | `__atomic_fetch_add_1` | 功能未能确认。 | 待确认 | — |
| [0x121cc](0x121cc.c) | `__atomic_add_fetch_1` | 功能未能确认。 | 待确认 | — |
| [0x12250](0x12250.c) | `__atomic_fetch_sub_1` | 功能未能确认。 | 待确认 | — |
| [0x12270](0x12270.c) | `__atomic_sub_fetch_1` | 功能未能确认。 | 待确认 | — |
| [0x122f8](0x122f8.c) | `__atomic_fetch_and_1` | 功能未能确认。 | 待确认 | — |
| [0x12318](0x12318.c) | `__atomic_and_fetch_1` | 功能未能确认。 | 待确认 | — |
| [0x123a0](0x123a0.c) | `__atomic_fetch_or_1` | 功能未能确认。 | 待确认 | — |
| [0x123c0](0x123c0.c) | `__atomic_or_fetch_1` | 功能未能确认。 | 待确认 | — |
| [0x12448](0x12448.c) | `__atomic_fetch_xor_1` | 功能未能确认。 | 待确认 | — |
| [0x12468](0x12468.c) | `__atomic_xor_fetch_1` | 功能未能确认。 | 待确认 | — |
| [0x124f8](0x124f8.c) | `__atomic_fetch_nand_1` | 功能未能确认。 | 待确认 | — |
| [0x12518](0x12518.c) | `__atomic_nand_fetch_1` | 功能未能确认。 | 待确认 | — |
| [0x12568](0x12568.c) | `__atomic_test_and_set_1` | 功能未能确认。 | 待确认 | — |
| [0x125a0](0x125a0.c) | `__atomic_load_2` | 功能未能确认。 | 待确认 | — |
| [0x125d4](0x125d4.c) | `__atomic_store_2` | 功能未能确认。 | 待确认 | — |
| [0x12638](0x12638.c) | `__atomic_compare_exchange_2` | 功能未能确认。 | 待确认 | — |
| [0x12698](0x12698.c) | `__atomic_exchange_2` | 功能未能确认。 | 待确认 | — |
| [0x1271c](0x1271c.c) | `__atomic_fetch_add_2` | 功能未能确认。 | 待确认 | — |
| [0x1273c](0x1273c.c) | `__atomic_add_fetch_2` | 功能未能确认。 | 待确认 | — |
| [0x127c0](0x127c0.c) | `__atomic_fetch_sub_2` | 功能未能确认。 | 待确认 | — |
| [0x127e0](0x127e0.c) | `__atomic_sub_fetch_2` | 功能未能确认。 | 待确认 | — |
| [0x12868](0x12868.c) | `__atomic_fetch_and_2` | 功能未能确认。 | 待确认 | — |
| [0x12888](0x12888.c) | `__atomic_and_fetch_2` | 功能未能确认。 | 待确认 | — |
| [0x12910](0x12910.c) | `__atomic_fetch_or_2` | 功能未能确认。 | 待确认 | — |
| [0x12930](0x12930.c) | `__atomic_or_fetch_2` | 功能未能确认。 | 待确认 | — |
| [0x129b8](0x129b8.c) | `__atomic_fetch_xor_2` | 功能未能确认。 | 待确认 | — |
| [0x129d8](0x129d8.c) | `__atomic_xor_fetch_2` | 功能未能确认。 | 待确认 | — |
| [0x12a68](0x12a68.c) | `__atomic_fetch_nand_2` | 功能未能确认。 | 待确认 | — |
| [0x12a88](0x12a88.c) | `__atomic_nand_fetch_2` | 功能未能确认。 | 待确认 | — |
| [0x12ad8](0x12ad8.c) | `__atomic_test_and_set_2` | 功能未能确认。 | 待确认 | — |
| [0x12b0c](0x12b0c.c) | `__atomic_load_4` | 功能未能确认。 | 待确认 | — |
| [0x12b40](0x12b40.c) | `__atomic_store_4` | 功能未能确认。 | 待确认 | — |
| [0x12ba4](0x12ba4.c) | `__atomic_compare_exchange_4` | 功能未能确认。 | 待确认 | — |
| [0x12bec](0x12bec.c) | `__atomic_exchange_4` | 功能未能确认。 | 待确认 | — |
| [0x12c68](0x12c68.c) | `__atomic_fetch_add_4` | 功能未能确认。 | 待确认 | — |
| [0x12c88](0x12c88.c) | `__atomic_add_fetch_4` | 功能未能确认。 | 待确认 | — |
| [0x12d04](0x12d04.c) | `__atomic_fetch_sub_4` | 功能未能确认。 | 待确认 | — |
| [0x12d24](0x12d24.c) | `__atomic_sub_fetch_4` | 功能未能确认。 | 待确认 | — |
| [0x12da4](0x12da4.c) | `__atomic_fetch_and_4` | 功能未能确认。 | 待确认 | — |
| [0x12dc4](0x12dc4.c) | `__atomic_and_fetch_4` | 功能未能确认。 | 待确认 | — |
| [0x12e44](0x12e44.c) | `__atomic_fetch_or_4` | 功能未能确认。 | 待确认 | — |
| [0x12e64](0x12e64.c) | `__atomic_or_fetch_4` | 功能未能确认。 | 待确认 | — |
| [0x12ee4](0x12ee4.c) | `__atomic_fetch_xor_4` | 功能未能确认。 | 待确认 | — |
| [0x12f04](0x12f04.c) | `__atomic_xor_fetch_4` | 功能未能确认。 | 待确认 | — |
| [0x12f8c](0x12f8c.c) | `__atomic_fetch_nand_4` | 功能未能确认。 | 待确认 | — |
| [0x12fac](0x12fac.c) | `__atomic_nand_fetch_4` | 功能未能确认。 | 待确认 | — |
| [0x12ffc](0x12ffc.c) | `__atomic_test_and_set_4` | 功能未能确认。 | 待确认 | — |
| [0x13030](0x13030.c) | `__atomic_load_8` | 功能未能确认。 | 待确认 | — |
| [0x1309c](0x1309c.c) | `__atomic_store_8` | 功能未能确认。 | 待确认 | — |
| [0x13128](0x13128.c) | `__atomic_compare_exchange_8` | 功能未能确认。 | 待确认 | — |
| [0x13194](0x13194.c) | `__atomic_exchange_8` | 功能未能确认。 | 待确认 | — |
| [0x13254](0x13254.c) | `__atomic_fetch_add_8` | 功能未能确认。 | 待确认 | — |
| [0x1328c](0x1328c.c) | `__atomic_add_fetch_8` | 功能未能确认。 | 待确认 | — |
| [0x13358](0x13358.c) | `__atomic_fetch_sub_8` | 功能未能确认。 | 待确认 | — |
| [0x13390](0x13390.c) | `__atomic_sub_fetch_8` | 功能未能确认。 | 待确认 | — |
| [0x13450](0x13450.c) | `__atomic_fetch_and_8` | 功能未能确认。 | 待确认 | — |
| [0x13488](0x13488.c) | `__atomic_and_fetch_8` | 功能未能确认。 | 待确认 | — |
| [0x13548](0x13548.c) | `__atomic_fetch_or_8` | 功能未能确认。 | 待确认 | — |
| [0x13580](0x13580.c) | `__atomic_or_fetch_8` | 功能未能确认。 | 待确认 | — |
| [0x13640](0x13640.c) | `__atomic_fetch_xor_8` | 功能未能确认。 | 待确认 | — |
| [0x13678](0x13678.c) | `__atomic_xor_fetch_8` | 功能未能确认。 | 待确认 | — |
| [0x13750](0x13750.c) | `__atomic_fetch_nand_8` | 功能未能确认。 | 待确认 | — |
| [0x13788](0x13788.c) | `__atomic_nand_fetch_8` | 功能未能确认。 | 待确认 | — |
| [0x137f0](0x137f0.c) | `__atomic_test_and_set_8` | 功能未能确认。 | 待确认 | — |
| [0x14a6c](0x14a6c.c) | `_DT_FINI` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
