<!-- index_readmes.py -->

# libbt-vendor.so · ARM:LE:32:v8 · b764c16a61c5

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 476 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 9 · 已判定 2 · 待运行验证 7

原件路径 `filesystems/spsdk/lib/libbt-vendor.so`

原件 SHA-256 `b764c16a61c513d28239e72a5f1e11b84875531832bedd11d83be45cf94bab1e`

分析输入 SHA-256 `b764c16a61c513d28239e72a5f1e11b84875531832bedd11d83be45cf94bab1e`

## 建议阅读顺序

蓝牙服务。以下功能依据静态注释推断。

- [0x159d8](functions/0x159d8.c) 实现 Skt\_Read：查询、读取或获取所需数据；调用 poll、\_\_errno\_location、recv，操作全局量 LAB\_00015a64，根据条件分支处理，包含循环遍历。
- [0x15a70](functions/0x15a70.c) 实现 Skt\_Read\_noblock：查询、读取或获取所需数据；调用 poll、recv，根据条件分支处理，返回处理结果。
- [0x15abc](functions/0x15abc.c) 实现 Skt\_Send：设置、写入或发送数据；调用 write、\_\_errno\_location，根据条件分支处理，包含循环遍历，返回处理结果。

## 调用线索

[0x14c64](functions/0x14c64.c) → [0x15910](functions/0x15910.c) · [0x15994](functions/0x15994.c) → [0x15934](functions/0x15934.c) · [0x17724](functions/0x17724.c) → [0x17454](functions/0x17454.c) · [0x17e74](functions/0x17e74.c) → [0x17454](functions/0x17454.c) · [0x19150](functions/0x19150.c) → [0x19070](functions/0x19070.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `b764c16a61c513d2` 和地址查找待复核项。
