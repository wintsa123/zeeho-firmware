<!-- index_readmes.py -->

# pfifo.so · ARM:LE:32:v8 · 75807b1f5357

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 15 · 未确认 3 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 0 · 已解释 0 · 剩余疑点 0

原件路径 `filesystems/spsdk/lib/libnl/cli/qdisc/pfifo.so`

原件 SHA-256 `75807b1f5357ddb8acb6f3a02a8f0e66c26522129d385d9a3a43dc0cf4cf038a`

分析输入 SHA-256 `75807b1f5357ddb8acb6f3a02a8f0e66c26522129d385d9a3a43dc0cf4cf038a`

## 建议阅读顺序

共享库。以下功能依据静态注释推断。

- [0x1049c](functions/0x1049c.c) 将调用转交给 \_\_gmon\_start\_\_，不传入参数。
- [0x104c0](functions/0x104c0.c) 直接返回，伪代码中未见其他操作。
- [0x104ec](functions/0x104ec.c) 直接返回，伪代码中未见其他操作。

## 调用线索

[0x103f4](functions/0x103f4.c) → [0x1049c](functions/0x1049c.c) · [0x10520](functions/0x10520.c) → [0x104c0](functions/0x104c0.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `75807b1f5357ddb8` 和地址查找待复核项。
