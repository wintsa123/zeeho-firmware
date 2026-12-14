<!-- index_readmes.py -->

# libdirect-1.6.so.0.3.0 · ARM:LE:32:v8 · 5387cca1d159

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 534 · 未确认 228 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 7 · 已解释 0 · 剩余疑点 7

原件路径 `filesystems/spsdk/lib/libdirect-1.6.so.0.3.0`

原件 SHA-256 `5387cca1d159578a1078a389c265da28537590602b4564f9db37e10cfa00c621`

分析输入 SHA-256 `5387cca1d159578a1078a389c265da28537590602b4564f9db37e10cfa00c621`

## 建议阅读顺序

共享库 · direct\_clock\_get\_micros、direct\_clock\_get\_abs\_micros、direct\_fastlz\_decompress。以下功能依据静态注释推断。

- [0x16370](functions/0x16370.c) 将调用转交给 direct\_clock\_get\_time。
- [0x16398](functions/0x16398.c) 将调用转交给 direct\_clock\_get\_time。
- [0x17410](functions/0x17410.c) 将调用转交给 fastlz\_decompress，不传入参数。

## 调用线索

[0x151b4](functions/0x151b4.c) → [0x15e1c](functions/0x15e1c.c) · [0x15ea0](functions/0x15ea0.c) → [0x15e40](functions/0x15e40.c) · [0x1637c](functions/0x1637c.c) → [0x209a0](functions/0x209a0.c) · [0x163a0](functions/0x163a0.c) → [0x209a0](functions/0x209a0.c) · [0x164f0](functions/0x164f0.c) → [0x16408](functions/0x16408.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `5387cca1d159578a` 和地址查找待复核项。
