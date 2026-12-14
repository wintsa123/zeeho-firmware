<!-- index_readmes.py -->

# libQt5Concurrent.so.5.3.2 · ARM:LE:32:v8 · 74a0d9d9514d

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 82 · 未确认 25 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 2 · 已解释 0 · 剩余疑点 2

原件路径 `filesystems/spsdk/qt/lib/libQt5Concurrent.so.5.3.2`

原件 SHA-256 `74a0d9d9514dca48cc74730b2917a59292873251856f27e08bd0dba648fdaae9`

分析输入 SHA-256 `74a0d9d9514dca48cc74730b2917a59292873251856f27e08bd0dba648fdaae9`

## 建议阅读顺序

Qt 框架。以下功能依据静态注释推断。

- [0x11a1c](functions/0x11a1c.c) ELF 退出清理，0x230e8 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x1196c 调用 \_\_cxa\_finalize，再调用 0x119bc 并将该字节置 1。
- [0x11998](functions/0x11998.c) 将调用转交给 \_\_gmon\_start\_\_，不传入参数。
- [0x11a76](functions/0x11a76.c) 构造 ThreadEngineBase 对象。

## 调用线索

[0x11a1c](functions/0x11a1c.c) → [0x119bc](functions/0x119bc.c) · [0x11a76](functions/0x11a76.c) → [0x11a60](functions/0x11a60.c) · [0x1173c](functions/0x1173c.c) → [0x11998](functions/0x11998.c) · [0x1189c](functions/0x1189c.c) → [0x11a76](functions/0x11a76.c) · [0x11af0](functions/0x11af0.c) → [0x11a76](functions/0x11a76.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。
