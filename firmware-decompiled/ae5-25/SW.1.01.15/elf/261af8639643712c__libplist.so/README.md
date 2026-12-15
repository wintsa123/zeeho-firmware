<!-- index_readmes.py -->

# libplist.so · ARM:LE:32:v8 · 261af8639643

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 250 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 1 · 已判定 1 · 待运行验证 0

原件路径 `filesystems/spsdk/lib/libplist.so`

原件 SHA-256 `261af8639643712c8857668906534ed90f500a65f72c8cf14de4d1d81fbd8079`

分析输入 SHA-256 `261af8639643712c8857668906534ed90f500a65f72c8cf14de4d1d81fbd8079`

## 建议阅读顺序

共享库 · main、plist\_from\_bin、plist\_to\_bin。以下功能依据静态注释推断。

- [0x12640](functions/0x12640.c) 实现 main：处理相关业务逻辑；调用 puts、node\_create、node\_debug、node\_destroy，使用字符串 "Creating root node"，返回处理结果。
- [0x132e0](functions/0x132e0.c) 实现 plist\_from\_bin：处理相关业务逻辑；调用 memcmp、VectorShiftRight、plist\_new\_array、FUN\_00012948、plist\_free，使用字符串 "bplist"，并访问全局量 DAT\_00017a46，根据条件分支处理。
- [0x133fc](functions/0x133fc.c) 实现 plist\_to\_bin：处理相关业务逻辑；调用 ptr\_array\_new、hash\_table\_new、FUN\_000128f0、byte\_array\_new、byte\_array\_append，使用字符串 "bplist"，并访问全局量 LAB\_000127e2\_1，按多分支选择处理路径。

## 调用线索

[0x132e0](functions/0x132e0.c) → [0x12948](functions/0x12948.c) · [0x133fc](functions/0x133fc.c) → [0x128f0](functions/0x128f0.c) · [0x133fc](functions/0x133fc.c) → [0x12834](functions/0x12834.c) · [0x133fc](functions/0x133fc.c) → [0x1289e](functions/0x1289e.c) · [0x120c0](functions/0x120c0.c) → [0x126c0](functions/0x126c0.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `261af8639643712c` 和地址查找待复核项。
