<!-- index_readmes.py -->

# speexdec · ARM:LE:32:v8 · d3d19c6fe31e

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 83 · 未确认 14 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 1 · 已解释 0 · 剩余疑点 1

原件路径 `filesystems/spsdk/bin/speexdec`

原件 SHA-256 `d3d19c6fe31e9310df4f6204a2009572891a17b89e6131151f0414d936760492`

分析输入 SHA-256 `d3d19c6fe31e9310df4f6204a2009572891a17b89e6131151f0414d936760492`

## 建议阅读顺序

用户态程序 · entry。以下功能依据静态注释推断。

- [0x9358](functions/0x9358.c) 调用 \_\_libc\_start\_main 启动 C 运行时并传入主函数入口。
- [0x9080](functions/0x9080.c) 调用 FUN\_00009394 并返回其结果。
- [0x9394](functions/0x9394.c) 将调用转交给 \_\_gmon\_start\_\_，不传入参数。

## 调用线索

[0x9080](functions/0x9080.c) → [0x9394](functions/0x9394.c) · [0x9430](functions/0x9430.c) → [0x93b8](functions/0x93b8.c) · [0x97c0](functions/0x97c0.c) → [0xbc34](functions/0xbc34.c) · [0xa128](functions/0xa128.c) → [0x9a6c](functions/0x9a6c.c) · [0xa128](functions/0xa128.c) → [0x9bec](functions/0x9bec.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `d3d19c6fe31e9310` 和地址查找待复核项。
