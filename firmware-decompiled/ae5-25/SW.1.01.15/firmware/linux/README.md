<!-- index_readmes.py -->

# Linux · ARM:LE:32:v7 · 17912508b3c4

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 19,246 · 未确认 15,608 · 截断正文 31 · 无正文 6 · 候选 0 · 原始警告 475 · 已解释 0 · 剩余疑点 475

原件路径 `partitions/kernel.uimg`

原件 SHA-256 `17912508b3c43cfa2aee8283f3f261d1870c2c223ef56719b56c6f1d59fb298f`

分析输入 SHA-256 `e1c7ad9b291a3d20b88cfc6fe839cc1dddb67dbc97c08b8e1b901c108284f50b`

## 建议阅读顺序

内核初始化、任务和驱动。以下功能依据静态注释推断。

- [0xc07de6e6](functions/0xc07de6e6.c) 内核启动主流程，初始化处理器、内存、调度器、中断、时钟及控制台，随后进入 rest\_init。
- [0xc0408000](functions/0xc0408000.c) 内核入口转入 0xc0408008 处的 Thumb 启动代码。
- [0xc040900c](functions/0xc040900c.c) 处理未定义指令异常，按指令宽度读取异常指令，未被处理时通知内核异常路径。

## 调用线索

[0xc0408000](functions/0xc0408000.c) → [0xc0408008](functions/0xc0408008.c) · [0xc040900c](functions/0xc040900c.c) → [0xc052cfd8](functions/0xc052cfd8.c) · [0xc040900c](functions/0xc040900c.c) → [0xc052cff4](functions/0xc052cff4.c) · [0xc040900c](functions/0xc040900c.c) → [0xc040fe34](functions/0xc040fe34.c) · [0xc07de6e6](functions/0xc07de6e6.c) → [0xc041d5f0](functions/0xc041d5f0.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `17912508b3c43cfa` 和地址查找待复核项。

| 无正文地址 | 名称 | 诊断依据 |
| --- | --- | --- |
| 0xc040e124 | sys\_syscall | 独立 Thumb 重试仍在 0xc040e134 停止。Capstone 将该处解为 CSDB，后续可见系统调用表分派，保留未恢复状态 |
| 0xc052bb38 | arm\_copy\_from\_user | 独立 Thumb 重试仍在 0xc052bb58 停止。Capstone 将该处解为 CSDB，后续可见保存寄存器及按长度分支，保留未恢复状态 |
| 0xc052c010 | arm\_copy\_to\_user | 独立 Thumb 重试仍在 0xc052c030 停止。Capstone 将该处解为 CSDB，后续可见保存寄存器及按长度分支，保留未恢复状态 |
| 0xc06d3d90 | FUN\_c06d3d90 | 位于 \_etext 与 \_sinittext 之间，起始字为 -22、2、0xc0755e18，疑为结构化数据。原始字节 eaffffff02000000185e75c0 |
| 0xc0765d04 | FUN\_c0765d04 | 该处为 database 和 dump\_trigger 两段字符串。强制 Thumb 解码虽有输出，按数据候选处理。原始字节 646174616261736500000000 |
| 0xc0821930 | FUN\_c0821930 | 位于初始化代码段之后，连续 16 字节记录含地址、0x124、奇数指针与零值，疑为数据表。原始字节 3c9476c024010000897f58c0 |
