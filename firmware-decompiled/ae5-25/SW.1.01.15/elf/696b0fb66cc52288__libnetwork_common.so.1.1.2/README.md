<!-- index_readmes.py -->

# libnetwork_common.so.1.1.2 · ARM:LE:32:v8 · 696b0fb66cc5

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 171 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 3 · 已判定 0 · 待运行验证 3

原件路径 `filesystems/spsdk/lib/libnetwork_common.so.1.1.2`、`filesystems/spsdk/lib/libnetwork_common.so.1.1.3`

原件 SHA-256 `696b0fb66cc522887e262be92a46254cde4bdca27d065edfb98a2000b572e16c`

分析输入 SHA-256 `696b0fb66cc522887e262be92a46254cde4bdca27d065edfb98a2000b572e16c`

## 建议阅读顺序

共享库 · serialization、deserialization。以下功能依据静态注释推断。

- [0x14fac](functions/0x14fac.c) 实现 serialization：处理相关业务逻辑；调用 network::NMSItemManagerCommon::serialization，读写参数对象字段，返回处理结果。
- [0x14ff6](functions/0x14ff6.c) 实现 deserialization：处理相关业务逻辑；调用 network::NMSItemManagerCommon::deserialization，根据条件分支处理，读写参数对象字段，返回处理结果。
- [0x15234](functions/0x15234.c) 实现 serialization：处理相关业务逻辑；调用 network::NMSNotifyManagerCommon::serialization，读写参数对象字段，返回处理结果。

## 调用线索

[0x14c58](functions/0x14c58.c) → [0x14ee0](functions/0x14ee0.c) · [0x14f64](functions/0x14f64.c) → [0x14f04](functions/0x14f04.c) · [0x15714](functions/0x15714.c) → [0x154d0](functions/0x154d0.c) · [0x1574c](functions/0x1574c.c) → [0x154d0](functions/0x154d0.c) · [0x15838](functions/0x15838.c) → [0x154d0](functions/0x154d0.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `696b0fb66cc52288` 和地址查找待复核项。
