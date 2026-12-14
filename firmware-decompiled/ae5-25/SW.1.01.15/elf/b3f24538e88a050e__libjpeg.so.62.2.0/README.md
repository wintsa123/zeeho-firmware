<!-- index_readmes.py -->

# libjpeg.so.62.2.0 · ARM:LE:32:v8 · b3f24538e88a

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 368 · 未确认 263 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 24 · 已解释 0 · 剩余疑点 24

原件路径 `filesystems/spsdk/lib/libjpeg.so.62.2.0`

原件 SHA-256 `b3f24538e88a050e1165e0aee2221c491f8d11f915a29c634a0d5af4801ff911`

分析输入 SHA-256 `b3f24538e88a050e1165e0aee2221c491f8d11f915a29c634a0d5af4801ff911`

## 建议阅读顺序

应用、系统库和驱动 · \_FINI\_0、entry、jpeg\_destroy\_compress。以下功能依据静态注释推断。

- [0x12b24](functions/0x12b24.c) ELF 退出清理，0x57254 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x12700 调用 \_\_cxa\_finalize，再调用 0x12ac4 并将该字节置 1。
- [0x12aa0](functions/0x12aa0.c) 将调用转交给 \_\_gmon\_start\_\_，不传入参数。
- [0x12c10](functions/0x12c10.c) 将调用转交给 jpeg\_destroy，不传入参数。

## 调用线索

[0x12b24](functions/0x12b24.c) → [0x12ac4](functions/0x12ac4.c) · [0x126a8](functions/0x126a8.c) → [0x12aa0](functions/0x12aa0.c) · [0x131f0](functions/0x131f0.c) → [0x44674](functions/0x44674.c) · [0x131f0](functions/0x131f0.c) → [0x44418](functions/0x44418.c) · [0x1645c](functions/0x1645c.c) → [0x40404](functions/0x40404.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。
