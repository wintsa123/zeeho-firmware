<!-- index_readmes.py -->

# libimobiledevice-1.0.so.6.0.0 · ARM:LE:32:v8 · bce9b517a0c1

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 630 · 未确认 341 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 0 · 已解释 0 · 剩余疑点 0

原件路径 `filesystems/spsdk/lib/libimobiledevice-1.0.so.6.0.0`

原件 SHA-256 `bce9b517a0c17e68a7bb8e551077e96d4435ae35bcc92c9b6c673beb5d53c39c`

分析输入 SHA-256 `bce9b517a0c17e68a7bb8e551077e96d4435ae35bcc92c9b6c673beb5d53c39c`

## 建议阅读顺序

共享库 · idevice\_set\_debug\_level、idevice\_connection\_disable\_ssl、service\_receive。以下功能依据静态注释推断。

- [0x17c20](functions/0x17c20.c) 直接返回，伪代码中未见其他操作。
- [0x182cc](functions/0x182cc.c) 将调用转交给 idevice\_connection\_disable\_bypass\_ssl。
- [0x183ec](functions/0x183ec.c) 将调用转交给 service\_receive\_with\_timeout，不传入参数。

## 调用线索

[0x16bb8](functions/0x16bb8.c) → [0x178c8](functions/0x178c8.c) · [0x1794c](functions/0x1794c.c) → [0x178ec](functions/0x178ec.c) · [0x17cd8](functions/0x17cd8.c) → [0x21f88](functions/0x21f88.c) · [0x17cd8](functions/0x17cd8.c) → [0x22348](functions/0x22348.c) · [0x17dd0](functions/0x17dd0.c) → [0x22ba0](functions/0x22ba0.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `bce9b517a0c17e68` 和地址查找待复核项。
