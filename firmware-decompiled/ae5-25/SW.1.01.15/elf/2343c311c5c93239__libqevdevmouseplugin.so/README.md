<!-- index_readmes.py -->

# libqevdevmouseplugin.so · ARM:LE:32:v8 · 2343c311c5c9

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 130 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 1 · 已判定 0 · 待运行验证 1

原件路径 `filesystems/spsdk/qt/plugins/generic/libqevdevmouseplugin.so`

原件 SHA-256 `2343c311c5c93239c12608958458f1ecb102f0ee5d370c94fe214a60fc1be9f4`

分析输入 SHA-256 `2343c311c5c93239c12608958458f1ecb102f0ee5d370c94fe214a60fc1be9f4`

## 建议阅读顺序

共享库 · qt\_plugin\_instance。以下功能依据静态注释推断。

- [0x12064](functions/0x12064.c) 实现 qt\_plugin\_instance：初始化全局对象并登记析构回调；调用 DataMemoryBarrier、\_\_cxa\_guard\_acquire、\_\_cxa\_guard\_release、\_\_aeabi\_atexit、operator\_new，操作全局量 DAT\_00025164、DAT\_00025168，根据条件分支处理，读写参数对象字段。
- [0x1203c](functions/0x1203c.c) 内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QGenericPlugin::QGenericPlugin，操作全局量 PTR\_LAB\_00011fe2\_1\_00024d84，返回处理结果。
- [0x12124](functions/0x12124.c) 内部函数：作为内部辅助例程执行数据处理；调用 QGenericPlugin::\~QGenericPlugin，操作全局量 PTR\_LAB\_00011fe2\_1\_00024d84，返回处理结果。

## 调用线索

[0x12064](functions/0x12064.c) → [0x1203c](functions/0x1203c.c) · [0x12064](functions/0x12064.c) → [0x1218e](functions/0x1218e.c) · [0x11b90](functions/0x11b90.c) → [0x11f18](functions/0x11f18.c) · [0x11f9c](functions/0x11f9c.c) → [0x11f3c](functions/0x11f3c.c) · [0x1213c](functions/0x1213c.c) → [0x12124](functions/0x12124.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `2343c311c5c93239` 和地址查找待复核项。
