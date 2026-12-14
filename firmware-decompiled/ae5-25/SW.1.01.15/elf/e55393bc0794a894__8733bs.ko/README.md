<!-- index_readmes.py -->

# 8733bs.ko · ARM:LE:32:v8 · e55393bc0794

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 4,666 · 未确认 3,674 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 1 · 已解释 0 · 剩余疑点 1

原件路径 `filesystems/spsdk/drivers/8733bs.ko`

原件 SHA-256 `e55393bc0794a8948a40739017698b585077dcb0db311175236d3a8656800113`

分析输入 SHA-256 `e55393bc0794a8948a40739017698b585077dcb0db311175236d3a8656800113`

## 建议阅读顺序

内核模块 · rtw\_mesh\_set\_plink\_state\_cmd\_hdl、rtw\_init\_cmd\_priv、rtw\_init\_evt\_priv。以下功能依据静态注释推断。

- [0x10028](functions/0x10028.c) 直接返回常量 10。
- [0x10296](functions/0x10296.c) 将调用转交给 \_rtw\_init\_cmd\_priv，不传入参数。
- [0x1029e](functions/0x1029e.c) 将调用转交给 \_rtw\_init\_evt\_priv，不传入参数。

## 调用线索

[0x10296](functions/0x10296.c) → [0x1017c](functions/0x1017c.c) · [0x1029e](functions/0x1029e.c) → [0x101e8](functions/0x101e8.c) · [0x1002c](functions/0x1002c.c) → [0x1189f8](functions/0x1189f8.c) · [0x1002c](functions/0x1002c.c) → [0x6a250](functions/0x6a250.c) · [0x1002c](functions/0x1002c.c) → [0x90b3a](functions/0x90b3a.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `e55393bc0794a894` 和地址查找待复核项。
