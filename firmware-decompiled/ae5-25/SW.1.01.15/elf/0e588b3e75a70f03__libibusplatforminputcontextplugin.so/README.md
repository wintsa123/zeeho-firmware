<!-- index_readmes.py -->

# libibusplatforminputcontextplugin.so · ARM:LE:32:v8 · 0e588b3e75a7

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 259 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 0 · 已判定 0 · 待运行验证 0

原件路径 `filesystems/spsdk/qt/plugins/platforminputcontexts/libibusplatforminputcontextplugin.so`

原件 SHA-256 `0e588b3e75a70f03b55c9dcff7fc72dc1ecc457c017ee881729db24633ed87f7`

分析输入 SHA-256 `0e588b3e75a70f03b55c9dcff7fc72dc1ecc457c017ee881729db24633ed87f7`

## 建议阅读顺序

共享库 · qt\_plugin\_instance。以下功能依据静态注释推断。

- [0x159f8](functions/0x159f8.c) 实现 qt\_plugin\_instance：初始化全局对象并登记析构回调；调用 DataMemoryBarrier、\_\_cxa\_guard\_acquire、\_\_cxa\_guard\_release、\_\_aeabi\_atexit、operator\_new，操作全局量 DAT\_000292a4、DAT\_000292a8，根据条件分支处理，读写参数对象字段。
- [0x139e0](functions/0x139e0.c) 内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QVariant::\~QVariant、operator\_delete、QListData::dispose，根据条件分支处理，包含循环遍历，读写参数对象字段。
- [0x13a18](functions/0x13a18.c) 内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QVariant::\~QVariant、operator\_delete、QListData::dispose，根据条件分支处理，包含循环遍历，读写参数对象字段。

## 调用线索

[0x159f8](functions/0x159f8.c) → [0x15b32](functions/0x15b32.c) · [0x13290](functions/0x13290.c) → [0x13918](functions/0x13918.c) · [0x1399c](functions/0x1399c.c) → [0x1393c](functions/0x1393c.c) · [0x13a7e](functions/0x13a7e.c) → [0x14640](functions/0x14640.c) · [0x13a98](functions/0x13a98.c) → [0x147b4](functions/0x147b4.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `0e588b3e75a70f03` 和地址查找待复核项。
