<!-- index_readmes.py -->

# libnss_hesiod-2.30.so · ARM:LE:32:v8 · 518ea3b3724d

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 65 · 未确认 13 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 0 · 已解释 0 · 剩余疑点 0

原件路径 `filesystems/rootfs/lib/libnss_hesiod-2.30.so`

原件 SHA-256 `518ea3b3724d092807685a3f245c7d30a018ef2992c7eb16196fc6fd7f549c66`

分析输入 SHA-256 `518ea3b3724d092807685a3f245c7d30a018ef2992c7eb16196fc6fd7f549c66`

## 建议阅读顺序

共享库。以下功能依据静态注释推断。

- [0x10c84](functions/0x10c84.c) 直接返回，伪代码中未见其他操作。
- [0x10cb0](functions/0x10cb0.c) 直接返回，伪代码中未见其他操作。
- [0x10d24](functions/0x10d24.c) 直接返回，伪代码中未见其他操作。

## 调用线索

[0x10ae0](functions/0x10ae0.c) → [0x10c60](functions/0x10c60.c) · [0x10ce4](functions/0x10ce4.c) → [0x10c84](functions/0x10c84.c) · [0x111e0](functions/0x111e0.c) → [0x10d28](functions/0x10d28.c) · [0x111e0](functions/0x111e0.c) → [0x111ac](functions/0x111ac.c) · [0x112bc](functions/0x112bc.c) → [0x113dc](functions/0x113dc.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `518ea3b3724d0928` 和地址查找待复核项。
