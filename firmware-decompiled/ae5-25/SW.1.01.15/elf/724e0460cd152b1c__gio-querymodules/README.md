<!-- index_readmes.py -->

# gio-querymodules · ARM:LE:32:v8 · 724e0460cd15

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 37 · 未确认 4 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 0 · 已解释 0 · 剩余疑点 0

原件路径 `filesystems/spsdk/bin/gio-querymodules`

原件 SHA-256 `724e0460cd152b1cbfc6adc1ed4b3107cb9da5998bc4156c65976316c8afee4d`

分析输入 SHA-256 `724e0460cd152b1cbfc6adc1ed4b3107cb9da5998bc4156c65976316c8afee4d`

## 建议阅读顺序

用户态程序 · entry。以下功能依据静态注释推断。

- [0x8c28](functions/0x8c28.c) 调用 \_\_libc\_start\_main 启动 C 运行时并传入主函数入口。
- [0x8ac4](functions/0x8ac4.c) 调用 FUN\_00008c64 并返回其结果。
- [0x8c64](functions/0x8c64.c) 将调用转交给 \_\_gmon\_start\_\_，不传入参数。

## 调用线索

[0x8ac4](functions/0x8ac4.c) → [0x8c64](functions/0x8c64.c) · [0x8d00](functions/0x8d00.c) → [0x8c88](functions/0x8c88.c) · [0x8dbc](functions/0x8dbc.c) → [0x8d5c](functions/0x8d5c.c) · [0x90a0](functions/0x90a0.c) → [0x8dbc](functions/0x8dbc.c) · [0x913c](functions/0x913c.c) → [0x8ac4](functions/0x8ac4.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `724e0460cd152b1c` 和地址查找待复核项。
