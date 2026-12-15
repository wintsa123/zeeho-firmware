<!-- index_readmes.py -->

# Linux · ARM:LE:32:v7 · 17912508b3c4

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 19,238 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 475 · 已判定 7 · 待运行验证 468

原件路径 `partitions/kernel.uimg`

原件 SHA-256 `17912508b3c43cfa2aee8283f3f261d1870c2c223ef56719b56c6f1d59fb298f`

分析输入 SHA-256 `e1c7ad9b291a3d20b88cfc6fe839cc1dddb67dbc97c08b8e1b901c108284f50b`

## 建议阅读顺序

内核初始化、任务和驱动。以下功能依据静态注释推断。

- [0xc07de6e6](functions/0xc07de6e6.c) 内核启动主流程，初始化处理器、内存、调度器、中断、时钟及控制台，随后进入 rest\_init。
- [0xc040d9e0](functions/0xc040d9e0.c) 保存用户寄存器、状态和原始 r0，切换上下文后进入系统调用分派。
- [0xc040da44](functions/0xc040da44.c) 按线程标志选择跟踪或普通分派，检查调用号后跳入系统调用表或 ARM 专用处理。

## 调用线索

[0xc040d9e0](functions/0xc040d9e0.c) → [0xc0460844](functions/0xc0460844.c) · [0xc040d9e0](functions/0xc040d9e0.c) → [0xc040da44](functions/0xc040da44.c) · [0xc040da44](functions/0xc040da44.c) → [0xc040da82](functions/0xc040da82.c) · [0xc07de6e6](functions/0xc07de6e6.c) → [0xc041d5f0](functions/0xc041d5f0.c) · [0xc07de6e6](functions/0xc07de6e6.c) → [0xc07df2f4](functions/0xc07df2f4.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `17912508b3c43cfa` 和地址查找待复核项。

| 误识别地址 | 原名称 | 排除依据 |
| --- | --- | --- |
| 0xc0409390 | \_\_lookup\_processor\_type\_data | 内核数据标签或其相邻数据字，重建符号后不再识别为函数 |
| 0xc040a198 | vfp\_current\_hw\_state\_address | kallsyms vfp\_current\_hw\_state\_address。0xc040a0a8 的 ldr r3, \[pc, #0xec\] 从 0xc040a198 取出 0xc0836040。0xc040a0ae 再按 fp 乘 4 读取数组槽，0xc040a196 已经 BX LR，0xc040a19c 起是 vfp\_get\_float |
| 0xc040dae0 | \_\_cr\_alignment | vector\_swi 的 0xc040da16 从 PC 相对地址 0xc040dae0 取 0xc0804fe4，再由 0xc040da1a 解引用并与 CP15 c1 比较，0xc040dae4 起为系统调用表 |
| 0xc040dae4 | sys\_call\_table | 0xc040da40 将 0xc040dae4 装入 r8，0xc040da54 与 400 比较，0xc040da68 按下标乘 4 取 PC。到 0xc040e124 前的 400 个奇数指针逐一匹配 kallsyms，共 323 个不同目标 |
| 0xc0415068 | \_\_v7\_setup\_stack\_ptr | 内核数据标签或其相邻数据字，重建符号后不再识别为函数 |
| 0xc060e3dc | FUN\_c060e3dc | 0xc060e370 的 print\_binder\_node 初始化 r5、r6 并分配 0x28 字节，0xc060e3d2 装载换行字符串后顺序进入此处调用 seq\_puts。0xc060e400 调用 print\_binder\_work，0xc060e40a 释放同一栈帧。0xc060e486 亦跳回 0xc060e3d2，kallsyms 无该独立入口 |
| 0xc06cee34 | \_\_sched\_text\_end | kallsyms \_\_sched\_text\_end。0xc06cee34 起仅有 4 个零字节，0xc06cee38 开始的 cpu\_idle\_poll 首指令才是 CPSIE i。旧版导出从左花括号起与 cpu\_idle\_poll 逐字相同 |
| 0xc06d3d90 | FUN\_c06d3d90 | 0xc04c0408 将操作减一，0xc04c040a 限制下标至 0..7。0xc04c0496 至 0xc04c04a2 从 0xc06d3ccc + 0xac + 下标 × 4 取值，表为 \[0, 1, -22, -22, -22, -22, -22, 2\]，下标 6 落在本地址。该地址在 \_etext 至 \_sinittext 之间 |
| 0xc07559e8 | FUN\_c07559e8 | 0xc0819860 的名称指针指向以零结尾的 pipefs，同条记录 0xc0819868 为 Thumb 回调 0xc0497715（pipefs\_mount）。该地址在 \_etext 至 \_sinittext 之间 |
| 0xc0765d04 | FUN\_c0765d04 | 0xc0821188 的名称指针指向以零结尾的 database，同条记录 0xc082118c 为 Thumb 回调 0xc0569c81（gc\_db\_show）。该地址在 \_etext 至 \_sinittext 之间 |
| 0xc076e224 | FUN\_c076e224 | 0xc0822e9c 的名称指针指向以零结尾的 cmdlinepart，同条记录 0xc0822ea0 为 Thumb 回调 0xc05abdf5（parse\_cmdline\_partitions）。该地址在 \_etext 至 \_sinittext 之间 |
| 0xc0789b2c | FUN\_c0789b2c | 0xc08321f0 的名称指针指向以零结尾的 xfrm\_aevent\_etime，同条记录 0xc0832204 为 Thumb 回调 0xc0423061（proc\_douintvec）。该地址在 \_etext 至 \_sinittext 之间 |
| 0xc07de31c | \_\_mmap\_switched\_data | 内核数据标签或其相邻数据字，重建符号后不再识别为函数 |
| 0xc07de320 | thunk\_FUN\_c07de324 | 内核数据标签或其相邻数据字，重建符号后不再识别为函数 |
| 0xc07de324 | FUN\_c07de324 | 内核数据标签或其相邻数据字，重建符号后不再识别为函数 |
| 0xc07df1d8 | VFP\_arch\_address | kallsyms VFP\_arch\_address。0xc07df1d0 的 ldr r0, \[pc, #4\] 从 0xc07df1d8 取出 0xc0836044。0xc07df1d2 写入该地址，0xc07df1d4 跳回 r9，0xc07df1e0 起是 init\_IRQ |
| 0xc07dff5c | \_\_kuser\_helper\_version | 内核数据标签或其相邻数据字，重建符号后不再识别为函数 |
| 0xc08210d0 | FUN\_c08210d0 | rand\_initialize 的 0xc056894e 和 \_random\_read.part.0 的 0xc0568ed0 通过 0xc05689d8、0xc0569030 指向 0xc0820ef4。该对象 +8 指向 blocking，首字指向本表 \[10, 32, 128, 1024, 8192, 26, 19, 14, 7, 1\]，相邻 0xc08210a8 亦有同布局的十个数值。该地址在 \_einittext 之后 |
| 0xc0821930 | FUN\_c0821930 | 0xc08218ec 指向此处。0xc0821900 起六项均按 16 字节排列，名称逐项匹配 show 符号。本项为 0xc076943c（thread\_siblings）、0x124、0xc0587f89（thread\_siblings\_show）、0。该地址在 \_einittext 之后 |
| 0xc08321e4 | FUN\_c08321e4 | \_\_xfrm\_state\_destroy 在 0xc068dea2、xfrm\_state\_fini 在 0xc069035a 分别经 0xc068decc、0xc069041c 取工作项 0xc08321e0。其 +4、+8 都指向 0xc08321e4，+12 指向 xfrm\_state\_gc\_task 0xc068dd65。该地址在 \_einittext 之后 |
| 0xc1397408 | FUN\_c1397408 | 超出内核载荷范围 |
| 0xc13f740c | FUN\_c13f740c | 超出内核载荷范围 |
