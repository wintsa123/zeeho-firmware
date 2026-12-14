<!-- index_readmes.py -->

# libubsan.so.1.0.0 · ARM:LE:32:v8 · 500e21328f62

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 669 · 未确认 480 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 5 · 已解释 0 · 剩余疑点 5

原件路径 `filesystems/rootfs/lib/libubsan.so.1.0.0`

原件 SHA-256 `500e21328f6257d004fe475f6befc0d95f2917129bf72db417136178eff1cc5d`

分析输入 SHA-256 `500e21328f6257d004fe475f6befc0d95f2917129bf72db417136178eff1cc5d`

## 建议阅读顺序

共享库 · RegisterUndefinedBehaviorReport、thunk\_FUN\_000204b4、pthread\_self。以下功能依据静态注释推断。

- [0x186c8](functions/0x186c8.c) 将 param\_1 写入 DAT\_00057d08。
- [0x225ac](functions/0x225ac.c) 将调用转交给 software\_interrupt。
- [0x22bf0](functions/0x22bf0.c) 将调用转发给外部函数 pthread\_self。

## 调用线索

[0x140cc](functions/0x140cc.c) → [0x146a8](functions/0x146a8.c) · [0x1472c](functions/0x1472c.c) → [0x146cc](functions/0x146cc.c) · [0x14770](functions/0x14770.c) → [0x2a528](functions/0x2a528.c) · [0x148bc](functions/0x148bc.c) → [0x23d74](functions/0x23d74.c) · [0x148bc](functions/0x148bc.c) → [0x28e48](functions/0x28e48.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `500e21328f6257d0` 和地址查找待复核项。
