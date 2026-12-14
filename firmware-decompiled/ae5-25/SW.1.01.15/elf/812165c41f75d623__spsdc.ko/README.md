<!-- index_readmes.py -->

# spsdc.ko · ARM:LE:32:v8 · 812165c41f75

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 40 · 未确认 31 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 0 · 已解释 0 · 剩余疑点 0

原件路径 `filesystems/spsdk/drivers/spsdc.ko`

原件 SHA-256 `812165c41f75d6232c27ecd219c406d016a2403cc47ef753c89d7ba1e22d66c5`

分析输入 SHA-256 `812165c41f75d6232c27ecd219c406d016a2403cc47ef753c89d7ba1e22d66c5`

## 建议阅读顺序

内核模块 · spsdc\_drv\_resume、loglevel\_show、config\_timeout\_factor\_show。以下功能依据静态注释推断。

- [0x1005c](functions/0x1005c.c) 直接返回常量 0。
- [0x1079c](functions/0x1079c.c) 将调用转交给 sprintf。
- [0x107b8](functions/0x107b8.c) 将调用转交给 sprintf。

## 调用线索

[0x103a8](functions/0x103a8.c) → [0x10320](functions/0x10320.c) · [0x103a8](functions/0x103a8.c) → [0x10248](functions/0x10248.c) · [0x10c9c](functions/0x10c9c.c) → [0x100e0](functions/0x100e0.c) · [0x10c9c](functions/0x10c9c.c) → [0x103a8](functions/0x103a8.c) · [0x10d74](functions/0x10d74.c) → [0x10c9c](functions/0x10c9c.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `812165c41f75d623` 和地址查找待复核项。
