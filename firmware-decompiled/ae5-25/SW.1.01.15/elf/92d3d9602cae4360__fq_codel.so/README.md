<!-- index_readmes.py -->

# fq_codel.so · ARM:LE:32:v8 · 92d3d9602cae

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 19 · 未确认 3 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 0 · 已解释 0 · 剩余疑点 0

原件路径 `filesystems/spsdk/lib/libnl/cli/qdisc/fq_codel.so`

原件 SHA-256 `92d3d9602cae43605e2358e851be97d5589ceb6f9814c851c20fd6160f8ac732`

分析输入 SHA-256 `92d3d9602cae43605e2358e851be97d5589ceb6f9814c851c20fd6160f8ac732`

## 建议阅读顺序

共享库。以下功能依据静态注释推断。

- [0x105e8](functions/0x105e8.c) 将调用转交给 \_\_gmon\_start\_\_，不传入参数。
- [0x1060c](functions/0x1060c.c) 直接返回，伪代码中未见其他操作。
- [0x10638](functions/0x10638.c) 直接返回，伪代码中未见其他操作。

## 调用线索

[0x10510](functions/0x10510.c) → [0x105e8](functions/0x105e8.c) · [0x1066c](functions/0x1066c.c) → [0x1060c](functions/0x1060c.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `92d3d9602cae4360` 和地址查找待复核项。
