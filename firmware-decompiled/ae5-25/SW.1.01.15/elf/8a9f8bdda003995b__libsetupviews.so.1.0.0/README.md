<!-- index_readmes.py -->

# libsetupviews.so.1.0.0 · ARM:LE:32:v8 · 8a9f8bdda003

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 3,159 · 未确认 437 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 5 · 已解释 1 · 剩余疑点 4

原件路径 `filesystems/spapp/lib/libsetupviews.so.1.0.0`

原件 SHA-256 `8a9f8bdda003995baba134f9f674ff1cdec8bb7941505788fbed186bde41ccf9`

分析输入 SHA-256 `8a9f8bdda003995baba134f9f674ff1cdec8bb7941505788fbed186bde41ccf9`

## 建议阅读顺序

共享库 · setupSetFunc、setupGetFunc、getOffStr。以下功能依据静态注释推断。

- [0x6499c](functions/0x6499c.c) 直接返回常量 1。
- [0x649a0](functions/0x649a0.c) 直接返回常量 1。
- [0x649a4](functions/0x649a4.c) SetupOnoffItem：读取 OffStr。

## 调用线索

[0x5fde0](functions/0x5fde0.c) → [0x648c0](functions/0x648c0.c) · [0x60010](functions/0x60010.c) → [0x6d278](functions/0x6d278.c) · [0x61548](functions/0x61548.c) → [0x67e08](functions/0x67e08.c) · [0x61f4c](functions/0x61f4c.c) → [0x9ff70](functions/0x9ff70.c) · [0x64944](functions/0x64944.c) → [0x648e4](functions/0x648e4.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `8a9f8bdda003995b` 和地址查找待复核项。

| 误识别地址 | 原名称 | 排除依据 |
| --- | --- | --- |
| 0x16ddca | FUN\_0016ddca | 0x1752c0 的 .ARM.exidx 记录经 PREL31 指向 0x7f1a8，第二字 0x7fff8afc 指向 .ARM.extab 的 0x16ddc0。此处位于异常展开记录 +0xa，所在节无执行标志 |
