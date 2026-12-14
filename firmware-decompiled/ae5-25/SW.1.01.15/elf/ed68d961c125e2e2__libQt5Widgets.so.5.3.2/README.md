<!-- index_readmes.py -->

# libQt5Widgets.so.5.3.2 · ARM:LE:32:v8 · ed68d961c125

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 15,129 · 未确认 5,857 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 281 · 已解释 0 · 剩余疑点 281

原件路径 `filesystems/spsdk/qt/lib/libQt5Widgets.so.5.3.2`

原件 SHA-256 `ed68d961c125e2e2c631db82f1598736919961305dedd2c9a1bacb199f992f7f`

分析输入 SHA-256 `ed68d961c125e2e2c631db82f1598736919961305dedd2c9a1bacb199f992f7f`

## 建议阅读顺序

Qt 框架。以下功能依据静态注释推断。

- [0x4186cec0](functions/0x4186cec0.c) 功能未能确认；可见对 \_\_aeabi\_atexit 的调用。
- [0x4186d0b8](functions/0x4186d0b8.c) ELF 退出清理，0x41a3a4c8 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x4186c604 调用 \_\_cxa\_finalize，再调用 0x4186d058 并将该字节置 1。
- [0x4186d0fc](functions/0x4186d0fc.c) QAction：返回 Qt 元对象信息。

## 调用线索

[0x4186d0b8](functions/0x4186d0b8.c) → [0x4186d058](functions/0x4186d058.c) · [0x4185d188](functions/0x4185d188.c) → [0x4186d034](functions/0x4186d034.c) · [0x4185e834](functions/0x4185e834.c) → [0x419033de](functions/0x419033de.c) · [0x4185f608](functions/0x4185f608.c) → [0x41976912](functions/0x41976912.c) · [0x4185fcfc](functions/0x4185fcfc.c) → [0x4198f380](functions/0x4198f380.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。
