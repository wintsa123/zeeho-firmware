<!-- index_readmes.py -->

# glib-compile-resources · ARM:LE:32:v8 · 404a7a666158

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 159 · 未确认 32 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 1 · 已解释 0 · 剩余疑点 1

原件路径 `filesystems/spsdk/bin/glib-compile-resources`

原件 SHA-256 `404a7a666158e4a8178c6ee1202913cd17ef779e40c385128b9cb830261b94f7`

分析输入 SHA-256 `404a7a666158e4a8178c6ee1202913cd17ef779e40c385128b9cb830261b94f7`

## 建议阅读顺序

用户态程序 · entry。以下功能依据静态注释推断。

- [0xa30c](functions/0xa30c.c) 调用 \_\_libc\_start\_main 启动 C 运行时并传入主函数入口。
- [0x9d70](functions/0x9d70.c) 调用 FUN\_0000a348 并返回其结果。
- [0xa348](functions/0xa348.c) 将调用转交给 \_\_gmon\_start\_\_，不传入参数。

## 调用线索

[0x9d70](functions/0x9d70.c) → [0xa348](functions/0xa348.c) · [0xa3e4](functions/0xa3e4.c) → [0xa36c](functions/0xa36c.c) · [0xa53c](functions/0xa53c.c) → [0xa624](functions/0xa624.c) · [0xa53c](functions/0xa53c.c) → [0xa770](functions/0xa770.c) · [0xa624](functions/0xa624.c) → [0xa5b0](functions/0xa5b0.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `404a7a666158e4a8` 和地址查找待复核项。
