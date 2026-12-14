<!-- index_readmes.py -->

# libwpa_cli.so · ARM:LE:32:v8 · 0d5f9c5fd923

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 321 · 未确认 144 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 0 · 已解释 0 · 剩余疑点 0

原件路径 `filesystems/spsdk/lib/libwpa_cli.so`

原件 SHA-256 `0d5f9c5fd92323d1b6de24fded2a29f103838f9c41bbb0b8a971f506748822f6`

分析输入 SHA-256 `0d5f9c5fd92323d1b6de24fded2a29f103838f9c41bbb0b8a971f506748822f6`

## 建议阅读顺序

共享库 · wpa\_ctrl\_open、wpa\_ctrl\_get\_fd、wpa\_debug\_setup\_stdout。以下功能依据静态注释推断。

- [0x18da4](functions/0x18da4.c) 将调用转交给 wpa\_ctrl\_open2。
- [0x19056](functions/0x19056.c) 读取并返回 param\_1 指向的值。
- [0x1960c](functions/0x1960c.c) 将调用转交给 setvbuf。

## 调用线索

[0x15428](functions/0x15428.c) → [0x15b2c](functions/0x15b2c.c) · [0x15bb0](functions/0x15bb0.c) → [0x15b50](functions/0x15b50.c) · [0x15f3a](functions/0x15f3a.c) → [0x15f00](functions/0x15f00.c) · [0x16768](functions/0x16768.c) → [0x16684](functions/0x16684.c) · [0x167d0](functions/0x167d0.c) → [0x16684](functions/0x16684.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `0d5f9c5fd92323d1` 和地址查找待复核项。
