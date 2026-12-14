<!-- index_readmes.py -->

# libxml2.so.2.7.8 · ARM:LE:32:v8 · 9b9e4da323b1

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 2,524 · 未确认 2,090 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 26 · 已解释 0 · 剩余疑点 26

原件路径 `filesystems/spsdk/lib/libxml2.so.2.7.8`

原件 SHA-256 `9b9e4da323b1b4cc87d904d178b79eb97e1726b5a6fc3ca96e93bb668e2d4ec9`

分析输入 SHA-256 `9b9e4da323b1b4cc87d904d178b79eb97e1726b5a6fc3ca96e93bb668e2d4ec9`

## 建议阅读顺序

应用、系统库和驱动 · entry、xmlCreateEntitiesTable、xmlFreeEntitiesTable。以下功能依据静态注释推断。

- [0x2d6e0](functions/0x2d6e0.c) 将调用转交给 \_\_gmon\_start\_\_，不传入参数。
- [0x2e3dc](functions/0x2e3dc.c) 将调用转交给 xmlHashCreate。
- [0x2e3e2](functions/0x2e3e2.c) 将调用转交给 xmlHashFree。

## 调用线索

[0x2e3dc](functions/0x2e3dc.c) → [0x46944](functions/0x46944.c) · [0x2e3e2](functions/0x2e3e2.c) → [0x469c0](functions/0x469c0.c) · [0x2d058](functions/0x2d058.c) → [0x2d6e0](functions/0x2d6e0.c) · [0x2d764](functions/0x2d764.c) → [0x2d704](functions/0x2d704.c) · [0x2da60](functions/0x2da60.c) → [0x2da4a](functions/0x2da4a.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。
