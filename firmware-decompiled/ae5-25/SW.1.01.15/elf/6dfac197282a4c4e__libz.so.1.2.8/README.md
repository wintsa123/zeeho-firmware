<!-- index_readmes.py -->

# libz.so.1.2.8 · ARM:LE:32:v8 · 6dfac197282a

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 170 · 未确认 108 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 1 · 已解释 0 · 剩余疑点 1

原件路径 `filesystems/spsdk/lib/libz.so.1.2.8`

原件 SHA-256 `6dfac197282a4c4e7f4e2d51d52da9b810b1041aa5328984b03d54cde833b9b0`

分析输入 SHA-256 `6dfac197282a4c4e7f4e2d51d52da9b810b1041aa5328984b03d54cde833b9b0`

## 建议阅读顺序

共享库 · adler32\_combine、get\_crc\_table、crc32\_combine。以下功能依据静态注释推断。

- [0x11de2](functions/0x11de2.c) 将调用转交给 FUN\_00011b38，不传入参数。
- [0x11ed0](functions/0x11ed0.c) 读取 crc\_table。
- [0x1216c](functions/0x1216c.c) 将调用转交给 FUN\_00011e22，不传入参数。

## 调用线索

[0x11de2](functions/0x11de2.c) → [0x11b38](functions/0x11b38.c) · [0x1216c](functions/0x1216c.c) → [0x11e22](functions/0x11e22.c) · [0x11810](functions/0x11810.c) → [0x11a70](functions/0x11a70.c) · [0x11af4](functions/0x11af4.c) → [0x11a94](functions/0x11a94.c) · [0x11b38](functions/0x11b38.c) → [0x18918](functions/0x18918.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `6dfac197282a4c4e` 和地址查找待复核项。
