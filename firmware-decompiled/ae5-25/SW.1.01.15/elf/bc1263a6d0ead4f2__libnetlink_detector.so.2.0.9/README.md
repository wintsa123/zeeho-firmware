<!-- index_readmes.py -->

# libnetlink_detector.so.2.0.9 · ARM:LE:32:v8 · bc1263a6d0ea

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 179 · 未确认 40 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 1 · 已解释 0 · 剩余疑点 1

原件路径 `filesystems/spsdk/lib/libnetlink_detector.so.2.0.9`、`filesystems/spsdk/lib/libnetlink_detector.so.2.1.0`

原件 SHA-256 `bc1263a6d0ead4f21ad96aaba1f09136d219a24debcdb4fd37b19b0c97daa922`

分析输入 SHA-256 `bc1263a6d0ead4f21ad96aaba1f09136d219a24debcdb4fd37b19b0c97daa922`

## 建议阅读顺序

共享库 · setNonBlocking、initSocketGeneric、do\_construct。以下功能依据静态注释推断。

- [0x155b4](functions/0x155b4.c) 设置 NonBlocking。
- [0x155dc](functions/0x155dc.c) 初始化 SocketGeneric。
- [0x16448](functions/0x16448.c) 原样返回传入的 param\_1。

## 调用线索

[0x14ec8](functions/0x14ec8.c) → [0x15358](functions/0x15358.c) · [0x153dc](functions/0x153dc.c) → [0x1537c](functions/0x1537c.c) · [0x1544c](functions/0x1544c.c) → [0x15420](functions/0x15420.c) · [0x15688](functions/0x15688.c) → [0x1544c](functions/0x1544c.c) · [0x15688](functions/0x15688.c) → [0x1554c](functions/0x1554c.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `bc1263a6d0ead4f2` 和地址查找待复核项。
