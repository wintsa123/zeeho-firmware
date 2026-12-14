<!-- index_readmes.py -->

# libQt5Xml.so.5.3.2 · ARM:LE:32:v8 · 6ff639559cc9

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 945 · 未确认 446 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 16 · 已解释 0 · 剩余疑点 16

原件路径 `filesystems/spsdk/qt/lib/libQt5Xml.so.5.3.2`

原件 SHA-256 `6ff639559cc988091f2b7d9d39cef60a1b6fa6ae82afadbfb22ed2a16cf114d2`

分析输入 SHA-256 `6ff639559cc988091f2b7d9d39cef60a1b6fa6ae82afadbfb22ed2a16cf114d2`

## 建议阅读顺序

Qt 框架。以下功能依据静态注释推断。

- [0x1c446](functions/0x1c446.c) 构造 QDomImplementation 对象。
- [0x1c44c](functions/0x1c44c.c) QDomImplementation：比较两个值是否相等。
- [0x1c458](functions/0x1c458.c) QDomImplementation：比较两个值是否不同。

## 调用线索

[0x1b6f4](functions/0x1b6f4.c) → [0x1c1c8](functions/0x1c1c8.c) · [0x1c24c](functions/0x1c24c.c) → [0x1c1ec](functions/0x1c1ec.c) · [0x1c3f0](functions/0x1c3f0.c) → [0x21b96](functions/0x21b96.c) · [0x1c464](functions/0x1c464.c) → [0x21b1a](functions/0x21b1a.c) · [0x1c59c](functions/0x1c59c.c) → [0x21c22](functions/0x21c22.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `6ff639559cc98809` 和地址查找待复核项。
