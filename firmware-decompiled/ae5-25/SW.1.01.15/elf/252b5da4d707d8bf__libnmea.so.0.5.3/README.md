<!-- index_readmes.py -->

# libnmea.so.0.5.3 · ARM:LE:32:v8 · 252b5da4d707

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 195 · 未确认 77 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 3 · 已解释 0 · 剩余疑点 3

原件路径 `filesystems/spsdk/lib/libnmea.so.0.5.3`

原件 SHA-256 `252b5da4d707d8bf23f5d843a1b4da3db8ed4a9fb0106604458fc72426e95d7b`

分析输入 SHA-256 `252b5da4d707d8bf23f5d843a1b4da3db8ed4a9fb0106604458fc72426e95d7b`

## 建议阅读顺序

共享库 · nmea\_property、nmea\_gen\_GPGGA、nmea\_gen\_GPGGA\_CP。以下功能依据静态注释推断。

- [0x120c8](functions/0x120c8.c) 返回表达式 &amp;DAT\_000261cc 的值。
- [0x12178](functions/0x12178.c) 将调用转交给 nmea\_printf。
- [0x121f0](functions/0x121f0.c) 将调用转交给 nmea\_printf。

## 调用线索

[0x11b54](functions/0x11b54.c) → [0x12000](functions/0x12000.c) · [0x12084](functions/0x12084.c) → [0x12024](functions/0x12024.c) · [0x1265c](functions/0x1265c.c) → [0x1501c](functions/0x1501c.c) · [0x1501c](functions/0x1501c.c) → [0x14d8e](functions/0x14d8e.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `252b5da4d707d8bf` 和地址查找待复核项。
