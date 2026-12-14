<!-- index_readmes.py -->

# libusbmuxd.so · ARM:LE:32:v8 · 41ee06e369dc

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 127 · 未确认 41 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 0 · 已解释 0 · 剩余疑点 0

原件路径 `filesystems/spsdk/lib/libusbmuxd.so`

原件 SHA-256 `41ee06e369dcc69391a160ca1a228bc105ce460d87ed1e510b1ac7196a71b94a`

分析输入 SHA-256 `41ee06e369dcc69391a160ca1a228bc105ce460d87ed1e510b1ac7196a71b94a`

## 建议阅读顺序

USB 服务。以下功能依据静态注释推断。

- [0x131b0](functions/0x131b0.c) 调用 socket\_close 并返回其结果。
- [0x1327e](functions/0x1327e.c) 将调用转交给 usbmuxd\_recv\_timeout，不传入参数。
- [0x13904](functions/0x13904.c) 直接返回，伪代码中未见其他操作。

## 调用线索

[0x114d4](functions/0x114d4.c) → [0x11858](functions/0x11858.c) · [0x118dc](functions/0x118dc.c) → [0x1187c](functions/0x1187c.c) · [0x11b10](functions/0x11b10.c) → [0x11a30](functions/0x11a30.c) · [0x11c48](functions/0x11c48.c) → [0x11b48](functions/0x11b48.c) · [0x12024](functions/0x12024.c) → [0x11c48](functions/0x11c48.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `41ee06e369dcc693` 和地址查找待复核项。
