<!-- index_readmes.py -->

# pthres.so · ARM:LE:32:v8 · 431eaa8a776d

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 20 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 0 · 已判定 0 · 待运行验证 0

原件路径 `filesystems/spsdk/lib/ts/pthres.so`

原件 SHA-256 `431eaa8a776da43de3ab8526ebb10bf8391fb4a8c8a0e439e42bc00ebba02bf0`

分析输入 SHA-256 `431eaa8a776da43de3ab8526ebb10bf8391fb4a8c8a0e439e42bc00ebba02bf0`

## 建议阅读顺序

共享库 · pthres\_mod\_init。以下功能依据静态注释推断。

- [0x105d4](functions/0x105d4.c) 实现 pthres\_mod\_init：初始化、分配或创建对象并建立所需关联；调用 malloc、tslib\_parse\_vars、free，操作全局量 PTR\_FUN\_0001079c\_1\_00020ed4、DAT\_00020ee0，根据条件分支处理，返回处理结果。
- [0x10624](functions/0x10624.c) 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 free，根据条件分支处理，读写参数对象字段，返回处理结果。
- [0x1064c](functions/0x1064c.c) 内部函数：作为内部辅助例程执行数据处理；调用 \_\_errno\_location、strtoul，根据条件分支处理，读写参数对象字段，返回处理结果。

## 调用线索

[0x10480](functions/0x10480.c) → [0x1050c](functions/0x1050c.c) · [0x10590](functions/0x10590.c) → [0x10530](functions/0x10530.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `431eaa8a776da43d` 和地址查找待复核项。
