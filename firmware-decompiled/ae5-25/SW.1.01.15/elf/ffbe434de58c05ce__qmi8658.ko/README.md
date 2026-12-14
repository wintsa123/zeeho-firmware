<!-- index_readmes.py -->

# qmi8658.ko · ARM:LE:32:v8 · ffbe434de58c

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 41 · 未确认 33 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 0 · 已解释 0 · 剩余疑点 0

原件路径 `filesystems/spsdk/drivers/qmi8658.ko`

原件 SHA-256 `ffbe434de58c05ced8de63032749ea482d41b494dfe0a21869be012c344d566d`

分析输入 SHA-256 `ffbe434de58c05ced8de63032749ea482d41b494dfe0a21869be012c344d566d`

## 建议阅读顺序

内核模块 · show\_sensordata\_value、show\_chipinfo\_value、show\_layout\_value。以下功能依据静态注释推断。

- [0x10228](functions/0x10228.c) 显示 sensordata\_value。
- [0x10270](functions/0x10270.c) 显示 chipinfo\_value。
- [0x10904](functions/0x10904.c) 显示 layout\_value。

## 调用线索

[0x10228](functions/0x10228.c) → [0x100bc](functions/0x100bc.c) · [0x10228](functions/0x10228.c) → [0x10160](functions/0x10160.c) · [0x1007c](functions/0x1007c.c) → [0x10024](functions/0x10024.c) · [0x100bc](functions/0x100bc.c) → [0x1007c](functions/0x1007c.c) · [0x10160](functions/0x10160.c) → [0x10024](functions/0x10024.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `ffbe434de58c05ce` 和地址查找待复核项。
