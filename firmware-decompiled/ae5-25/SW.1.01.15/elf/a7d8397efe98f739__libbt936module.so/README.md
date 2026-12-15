<!-- index_readmes.py -->

# libbt936module.so · ARM:LE:32:v8 · a7d8397efe98

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 334 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 1 · 已判定 0 · 待运行验证 1

原件路径 `filesystems/spapp/lib/module/libbt936module.so`

原件 SHA-256 `a7d8397efe98f73993997fa65e4727cc80fef51e4fa8e07a60bb72bd4a8beaea`

分析输入 SHA-256 `a7d8397efe98f73993997fa65e4727cc80fef51e4fa8e07a60bb72bd4a8beaea`

## 建议阅读顺序

蓝牙服务。以下功能依据静态注释推断。

- [0x16760](functions/0x16760.c) 通过共享指针控制块中的删除器间接清理对象，具体析构目标待核。
- [0x1676c](functions/0x1676c.c) 将 UTF-8 的 C 字符串按指定长度封装为 QString（长度为 -1 时先求 strlen）。
- [0x167c2](functions/0x167c2.c) QDebug 输出有符号整数值并结束本次输出。

## 调用线索

[0x15e30](functions/0x15e30.c) → [0x16694](functions/0x16694.c) · [0x16718](functions/0x16718.c) → [0x166b8](functions/0x166b8.c) · [0x16a78](functions/0x16a78.c) → [0x16a52](functions/0x16a52.c) · [0x16ac2](functions/0x16ac2.c) → [0x16a52](functions/0x16a52.c) · [0x16ad2](functions/0x16ad2.c) → [0x16a52](functions/0x16a52.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `a7d8397efe98f739` 和地址查找待复核项。
