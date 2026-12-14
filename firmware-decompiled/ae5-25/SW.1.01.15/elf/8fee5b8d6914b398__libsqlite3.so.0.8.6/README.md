<!-- index_readmes.py -->

# libsqlite3.so.0.8.6 · ARM:LE:32:v8 · 8fee5b8d6914

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 1,463 · 未确认 1,208 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 33 · 已解释 0 · 剩余疑点 33

原件路径 `filesystems/spsdk/lib/libsqlite3.so.0.8.6`

原件 SHA-256 `8fee5b8d6914b398d10594c85d39d2c41f0e2d960c014f38814982f3a2fde83f`

分析输入 SHA-256 `8fee5b8d6914b398d10594c85d39d2c41f0e2d960c014f38814982f3a2fde83f`

## 建议阅读顺序

共享库。以下功能依据静态注释推断。

- [0x1d5c0](functions/0x1d5c0.c) 优先从数据库连接内存池取空闲块，更新命中和峰值统计，不适用时转到普通分配器。
- [0x1d784](functions/0x1d784.c) 给累加器追加零终止符，按容量和标志选择直接交出缓冲或另行分配后复制。
- [0x1d978](functions/0x1d978.c) 从当前内存块取一个 16 字节节点，耗尽时申请 1016 字节并把新块接到链首，失败返回空指针。

## 调用线索

[0x1d5c0](functions/0x1d5c0.c) → [0x1c430](functions/0x1c430.c) · [0x1d5c0](functions/0x1d5c0.c) → [0x1d574](functions/0x1d574.c) · [0x1d784](functions/0x1d784.c) → [0x1d63c](functions/0x1d63c.c) · [0x1d978](functions/0x1d978.c) → [0x1d5c0](functions/0x1d5c0.c) · [0x162c8](functions/0x162c8.c) → [0x16bb0](functions/0x16bb0.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `8fee5b8d6914b398` 和地址查找待复核项。
