<!-- index_readmes.py -->

# libchil.so · ARM:LE:32:v8 · 39fbe0e47bc7

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 86 · 未确认 13 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 0 · 已解释 0 · 剩余疑点 0

原件路径 `filesystems/spsdk/lib/engines/libchil.so`

原件 SHA-256 `39fbe0e47bc7ec21fdc1e83a8734d67428d17d3ae1dd02db98b23fb871df17ee`

分析输入 SHA-256 `39fbe0e47bc7ec21fdc1e83a8734d67428d17d3ae1dd02db98b23fb871df17ee`

## 建议阅读顺序

共享库。以下功能依据静态注释推断。

- [0x113a0](functions/0x113a0.c) 调用 entry 并返回其结果。
- [0x11714](functions/0x11714.c) 直接返回，伪代码中未见其他操作。
- [0x11fe8](functions/0x11fe8.c) 将调用转交给 FUN\_00011d28。

## 调用线索

[0x113a0](functions/0x113a0.c) → [0x116f0](functions/0x116f0.c) · [0x11fe8](functions/0x11fe8.c) → [0x11d28](functions/0x11d28.c) · [0x117c4](functions/0x117c4.c) → [0x11714](functions/0x11714.c) · [0x124d4](functions/0x124d4.c) → [0x11a3c](functions/0x11a3c.c) · [0x137e4](functions/0x137e4.c) → [0x1323c](functions/0x1323c.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `39fbe0e47bc7ec21` 和地址查找待复核项。
