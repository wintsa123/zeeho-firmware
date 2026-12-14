<!-- index_readmes.py -->

# libwifi_client.so.1.12.4 · ARM:LE:32:v8 · 692041522a76

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 213 · 未确认 14 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 0 · 已解释 0 · 剩余疑点 0

原件路径 `filesystems/spsdk/lib/libwifi_client.so.1.12.4`

原件 SHA-256 `692041522a76df563e34ab15e41ed405c1f7ac9b158b0fac7aa38433546b2bec`

分析输入 SHA-256 `692041522a76df563e34ab15e41ed405c1f7ac9b158b0fac7aa38433546b2bec`

## 建议阅读顺序

无线网络。以下功能依据静态注释推断。

- [0x161dc](functions/0x161dc.c) 析构 sp 对象。
- [0x162a4](functions/0x162a4.c) 析构 ServiceItem 对象。
- [0x162ac](functions/0x162ac.c) 析构 ServiceItem 对象。

## 调用线索

[0x15d78](functions/0x15d78.c) → [0x16108](functions/0x16108.c) · [0x1618c](functions/0x1618c.c) → [0x1612c](functions/0x1612c.c) · [0x16644](functions/0x16644.c) → [0x16212](functions/0x16212.c) · [0x1664e](functions/0x1664e.c) → [0x16212](functions/0x16212.c) · [0x168e4](functions/0x168e4.c) → [0x167a4](functions/0x167a4.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `692041522a76df56` 和地址查找待复核项。
