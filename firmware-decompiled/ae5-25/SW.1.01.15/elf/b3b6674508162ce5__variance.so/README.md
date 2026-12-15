<!-- index_readmes.py -->

# variance.so · ARM:LE:32:v8 · b3b667450816

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 18 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 0 · 已判定 0 · 待运行验证 0

原件路径 `filesystems/spsdk/lib/ts/variance.so`

原件 SHA-256 `b3b6674508162ce5d56c8c0422b811fccd3c088c93ac887d888e8f8507006a8c`

分析输入 SHA-256 `b3b6674508162ce5d56c8c0422b811fccd3c088c93ac887d888e8f8507006a8c`

## 建议阅读顺序

共享库 · variance\_mod\_init。以下功能依据静态注释推断。

- [0x1076c](functions/0x1076c.c) 实现 variance\_mod\_init：初始化、分配或创建对象并建立所需关联；调用 malloc、tslib\_parse\_vars、free，操作全局量 PTR\_FUN\_000105f8\_1\_00020ee0、DAT\_00020eec，根据条件分支处理，返回处理结果。
- [0x105f8](functions/0x105f8.c) 内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB\_000106b8、LAB\_00010636，根据条件分支处理，包含循环遍历，读写参数对象字段。
- [0x10554](functions/0x10554.c) 直接返回，伪代码中未见其他操作。

## 调用线索

[0x10498](functions/0x10498.c) → [0x10530](functions/0x10530.c) · [0x105b4](functions/0x105b4.c) → [0x10554](functions/0x10554.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `b3b6674508162ce5` 和地址查找待复核项。
