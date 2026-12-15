<!-- index_readmes.py -->

# dejitter.so · ARM:LE:32:v8 · 7b83f095277d

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 16 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 0 · 已判定 0 · 待运行验证 0

原件路径 `filesystems/spsdk/lib/ts/dejitter.so`

原件 SHA-256 `7b83f095277db0d6c3f3919c0911a2572c8b930682c54dc2b106dbd83a12a6d0`

分析输入 SHA-256 `7b83f095277db0d6c3f3919c0911a2572c8b930682c54dc2b106dbd83a12a6d0`

## 建议阅读顺序

共享库 · dejitter\_mod\_init。以下功能依据静态注释推断。

- [0x106f0](functions/0x106f0.c) 实现 dejitter\_mod\_init：初始化、分配或创建对象并建立所需关联；调用 calloc、tslib\_parse\_vars、free，操作全局量 PTR\_FUN\_00010598\_1\_00020ee0、DAT\_00020eec，根据条件分支处理，返回处理结果。
- [0x10598](functions/0x10598.c) 内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB\_000105d6、LAB\_0001064c，根据条件分支处理，包含循环遍历，读写参数对象字段。
- [0x104f4](functions/0x104f4.c) 直接返回，伪代码中未见其他操作。

## 调用线索

[0x10450](functions/0x10450.c) → [0x104d0](functions/0x104d0.c) · [0x10554](functions/0x10554.c) → [0x104f4](functions/0x104f4.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `7b83f095277db0d6` 和地址查找待复核项。
