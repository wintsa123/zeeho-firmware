<!-- index_readmes.py -->

# libavformat.so.56.15.102 · ARM:LE:32:v8 · 69364faeb3db

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 1,321 · 未确认 968 · 截断正文 1 · 无正文 0 · 候选 0 · 原始警告 13 · 已解释 0 · 剩余疑点 13

原件路径 `filesystems/spsdk/lib/libavformat.so.56.15.102`

原件 SHA-256 `69364faeb3db107fb41e24bf6142048c7155a49660d704d59d3ead1402ad64bc`

分析输入 SHA-256 `69364faeb3db107fb41e24bf6142048c7155a49660d704d59d3ead1402ad64bc`

## 建议阅读顺序

音视频处理。以下功能依据静态注释推断。

- [0x2e878](functions/0x2e878.c) 将调用转交给 avio\_seek，不传入参数。
- [0x2f420](functions/0x2f420.c) 将调用转交给 avio\_open2，不传入参数。
- [0x2f4a4](functions/0x2f4a4.c) 调用 strlen 计算字符串长度。

## 调用线索

[0x2e878](functions/0x2e878.c) → [0x2e5d0](functions/0x2e5d0.c) · [0x2f420](functions/0x2f420.c) → [0x2f3ec](functions/0x2f3ec.c) · [0x2f4a4](functions/0x2f4a4.c) → [0x2de9c](functions/0x2de9c.c) · [0x1da14](functions/0x1da14.c) → [0x218f4](functions/0x218f4.c) · [0x1ebb0](functions/0x1ebb0.c) → [0x2e88c](functions/0x2e88c.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `69364faeb3db107f` 和地址查找待复核项。
