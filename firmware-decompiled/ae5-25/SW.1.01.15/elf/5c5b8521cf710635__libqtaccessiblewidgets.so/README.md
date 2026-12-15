<!-- index_readmes.py -->

# libqtaccessiblewidgets.so · ARM:LE:32:v8 · 5c5b8521cf71

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 565 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 13 · 已判定 0 · 待运行验证 13

原件路径 `filesystems/spsdk/qt/plugins/accessible/libqtaccessiblewidgets.so`

原件 SHA-256 `5c5b8521cf7106357144f53b42318a71004cc6c3834c2819ce180ae123589190`

分析输入 SHA-256 `5c5b8521cf7106357144f53b42318a71004cc6c3834c2819ce180ae123589190`

## 建议阅读顺序

共享库 · qt\_plugin\_instance。以下功能依据静态注释推断。

- [0x1b7f8](functions/0x1b7f8.c) 实现 qt\_plugin\_instance：初始化全局对象并登记析构回调；调用 DataMemoryBarrier、\_\_cxa\_guard\_acquire、\_\_cxa\_guard\_release、\_\_aeabi\_atexit、operator\_new，操作全局量 DAT\_0003858c、DAT\_00038590，根据条件分支处理，读写参数对象字段。
- [0x1af08](functions/0x1af08.c) 内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QAccessiblePlugin::QAccessiblePlugin，操作全局量 PTR\_LAB\_0001aef2\_1\_00036098，返回处理结果。
- [0x1af30](functions/0x1af30.c) 内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN\_0001b8e2、operator\_new、FUN\_0001ddb4、FUN\_0001d23c、FUN\_0001d3b2，使用字符串 "QComboBox"，并访问全局量 LAB\_0001b0e4，根据条件分支处理。

## 调用线索

[0x1af30](functions/0x1af30.c) → [0x1b8e2](functions/0x1b8e2.c) · [0x1af30](functions/0x1af30.c) → [0x1ddb4](functions/0x1ddb4.c) · [0x1af30](functions/0x1af30.c) → [0x1d23c](functions/0x1d23c.c) · [0x1af30](functions/0x1af30.c) → [0x1d3b2](functions/0x1d3b2.c) · [0x1af30](functions/0x1af30.c) → [0x1d448](functions/0x1d448.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `5c5b8521cf710635` 和地址查找待复核项。
