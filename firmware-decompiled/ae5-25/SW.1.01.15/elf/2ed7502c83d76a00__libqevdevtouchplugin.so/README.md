<!-- index_readmes.py -->

# libqevdevtouchplugin.so · ARM:LE:32:v8 · 2ed7502c83d7

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 167 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 0 · 已判定 0 · 待运行验证 0

原件路径 `filesystems/spsdk/qt/plugins/generic/libqevdevtouchplugin.so`

原件 SHA-256 `2ed7502c83d76a004d4226ae7af0e91e98906640bfb91cf4bd07872adf9670c0`

分析输入 SHA-256 `2ed7502c83d76a004d4226ae7af0e91e98906640bfb91cf4bd07872adf9670c0`

## 建议阅读顺序

共享库 · qt\_plugin\_instance、firstNode。以下功能依据静态注释推断。

- [0x12850](functions/0x12850.c) 实现 qt\_plugin\_instance：初始化全局对象并登记析构回调；调用 DataMemoryBarrier、\_\_cxa\_guard\_acquire、\_\_cxa\_guard\_release、\_\_aeabi\_atexit、operator\_new，操作全局量 DAT\_000261bc、DAT\_000261c0，根据条件分支处理，读写参数对象字段。
- [0x14036](functions/0x14036.c) 实现 firstNode：处理相关业务逻辑；调用 QHashData::firstNode，根据条件分支处理，包含循环遍历，返回处理结果。
- [0x12828](functions/0x12828.c) 内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QGenericPlugin::QGenericPlugin，操作全局量 PTR\_LAB\_000127d2\_1\_00025d98，返回处理结果。

## 调用线索

[0x12850](functions/0x12850.c) → [0x12828](functions/0x12828.c) · [0x12850](functions/0x12850.c) → [0x1297a](functions/0x1297a.c) · [0x12264](functions/0x12264.c) → [0x12708](functions/0x12708.c) · [0x1278c](functions/0x1278c.c) → [0x1272c](functions/0x1272c.c) · [0x12928](functions/0x12928.c) → [0x12910](functions/0x12910.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `2ed7502c83d76a00` 和地址查找待复核项。
