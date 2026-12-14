<!-- index_readmes.py -->

# libplaybackservice.so · ARM:LE:32:v8 · 916698f4f53f

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 126 · 未确认 29 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 27 · 已解释 0 · 剩余疑点 27

原件路径 `filesystems/spsdk/lib/libplaybackservice.so`

原件 SHA-256 `916698f4f53fd7cbccafe7af7f5482ddeccea2387f70b9497d056b38dcb7f84e`

分析输入 SHA-256 `916698f4f53fd7cbccafe7af7f5482ddeccea2387f70b9497d056b38dcb7f84e`

## 建议阅读顺序

共享库 · destroyCallee、\~MetaDataService。以下功能依据静态注释推断。

- [0x136ac](functions/0x136ac.c) MetaDataService：销毁 Callee。
- [0x136b8](functions/0x136b8.c) 析构 MetaDataService 对象。
- [0x136e4](functions/0x136e4.c) 析构 MetaDataService 对象。

## 调用线索

[0x136e4](functions/0x136e4.c) → [0x13744](functions/0x13744.c) · [0x13350](functions/0x13350.c) → [0x135d8](functions/0x135d8.c) · [0x133d0](functions/0x133d0.c) → [0x13838](functions/0x13838.c) · [0x13550](functions/0x13550.c) → [0x13744](functions/0x13744.c) · [0x1365c](functions/0x1365c.c) → [0x135fc](functions/0x135fc.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `916698f4f53fd7cb` 和地址查找待复核项。
