<!-- index_readmes.py -->

# libimobiledevice.so · ARM:LE:32:v8 · 0dfc6e77cadd

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 636 · 未确认 325 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 0 · 已解释 0 · 剩余疑点 0

原件路径 `filesystems/spsdk/lib/libimobiledevice.so`

原件 SHA-256 `0dfc6e77cadd9e58c65f7f13c3b9d09e3b5dff8680d3f5be8736522d16fe4e8c`

分析输入 SHA-256 `0dfc6e77cadd9e58c65f7f13c3b9d09e3b5dff8680d3f5be8736522d16fe4e8c`

## 建议阅读顺序

共享库 · socket\_set\_verbose、socket\_shutdown、socket\_close。以下功能依据静态注释推断。

- [0x179a0](functions/0x179a0.c) 将 param\_1 写入 DAT\_0003ab04。
- [0x17b30](functions/0x17b30.c) 调用 shutdown 并返回其结果。
- [0x17b34](functions/0x17b34.c) 调用 close 并返回其结果。

## 调用线索

[0x16af4](functions/0x16af4.c) → [0x178d8](functions/0x178d8.c) · [0x1795c](functions/0x1795c.c) → [0x178fc](functions/0x178fc.c) · [0x17bbc](functions/0x17bbc.c) → [0x24700](functions/0x24700.c) · [0x18650](functions/0x18650.c) → [0x181bc](functions/0x181bc.c) · [0x188f0](functions/0x188f0.c) → [0x18c18](functions/0x18c18.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `0dfc6e77cadd9e58` 和地址查找待复核项。
