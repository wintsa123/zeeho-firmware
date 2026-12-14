<!-- index_readmes.py -->

# gresource · ARM:LE:32:v8 · c463a13d4ae8

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 49 · 未确认 9 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 0 · 已解释 0 · 剩余疑点 0

原件路径 `filesystems/spsdk/bin/gresource`

原件 SHA-256 `c463a13d4ae88e16954b65724fadedb38f54e4f61366509152e41bef510b77fe`

分析输入 SHA-256 `c463a13d4ae88e16954b65724fadedb38f54e4f61366509152e41bef510b77fe`

## 建议阅读顺序

用户态程序 · entry。以下功能依据静态注释推断。

- [0x8db4](functions/0x8db4.c) 调用 \_\_libc\_start\_main 启动 C 运行时并传入主函数入口。
- [0x8bfc](functions/0x8bfc.c) 调用 FUN\_00008df0 并返回其结果。
- [0x8df0](functions/0x8df0.c) 将调用转交给 \_\_gmon\_start\_\_，不传入参数。

## 调用线索

[0x8bfc](functions/0x8bfc.c) → [0x8df0](functions/0x8df0.c) · [0x8e8c](functions/0x8e8c.c) → [0x8e14](functions/0x8e14.c) · [0x923c](functions/0x923c.c) → [0x8ee8](functions/0x8ee8.c) · [0x92a0](functions/0x92a0.c) → [0x8ee8](functions/0x8ee8.c) · [0x92a0](functions/0x92a0.c) → [0x8f68](functions/0x8f68.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `c463a13d4ae88e16` 和地址查找待复核项。
