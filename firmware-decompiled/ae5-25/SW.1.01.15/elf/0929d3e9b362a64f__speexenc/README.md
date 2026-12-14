<!-- index_readmes.py -->

# speexenc · ARM:LE:32:v8 · 0929d3e9b362

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 88 · 未确认 20 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 2 · 已解释 0 · 剩余疑点 2

原件路径 `filesystems/spsdk/bin/speexenc`

原件 SHA-256 `0929d3e9b362a64f6c7092ffa7b7a60330e6554730b6820b14a1ab0538c75e35`

分析输入 SHA-256 `0929d3e9b362a64f6c7092ffa7b7a60330e6554730b6820b14a1ab0538c75e35`

## 建议阅读顺序

用户态程序 · entry。以下功能依据静态注释推断。

- [0x927c](functions/0x927c.c) 调用 \_\_libc\_start\_main 启动 C 运行时并传入主函数入口。
- [0x8fc8](functions/0x8fc8.c) 调用 FUN\_000092b8 并返回其结果。
- [0x92b8](functions/0x92b8.c) 将调用转交给 \_\_gmon\_start\_\_，不传入参数。

## 调用线索

[0x8fc8](functions/0x8fc8.c) → [0x92b8](functions/0x92b8.c) · [0x9354](functions/0x9354.c) → [0x92dc](functions/0x92dc.c) · [0x9434](functions/0x9434.c) → [0xd940](functions/0xd940.c) · [0x9848](functions/0x9848.c) → [0xd798](functions/0xd798.c) · [0x98ac](functions/0x98ac.c) → [0xd1e0](functions/0xd1e0.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `0929d3e9b362a64f` 和地址查找待复核项。
