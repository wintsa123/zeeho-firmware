<!-- index_readmes.py -->

# libGbtsDriver.so · ARM:LE:32:v8 · 2c433aec941a

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 2,226 · 未确认 1,774 · 截断正文 54 · 无正文 9 · 候选 1,439 · 原始警告 15 · 已解释 0 · 剩余疑点 15

原件路径 `filesystems/spsdk/lib/libGbtsDriver.so`

原件 SHA-256 `2c433aec941ae05893d9df9f18e4c9fd12bbffc24b5124df21b537b20f6b8bc4`

分析输入 SHA-256 `2c433aec941ae05893d9df9f18e4c9fd12bbffc24b5124df21b537b20f6b8bc4`

## 建议阅读顺序

共享库 · get\_check\_suc、set\_check\_type、is\_goodocom\_dev。以下功能依据静态注释推断。

- [0x1708c](functions/0x1708c.c) 读取 check\_suc。
- [0x17098](functions/0x17098.c) 设置 check\_type。
- [0x17e40](functions/0x17e40.c) 判断是否为 goodocom\_dev。

## 调用线索

[0x16110](functions/0x16110.c) → [0x16f98](functions/0x16f98.c) · [0x17020](functions/0x17020.c) → [0x16fbc](functions/0x16fbc.c) · [0x182dc](functions/0x182dc.c) → [0x18298](functions/0x18298.c) · [0x182dc](functions/0x182dc.c) → [0x18128](functions/0x18128.c) · [0x18504](functions/0x18504.c) → [0x18148](functions/0x18148.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `2c433aec941ae058` 和地址查找待复核项。

| 无正文地址 | 名称 | 诊断依据 |
| --- | --- | --- |
| 0x40000 | FUN\_00040000 | 未得到可用正文，仅有停止占位或空体；独立复核：0 条指令、2 条入口引用 |
| 0x4068a | FUN\_0004068a | 未得到可用正文，仅有停止占位或空体；独立复核：8 条指令、3 条入口引用 |
| 0x412ea | FUN\_000412ea | 未得到可用正文，仅有停止占位或空体；独立复核：1 条指令、1 条入口引用 |
| 0x41378 | FUN\_00041378 | 未得到可用正文，仅有停止占位或空体；独立复核：16 条指令、1 条入口引用 |
| 0x45406 | FUN\_00045406 | 未得到可用正文，仅有停止占位或空体；独立复核：2 条指令、1 条入口引用 |
| 0x45608 | FUN\_00045608 | 未得到可用正文，仅有停止占位或空体；独立复核：2 条指令、1 条入口引用 |
| 0x46a1a | FUN\_00046a1a | 未得到可用正文，仅有停止占位或空体；独立复核：2 条指令、1 条入口引用 |
| 0x993ae | FUN\_000993ae | 未得到可用正文，仅有停止占位或空体；独立复核：4 条指令、0 条入口引用 |
| 0xd0010 | FUN\_000d0010 | 未得到可用正文，仅有停止占位或空体；独立复核：1 条指令、34 条入口引用 |

| 误识别地址 | 原名称 | 排除依据 |
| --- | --- | --- |
| 0x433e0 | FUN\_000433e0 | 只读数据表或其他指令集的嵌入数据，并非宿主 Thumb 入口 |
