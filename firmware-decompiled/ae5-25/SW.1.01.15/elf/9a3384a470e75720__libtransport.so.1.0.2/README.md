<!-- index_readmes.py -->

# libtransport.so.1.0.2 · ARM:LE:32:v8 · 9a3384a470e7

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 38 · 未确认 9 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 1 · 已解释 0 · 剩余疑点 1

原件路径 `filesystems/spsdk/lib/libtransport.so.1.0.2`

原件 SHA-256 `9a3384a470e75720f76871ffffc4c2366098fdc4e9ddca66ea9cf6f75bfdc0df`

分析输入 SHA-256 `9a3384a470e75720f76871ffffc4c2366098fdc4e9ddca66ea9cf6f75bfdc0df`

## 建议阅读顺序

共享库。以下功能依据静态注释推断。

- [0x1084c](functions/0x1084c.c) 直接返回，伪代码中未见其他操作。
- [0x10878](functions/0x10878.c) 直接返回，伪代码中未见其他操作。
- [0x108ec](functions/0x108ec.c) 直接返回，伪代码中未见其他操作。

## 调用线索

[0x106f0](functions/0x106f0.c) → [0x10828](functions/0x10828.c) · [0x108ac](functions/0x108ac.c) → [0x1084c](functions/0x1084c.c) · [0x10ae4](functions/0x10ae4.c) → [0x10960](functions/0x10960.c) · [0x10ae4](functions/0x10ae4.c) → [0x109a8](functions/0x109a8.c) · [0x10ae4](functions/0x10ae4.c) → [0x108f0](functions/0x108f0.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `9a3384a470e75720` 和地址查找待复核项。
