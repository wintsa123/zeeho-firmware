<!-- index_readmes.py -->

# bfifo.so · ARM:LE:32:v8 · d3b2ccc1d97c

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 16 · 未确认 2 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 0 · 已解释 0 · 剩余疑点 0

原件路径 `filesystems/spsdk/lib/libnl/cli/qdisc/bfifo.so`

原件 SHA-256 `d3b2ccc1d97c7186877e0d6c3a7de47487898b1151e9c59bf5af2682119ff9c6`

分析输入 SHA-256 `d3b2ccc1d97c7186877e0d6c3a7de47487898b1151e9c59bf5af2682119ff9c6`

## 建议阅读顺序

共享库。以下功能依据静态注释推断。

- [0x10594](functions/0x10594.c) 解析 bfifo 队列的帮助和字节上限选项；替代反编译结果中的重复输出调用尚未确认。
- [0x104cc](functions/0x104cc.c) 将调用转交给 \_\_gmon\_start\_\_，不传入参数。
- [0x104f0](functions/0x104f0.c) 直接返回，伪代码中未见其他操作。

## 调用线索

[0x10418](functions/0x10418.c) → [0x104cc](functions/0x104cc.c) · [0x10550](functions/0x10550.c) → [0x104f0](functions/0x104f0.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `d3b2ccc1d97c7186` 和地址查找待复核项。
