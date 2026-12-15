<!-- index_readmes.py -->

# libqjpeg.so · ARM:LE:32:v8 · 48da0adb70da

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 162 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 1 · 已判定 0 · 待运行验证 1

原件路径 `filesystems/spsdk/qt/plugins/imageformats/libqjpeg.so`

原件 SHA-256 `48da0adb70dad696b70d90763f09a83fa6389139eddcc14b6175069230fee0c6`

分析输入 SHA-256 `48da0adb70dad696b70d90763f09a83fa6389139eddcc14b6175069230fee0c6`

## 建议阅读顺序

共享库 · qt\_plugin\_instance。以下功能依据静态注释推断。

- [0x14a84](functions/0x14a84.c) 实现 qt\_plugin\_instance：初始化全局对象并登记析构回调；调用 DataMemoryBarrier、\_\_cxa\_guard\_acquire、\_\_cxa\_guard\_release、\_\_aeabi\_atexit、operator\_new，操作全局量 DAT\_00026228、DAT\_0002622c，根据条件分支处理，读写参数对象字段。
- [0x12dd0](functions/0x12dd0.c) 内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 my\_output\_message、QMessageLogger::warning，使用字符串 "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qt…"，并访问全局量 DAT\_00014c9a，读写参数对象字段。
- [0x12e18](functions/0x12e18.c) 内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 my\_error\_exit、QMessageLogger::warning、longjmp，使用字符串 "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qt…"，并访问全局量 DAT\_00014c9a。

## 调用线索

[0x14a84](functions/0x14a84.c) → [0x14bbe](functions/0x14bbe.c) · [0x12704](functions/0x12704.c) → [0x12cd8](functions/0x12cd8.c) · [0x12d5c](functions/0x12d5c.c) → [0x12cfc](functions/0x12cfc.c) · [0x12fee](functions/0x12fee.c) → [0x14660](functions/0x14660.c) · [0x13090](functions/0x13090.c) → [0x146e8](functions/0x146e8.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `48da0adb70dad696` 和地址查找待复核项。
