<!-- index_readmes.py -->

# dejitter.so · ARM:LE:32:v8 · 7b83f095277d

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 16 · 未确认 2 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 0 · 已解释 0 · 剩余疑点 0

原件路径 `filesystems/spsdk/lib/ts/dejitter.so`

原件 SHA-256 `7b83f095277db0d6c3f3919c0911a2572c8b930682c54dc2b106dbd83a12a6d0`

分析输入 SHA-256 `7b83f095277db0d6c3f3919c0911a2572c8b930682c54dc2b106dbd83a12a6d0`

## 建议阅读顺序

共享库。以下功能依据静态注释推断。

- [0x104f4](functions/0x104f4.c) 直接返回，伪代码中未见其他操作。
- [0x10520](functions/0x10520.c) 直接返回，伪代码中未见其他操作。
- [0x10594](functions/0x10594.c) 直接返回，伪代码中未见其他操作。

## 调用线索

[0x10450](functions/0x10450.c) → [0x104d0](functions/0x104d0.c) · [0x10554](functions/0x10554.c) → [0x104f4](functions/0x104f4.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `7b83f095277db0d6` 和地址查找待复核项。
