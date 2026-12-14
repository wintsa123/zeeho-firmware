<!-- index_readmes.py -->

# libspnvm.so · ARM:LE:32:v8 · b936fb93f76b

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 47 · 未确认 18 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 0 · 已解释 0 · 剩余疑点 0

原件路径 `filesystems/spsdk/lib/libspnvm.so`

原件 SHA-256 `b936fb93f76baa78277a16637c773e1263b06307f3f4ff43f5f5b624ab0bc207`

分析输入 SHA-256 `b936fb93f76baa78277a16637c773e1263b06307f3f4ff43f5f5b624ab0bc207`

## 建议阅读顺序

共享库。以下功能依据静态注释推断。

- [0x10afc](functions/0x10afc.c) 直接返回，伪代码中未见其他操作。
- [0x10b28](functions/0x10b28.c) 直接返回，伪代码中未见其他操作。
- [0x10b9c](functions/0x10b9c.c) 直接返回，伪代码中未见其他操作。

## 调用线索

[0x10994](functions/0x10994.c) → [0x10ad8](functions/0x10ad8.c) · [0x10b5c](functions/0x10b5c.c) → [0x10afc](functions/0x10afc.c) · [0x10e8c](functions/0x10e8c.c) → [0x10c14](functions/0x10c14.c) · [0x10e8c](functions/0x10e8c.c) → [0x10e70](functions/0x10e70.c) · [0x10e8c](functions/0x10e8c.c) → [0x11fcc](functions/0x11fcc.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `b936fb93f76baa78` 和地址查找待复核项。
