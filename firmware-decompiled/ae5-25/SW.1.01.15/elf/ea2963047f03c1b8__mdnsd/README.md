<!-- index_readmes.py -->

# mdnsd · ARM:LE:32:v8 · ea2963047f03

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 632 · 未确认 497 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 10 · 已解释 0 · 剩余疑点 10

原件路径 `filesystems/spsdk/bin/mdnsd`

原件 SHA-256 `ea2963047f03c1b8a159f07bd40f6b7e8bb4c116182e3a2b80b0088edefa1eb7`

分析输入 SHA-256 `ea2963047f03c1b8a159f07bd40f6b7e8bb4c116182e3a2b80b0088edefa1eb7`

## 建议阅读顺序

用户态程序 · entry、recv、strlen。以下功能依据静态注释推断。

- [0x11780](functions/0x11780.c) 调用 \_\_libc\_start\_main 启动 C 运行时并传入主函数入口。
- [0x1191c](functions/0x1191c.c) 将调用转发给外部函数 recv。
- [0x11e30](functions/0x11e30.c) 将调用转发给外部函数 strlen，用于计算字符串长度。

## 调用线索

[0x111ac](functions/0x111ac.c) → [0x117b0](functions/0x117b0.c) · [0x11824](functions/0x11824.c) → [0x117d4](functions/0x117d4.c) · [0x11840](functions/0x11840.c) → [0x3b4e0](functions/0x3b4e0.c) · [0x11840](functions/0x11840.c) → [0x33258](functions/0x33258.c) · [0x11840](functions/0x11840.c) → [0x14e78](functions/0x14e78.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `ea2963047f03c1b8` 和地址查找待复核项。
