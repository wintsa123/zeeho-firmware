<!-- index_readmes.py -->

# libhavege.so.1.1.0 · ARM:LE:32:v8 · f95f0a3f3cdf

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 93 · 未确认 37 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 1 · 已解释 0 · 剩余疑点 1

原件路径 `filesystems/spsdk/lib/libhavege.so.1.1.0`

原件 SHA-256 `f95f0a3f3cdf2fbe38ea1a2a727e70161c8aee309b4ba5063993bf3591314369`

分析输入 SHA-256 `f95f0a3f3cdf2fbe38ea1a2a727e70161c8aee309b4ba5063993bf3591314369`

## 建议阅读顺序

共享库。以下功能依据静态注释推断。

- [0x1106c](functions/0x1106c.c) 直接返回，伪代码中未见其他操作。
- [0x11098](functions/0x11098.c) 直接返回，伪代码中未见其他操作。
- [0x1110c](functions/0x1110c.c) 直接返回，伪代码中未见其他操作。

## 调用线索

[0x10dc4](functions/0x10dc4.c) → [0x11048](functions/0x11048.c) · [0x110cc](functions/0x110cc.c) → [0x1106c](functions/0x1106c.c) · [0x11de0](functions/0x11de0.c) → [0x11d14](functions/0x11d14.c) · [0x120a0](functions/0x120a0.c) → [0x11ea8](functions/0x11ea8.c) · [0x120a0](functions/0x120a0.c) → [0x11f40](functions/0x11f40.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `f95f0a3f3cdf2fbe` 和地址查找待复核项。
