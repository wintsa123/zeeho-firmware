<!-- index_readmes.py -->

# libspbluetooth.so · ARM:LE:32:v8 · e924c936f5af

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 914 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 19 · 已判定 3 · 待运行验证 16

原件路径 `filesystems/spsdk/lib/libspbluetooth.so`

原件 SHA-256 `e924c936f5afb9398bb6ae6f2f26f02eb7bd91e7b3de05529fee47a1046d5a74`

分析输入 SHA-256 `e924c936f5afb9398bb6ae6f2f26f02eb7bd91e7b3de05529fee47a1046d5a74`

## 建议阅读顺序

共享库 · bleStopAdv、bleStartAdvScanResponse、bleStartAdvEx。以下功能依据静态注释推断。

- [0x2cce8](functions/0x2cce8.c) 实现 bleStopAdv：清理、释放相关资源或注销对象；调用 spbt::BpBlueTooth::bleStopAdv、\_\_android\_log\_print，使用字符串 "SPBlueTooth"，返回处理结果。
- [0x2cd20](functions/0x2cd20.c) 实现 bleStartAdvScanResponse：初始化、分配或创建对象并建立所需关联；调用 spbt::BpBlueTooth::bleStartAdvScanResponse、\_\_android\_log\_print，使用字符串 "SPBlueTooth"，返回处理结果。
- [0x2cd58](functions/0x2cd58.c) 实现 bleStartAdvEx：初始化、分配或创建对象并建立所需关联；调用 spbt::BpBlueTooth::bleStartAdvEx、\_\_android\_log\_print，使用字符串 "SPBlueTooth"，返回处理结果。

## 调用线索

[0x2c4d4](functions/0x2c4d4.c) → [0x2cbd4](functions/0x2cbd4.c) · [0x2cc58](functions/0x2cc58.c) → [0x2cbf8](functions/0x2cbf8.c) · [0x37578](functions/0x37578.c) → [0x2f94a](functions/0x2f94a.c) · [0x375b0](functions/0x375b0.c) → [0x2f94a](functions/0x2f94a.c) · [0x375e8](functions/0x375e8.c) → [0x2f94a](functions/0x2f94a.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `e924c936f5afb939` 和地址查找待复核项。
