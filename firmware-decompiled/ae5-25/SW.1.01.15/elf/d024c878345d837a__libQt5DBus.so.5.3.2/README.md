<!-- index_readmes.py -->

# libQt5DBus.so.5.3.2 · ARM:LE:32:v8 · d024c878345d

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 1,714 · 未确认 860 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 1 · 已解释 0 · 剩余疑点 1

原件路径 `filesystems/spsdk/qt/lib/libQt5DBus.so.5.3.2`

原件 SHA-256 `d024c878345d837a27cf13e491641c6614b5997a7e880af1f8b7d6f4f13b713c`

分析输入 SHA-256 `d024c878345d837a27cf13e491641c6614b5997a7e880af1f8b7d6f4f13b713c`

## 建议阅读顺序

Qt 框架。以下功能依据静态注释推断。

- [0x21e9e](functions/0x21e9e.c) 直接返回，伪代码中未见其他操作。
- [0x21ffe](functions/0x21ffe.c) QDBusConnection：注销 Object。
- [0x22046](functions/0x22046.c) QDBusConnection：判断是否为 Connected。

## 调用线索

[0x21ffe](functions/0x21ffe.c) → [0x267a8](functions/0x267a8.c) · [0x1fea8](functions/0x1fea8.c) → [0x21d1c](functions/0x21d1c.c) · [0x20630](functions/0x20630.c) → [0x2f1e0](functions/0x2f1e0.c) · [0x20924](functions/0x20924.c) → [0x40d00](functions/0x40d00.c) · [0x209b0](functions/0x209b0.c) → [0x3f584](functions/0x3f584.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `d024c878345d837a` 和地址查找待复核项。
