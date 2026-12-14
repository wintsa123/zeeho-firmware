<!-- index_readmes.py -->

# libcurl.so · ARM:LE:32:v8 · 1e1163c7a718

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 1,295 · 未确认 845 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 33 · 已解释 0 · 剩余疑点 33

原件路径 `filesystems/spsdk/lib/libcurl.so`、`filesystems/spsdk/lib/libcurl.so.4`、`filesystems/spsdk/lib/libcurl.so.4.8.0`

原件 SHA-256 `1e1163c7a718ac8ddc98e851b5ec6aa406fe5c0a09d4e35b4fb6bde0647c941b`

分析输入 SHA-256 `1e1163c7a718ac8ddc98e851b5ec6aa406fe5c0a09d4e35b4fb6bde0647c941b`

## 建议阅读顺序

共享库 · curl\_easy\_getinfo、curl\_escape、curl\_pushheader\_bynum。以下功能依据静态注释推断。

- [0x24558](functions/0x24558.c) 将调用转交给 FUN\_0002a9cc。
- [0x24d2c](functions/0x24d2c.c) 将调用转交给 curl\_easy\_escape。
- [0x31f58](functions/0x31f58.c) 直接返回常量 0。

## 调用线索

[0x24558](functions/0x24558.c) → [0x2a9cc](functions/0x2a9cc.c) · [0x17068](functions/0x17068.c) → [0x18190](functions/0x18190.c) · [0x18214](functions/0x18214.c) → [0x181b4](functions/0x181b4.c) · [0x18258](functions/0x18258.c) → [0x50620](functions/0x50620.c) · [0x183cc](functions/0x183cc.c) → [0x18390](functions/0x18390.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `1e1163c7a718ac8d` 和地址查找待复核项。
