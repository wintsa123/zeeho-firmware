<!-- index_readmes.py -->

# libqoffscreen.so · ARM:LE:32:v8 · 53a130a6cafe

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 444 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 3 · 已判定 0 · 待运行验证 3

原件路径 `filesystems/spsdk/qt/plugins/platforms/libqoffscreen.so`

原件 SHA-256 `53a130a6cafe4657dbb056b5dc8c875208581fbbada54a80bff213082de7a1be`

分析输入 SHA-256 `53a130a6cafe4657dbb056b5dc8c875208581fbbada54a80bff213082de7a1be`

## 建议阅读顺序

共享库 · qt\_plugin\_instance、emSquareSize、synthesized。以下功能依据静态注释推断。

- [0x18d00](functions/0x18d00.c) 实现 qt\_plugin\_instance：初始化全局对象并登记析构回调；调用 DataMemoryBarrier、\_\_cxa\_guard\_acquire、\_\_cxa\_guard\_release、\_\_aeabi\_atexit、operator\_new，操作全局量 DAT\_00030490、DAT\_00030494，根据条件分支处理，读写参数对象字段。
- [0x1afa2](functions/0x1afa2.c) 实现 emSquareSize：检查条件或比较数据并返回判断结果；调用 QFontEngineFT::emSquareSize，根据条件分支处理，返回处理结果。
- [0x1afba](functions/0x1afba.c) 实现 synthesized：处理相关业务逻辑；调用 QFontEngineFT::synthesized，根据条件分支处理，返回处理结果。

## 调用线索

[0x18d00](functions/0x18d00.c) → [0x18e3a](functions/0x18e3a.c) · [0x17ed8](functions/0x17ed8.c) → [0x18be4](functions/0x18be4.c) · [0x18c68](functions/0x18c68.c) → [0x18c08](functions/0x18c08.c) · [0x18de8](functions/0x18de8.c) → [0x18dd0](functions/0x18dd0.c) · [0x18e14](functions/0x18e14.c) → [0x18dfa](functions/0x18dfa.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `53a130a6cafe4657` 和地址查找待复核项。
