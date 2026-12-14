<!-- index_readmes.py -->

# libmessage_queue.so.2.0.0 · ARM:LE:32:v8 · 185686041af4

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 55 · 未确认 6 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 0 · 已解释 0 · 剩余疑点 0

原件路径 `filesystems/spsdk/lib/libmessage_queue.so.2.0.0`

原件 SHA-256 `185686041af4a3ba76c494ffa4e61dbd638de72ff23c489d75054bc950bd99bd`

分析输入 SHA-256 `185686041af4a3ba76c494ffa4e61dbd638de72ff23c489d75054bc950bd99bd`

## 建议阅读顺序

共享库 · threadLoop、sendMessage、sendMessageDelayed。以下功能依据静态注释推断。

- [0x1175c](functions/0x1175c.c) 将调用转交给 threadLoop。
- [0x117c0](functions/0x117c0.c) MessageQueue：发送 Message。
- [0x117f8](functions/0x117f8.c) MessageQueue：发送 MessageDelayed。

## 调用线索

[0x1151c](functions/0x1151c.c) → [0x1167c](functions/0x1167c.c) · [0x11700](functions/0x11700.c) → [0x116a0](functions/0x116a0.c) · [0x1198c](functions/0x1198c.c) → [0x1176e](functions/0x1176e.c) · [0x11b8a](functions/0x11b8a.c) → [0x1176e](functions/0x1176e.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `185686041af4a3ba` 和地址查找待复核项。
