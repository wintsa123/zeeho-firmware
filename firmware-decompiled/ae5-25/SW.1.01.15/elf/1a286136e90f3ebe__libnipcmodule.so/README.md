<!-- index_readmes.py -->

# libnipcmodule.so · ARM:LE:32:v8 · 1a286136e90f

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 406 · 未确认 86 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 2 · 已解释 0 · 剩余疑点 2

原件路径 `filesystems/spapp/lib/module/default/libnipcmodule.so`

原件 SHA-256 `1a286136e90f3ebe7c8ab860411ab5438bc3d3c7ae5cb94531e3d709a37022d0`

分析输入 SHA-256 `1a286136e90f3ebe7c8ab860411ab5438bc3d3c7ae5cb94531e3d709a37022d0`

## 建议阅读顺序

共享库 · getModuleObj、Destruct、Construct。以下功能依据静态注释推断。

- [0x18368](functions/0x18368.c) Module：读取 ModuleObj。
- [0x1836c](functions/0x1836c.c) 原样返回传入的 param\_1。
- [0x1836e](functions/0x1836e.c) 在调用方提供的存储中构造 Qt 元类型实例。

## 调用线索

[0x1778c](functions/0x1778c.c) → [0x182a0](functions/0x182a0.c) · [0x18324](functions/0x18324.c) → [0x182c4](functions/0x182c4.c) · [0x1859e](functions/0x1859e.c) → [0x18594](functions/0x18594.c) · [0x185a4](functions/0x185a4.c) → [0x18594](functions/0x18594.c) · [0x185c0](functions/0x185c0.c) → [0x185b8](functions/0x185b8.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `1a286136e90f3ebe` 和地址查找待复核项。
