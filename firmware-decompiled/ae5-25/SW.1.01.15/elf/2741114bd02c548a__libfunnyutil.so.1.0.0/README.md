<!-- index_readmes.py -->

# libfunnyutil.so.1.0.0 · ARM:LE:32:v8 · 2741114bd02c

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 452 · 未确认 105 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 2 · 已解释 0 · 剩余疑点 2

原件路径 `filesystems/spsdk/qt/lib/libfunnyutil.so.1.0.0`

原件 SHA-256 `2741114bd02c548a3dd4c93a5330e4c17ef6eda6e951e49333362ead988f8682`

分析输入 SHA-256 `2741114bd02c548a3dd4c93a5330e4c17ef6eda6e951e49333362ead988f8682`

## 建议阅读顺序

应用、系统库和驱动 · duration、position、\_FINI\_0。以下功能依据静态注释推断。

- [0x1b4da](functions/0x1b4da.c) 从首参数 +8 取出转发对象，保留 r1 至 r3，经 0x18e08 尾跳到 QFunnyPlayerSessionPrivate::duration() const，本件目标 0x1a690。伪代码可能省略透传参数。
- [0x1b4e6](functions/0x1b4e6.c) 从首参数 +8 取出转发对象，保留 r1 至 r3，经 0x1939c 尾跳到 QFunnyPlayerSessionPrivate::position() const，本件目标 0x1a630。伪代码可能省略透传参数。
- [0x196fc](functions/0x196fc.c) ELF 退出清理，0x35550 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x195a0 调用 \_\_cxa\_finalize，再调用 0x1969c 并将该字节置 1。

## 调用线索

[0x196fc](functions/0x196fc.c) → [0x1969c](functions/0x1969c.c) · [0x18ab4](functions/0x18ab4.c) → [0x19678](functions/0x19678.c) · [0x1947c](functions/0x1947c.c) → [0x1c138](functions/0x1c138.c) · [0x19c18](functions/0x19c18.c) → [0x1999e](functions/0x1999e.c) · [0x19cf4](functions/0x19cf4.c) → [0x1999e](functions/0x1999e.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。
