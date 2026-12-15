<!-- index_readmes.py -->

# libqevdevkeyboardplugin.so · ARM:LE:32:v8 · 58030cce5503

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 143 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 1 · 已判定 0 · 待运行验证 1

原件路径 `filesystems/spsdk/qt/plugins/generic/libqevdevkeyboardplugin.so`

原件 SHA-256 `58030cce5503124117bff5b7bdea1707bc7c4dcf061dd7a8bf871de804147c41`

分析输入 SHA-256 `58030cce5503124117bff5b7bdea1707bc7c4dcf061dd7a8bf871de804147c41`

## 建议阅读顺序

共享库 · qt\_plugin\_instance。以下功能依据静态注释推断。

- [0x12338](functions/0x12338.c) 实现 qt\_plugin\_instance：初始化全局对象并登记析构回调；调用 DataMemoryBarrier、\_\_cxa\_guard\_acquire、\_\_cxa\_guard\_release、\_\_aeabi\_atexit、operator\_new，操作全局量 DAT\_00028194、DAT\_00028198，根据条件分支处理，读写参数对象字段。
- [0x12310](functions/0x12310.c) 内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QGenericPlugin::QGenericPlugin，操作全局量 PTR\_LAB\_000122b6\_1\_00027d84，返回处理结果。
- [0x123f8](functions/0x123f8.c) 内部函数：作为内部辅助例程执行数据处理；调用 QGenericPlugin::\~QGenericPlugin，操作全局量 PTR\_LAB\_000122b6\_1\_00027d84，返回处理结果。

## 调用线索

[0x12338](functions/0x12338.c) → [0x12310](functions/0x12310.c) · [0x12338](functions/0x12338.c) → [0x12462](functions/0x12462.c) · [0x11dd4](functions/0x11dd4.c) → [0x121ec](functions/0x121ec.c) · [0x12270](functions/0x12270.c) → [0x12210](functions/0x12210.c) · [0x12410](functions/0x12410.c) → [0x123f8](functions/0x123f8.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `58030cce55031241` 和地址查找待复核项。
