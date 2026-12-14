<!-- index_readmes.py -->

# libuuid.so.1.3.0 · ARM:LE:32:v8 · be62ff91c7aa

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 87 · 未确认 39 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 0 · 已解释 0 · 剩余疑点 0

原件路径 `filesystems/spsdk/lib/libuuid.so.1.3.0`

原件 SHA-256 `be62ff91c7aad7e3c0762ebc079e19ea8c04664e8bd8a6b353f991d0d288d15a`

分析输入 SHA-256 `be62ff91c7aad7e3c0762ebc079e19ea8c04664e8bd8a6b353f991d0d288d15a`

## 建议阅读顺序

共享库。以下功能依据静态注释推断。

- [0x1120c](functions/0x1120c.c) 直接返回，伪代码中未见其他操作。
- [0x11238](functions/0x11238.c) 直接返回，伪代码中未见其他操作。
- [0x112ac](functions/0x112ac.c) 直接返回，伪代码中未见其他操作。

## 调用线索

[0x10f74](functions/0x10f74.c) → [0x111e8](functions/0x111e8.c) · [0x1126c](functions/0x1126c.c) → [0x1120c](functions/0x1120c.c) · [0x112bc](functions/0x112bc.c) → [0x11c18](functions/0x11c18.c) · [0x113fc](functions/0x113fc.c) → [0x11330](functions/0x11330.c) · [0x113fc](functions/0x113fc.c) → [0x11f0c](functions/0x11f0c.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `be62ff91c7aad7e3` 和地址查找待复核项。
