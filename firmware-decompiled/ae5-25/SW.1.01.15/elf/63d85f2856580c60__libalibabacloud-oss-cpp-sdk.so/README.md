<!-- index_readmes.py -->

# libalibabacloud-oss-cpp-sdk.so · ARM:LE:32:v8 · 63d85f285658

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 19,674 · 未确认 5,300 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 0 · 已解释 0 · 剩余疑点 0

原件路径 `filesystems/spsdk/lib/libalibabacloud-oss-cpp-sdk.so`

原件 SHA-256 `63d85f2856580c602ead54d61b1dbe429e972243223616715c43a35637a8cd07`

分析输入 SHA-256 `63d85f2856580c602ead54d61b1dbe429e972243223616715c43a35637a8cd07`

## 建议阅读顺序

共享库 · IsSdkInitialized、SetLogLevel、SetLogCallback。以下功能依据静态注释推断。

- [0x16f16a](functions/0x16f16a.c) 返回全局数据 DAT\_0027c625。
- [0x16f1dc](functions/0x16f1dc.c) 将调用转交给 FUN\_00225d54。
- [0x16f1f2](functions/0x16f1f2.c) 将调用转交给 FUN\_00225d78。

## 调用线索

[0x16f1dc](functions/0x16f1dc.c) → [0x225d54](functions/0x225d54.c) · [0x16f1f2](functions/0x16f1f2.c) → [0x225d78](functions/0x225d78.c) · [0x15ae2c](functions/0x15ae2c.c) → [0x16efd8](functions/0x16efd8.c) · [0x15c3f4](functions/0x15c3f4.c) → [0x1e678c](functions/0x1e678c.c) · [0x15d324](functions/0x15d324.c) → [0x1e5f48](functions/0x1e5f48.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `63d85f2856580c60` 和地址查找待复核项。
