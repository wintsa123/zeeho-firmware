<!-- index_readmes.py -->

# liblzo2.so · ARM:LE:32:v8 · 71c031e8d29f

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 176 · 未确认 104 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 0 · 已解释 0 · 剩余疑点 0

原件路径 `filesystems/spsdk/lib/liblzo2.so`、`filesystems/spsdk/lib/liblzo2.so.2`

原件 SHA-256 `71c031e8d29f5087a43280fcf64f03feb7cbddb6c2a07955184834d65f2dfe2d`

分析输入 SHA-256 `71c031e8d29f5087a43280fcf64f03feb7cbddb6c2a07955184834d65f2dfe2d`

## 建议阅读顺序

共享库 · lzo1b\_1\_compress、lzo1b\_2\_compress、lzo1b\_3\_compress。以下功能依据静态注释推断。

- [0x131bc](functions/0x131bc.c) 将调用转交给 \_lzo1b\_do\_compress，不传入参数。
- [0x1349c](functions/0x1349c.c) 将调用转交给 \_lzo1b\_do\_compress，不传入参数。
- [0x137a0](functions/0x137a0.c) 将调用转交给 \_lzo1b\_do\_compress，不传入参数。

## 调用线索

[0x11c90](functions/0x11c90.c) → [0x11dd4](functions/0x11dd4.c) · [0x11e58](functions/0x11e58.c) → [0x11df8](functions/0x11df8.c) · [0x12048](functions/0x12048.c) → [0x11e9c](functions/0x11e9c.c) · [0x128c4](functions/0x128c4.c) → [0x12630](functions/0x12630.c) · [0x159e4](functions/0x159e4.c) → [0x155a0](functions/0x155a0.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `71c031e8d29f5087` 和地址查找待复核项。
