<!-- index_readmes.py -->

# libqevdevtabletplugin.so · ARM:LE:32:v8 · d93a1965655d

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 113 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 0 · 已判定 0 · 待运行验证 0

原件路径 `filesystems/spsdk/qt/plugins/generic/libqevdevtabletplugin.so`

原件 SHA-256 `d93a1965655dff8b5775e641869089629fa86c37030fd7ba1721548fd1451b92`

分析输入 SHA-256 `d93a1965655dff8b5775e641869089629fa86c37030fd7ba1721548fd1451b92`

## 建议阅读顺序

共享库 · qt\_plugin\_instance。以下功能依据静态注释推断。

- [0x12028](functions/0x12028.c) 实现 qt\_plugin\_instance：初始化全局对象并登记析构回调；调用 DataMemoryBarrier、\_\_cxa\_guard\_acquire、\_\_cxa\_guard\_release、\_\_aeabi\_atexit、operator\_new，操作全局量 DAT\_00024144、DAT\_00024148，根据条件分支处理，读写参数对象字段。
- [0x11f40](functions/0x11f40.c) 内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QGenericPlugin::QGenericPlugin，操作全局量 PTR\_LAB\_00011eea\_1\_00023d98，返回处理结果。
- [0x11f68](functions/0x11f68.c) 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0001212c，包含循环遍历，读写参数对象字段。

## 调用线索

[0x11f68](functions/0x11f68.c) → [0x1212c](functions/0x1212c.c) · [0x12028](functions/0x12028.c) → [0x11f40](functions/0x11f40.c) · [0x12028](functions/0x12028.c) → [0x12268](functions/0x12268.c) · [0x11ac0](functions/0x11ac0.c) → [0x11e20](functions/0x11e20.c) · [0x11ea4](functions/0x11ea4.c) → [0x11e44](functions/0x11e44.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `d93a1965655dff8b` 和地址查找待复核项。
