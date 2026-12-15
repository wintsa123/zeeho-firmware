<!-- index_readmes.py -->

# libbt_util.so · ARM:LE:32:v8 · 7a6c8fab31aa

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 35 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 0 · 已判定 0 · 待运行验证 0

原件路径 `filesystems/spsdk/lib/libbt_util.so`

原件 SHA-256 `7a6c8fab31aae594e465df44a4463c3f91907f20c4c2731a8286961a69d02815`

分析输入 SHA-256 `7a6c8fab31aae594e465df44a4463c3f91907f20c4c2731a8286961a69d02815`

## 建议阅读顺序

蓝牙服务。以下功能依据静态注释推断。

- [0x108d4](functions/0x108d4.c) 实现 dupbd\_t：处理相关业务逻辑；调用 logsystem\_get\_level、puts、BT\_GL\_Malloc、printf，使用字符串 "\[Bt\_Stack\]\[BT\_UTIL\_BTADDR\]addr NULL"，根据条件分支处理，读写参数对象字段。
- [0x10928](functions/0x10928.c) 实现 cmpbd\_t：处理相关业务逻辑；调用 memcmp、logsystem\_get\_level、puts，使用字符串 "\[Bt\_Stack\]\[BT\_UTIL\_BTADDR\]src or tgt NULL"，根据条件分支处理，返回处理结果。
- [0x10954](functions/0x10954.c) 实现 cpybd\_t：处理相关业务逻辑；调用 logsystem\_get\_level、puts，使用字符串 "\[Bt\_Stack\]\[BT\_UTIL\_BTADDR\]src or tgt NULL"，根据条件分支处理，读写参数对象字段。

## 调用线索

[0x10728](functions/0x10728.c) → [0x1080c](functions/0x1080c.c) · [0x10890](functions/0x10890.c) → [0x10830](functions/0x10830.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `7a6c8fab31aae594` 和地址查找待复核项。
