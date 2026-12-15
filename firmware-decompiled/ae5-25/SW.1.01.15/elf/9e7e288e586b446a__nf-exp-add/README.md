<!-- index_readmes.py -->

# nf-exp-add · ARM:LE:32:v8 · 9e7e288e586b

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 15 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 0 · 已判定 0 · 待运行验证 0

原件路径 `filesystems/spsdk/bin/nf-exp-add`

原件 SHA-256 `9e7e288e586b446aa87f487addc0088c5a8ed5a5e9986853758f33be2d1e82cd`

分析输入 SHA-256 `9e7e288e586b446aa87f487addc0088c5a8ed5a5e9986853758f33be2d1e82cd`

## 建议阅读顺序

用户态程序 · entry。以下功能依据静态注释推断。

- [0x111d0](functions/0x111d0.c) 调用 \_\_libc\_start\_main 启动 C 运行时并传入主函数入口。
- [0x11290](functions/0x11290.c) 内部函数：作为内部辅助例程执行数据处理；调用 \_DT\_INIT，包含循环遍历。
- [0x11200](functions/0x11200.c) 将调用转交给 \_\_gmon\_start\_\_，不传入参数。

## 调用线索

[0x11290](functions/0x11290.c) → [0x10a18](functions/0x10a18.c) · [0x10a18](functions/0x10a18.c) → [0x11200](functions/0x11200.c) · [0x11274](functions/0x11274.c) → [0x11224](functions/0x11224.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `9e7e288e586b446a` 和地址查找待复核项。
