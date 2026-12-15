<!-- index_readmes.py -->

# libpowermanagermodule.so · ARM:LE:32:v8 · 752765ff9e97

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 196 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 1 · 已判定 0 · 待运行验证 1

原件路径 `filesystems/spapp/lib/module/libpowermanagermodule.so`

原件 SHA-256 `752765ff9e97d0d5d03b3e07c7ef1c85b5b6c1a24c27fa550bb5eb39a84c84ae`

分析输入 SHA-256 `752765ff9e97d0d5d03b3e07c7ef1c85b5b6c1a24c27fa550bb5eb39a84c84ae`

## 建议阅读顺序

共享库 · deleter、operator&lt;&lt;。以下功能依据静态注释推断。

- [0x142a8](functions/0x142a8.c) 通过共享指针控制块中的删除器间接清理对象，具体析构目标待核。
- [0x142ec](functions/0x142ec.c) QDebug 输出整数：写入内部 QTextStream 后调用 maybeSpace 追加分隔空格。
- [0x143ce](functions/0x143ce.c) QDebug 输出 C 字符串：按 strlen 用 QString::fromUtf8\_helper 转为 QString，写入 QTextStream 后析构临时对象并补空格。

## 调用线索

[0x13b44](functions/0x13b44.c) → [0x141dc](functions/0x141dc.c) · [0x14260](functions/0x14260.c) → [0x14200](functions/0x14200.c) · [0x1447c](functions/0x1447c.c) → [0x14456](functions/0x14456.c) · [0x1448c](functions/0x1448c.c) → [0x14456](functions/0x14456.c) · [0x1449c](functions/0x1449c.c) → [0x14456](functions/0x14456.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `752765ff9e97d0d5` 和地址查找待复核项。
