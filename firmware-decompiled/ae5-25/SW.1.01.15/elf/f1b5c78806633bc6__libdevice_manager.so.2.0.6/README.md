<!-- index_readmes.py -->

# libdevice_manager.so.2.0.6 · ARM:LE:32:v8 · f1b5c7880663

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 154 · 未确认 23 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 3 · 已解释 0 · 剩余疑点 3

原件路径 `filesystems/spsdk/lib/libdevice_manager.so.2.0.6`

原件 SHA-256 `f1b5c78806633bc6a9074391ff3a82ad4796a8e8fa4b2655a668e74caf1fd8ef`

分析输入 SHA-256 `f1b5c78806633bc6a9074391ff3a82ad4796a8e8fa4b2655a668e74caf1fd8ef`

## 建议阅读顺序

应用、系统库和驱动 · \_FINI\_0、entry、startup。以下功能依据静态注释推断。

- [0x1456c](functions/0x1456c.c) ELF 退出清理，0x27150 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x144dc 调用 \_\_cxa\_finalize，再调用 0x1450c 并将该字节置 1。
- [0x144e8](functions/0x144e8.c) 将调用转交给 \_\_gmon\_start\_\_，不传入参数。
- [0x145b8](functions/0x145b8.c) 将调用转交给 startup。

## 调用线索

[0x1456c](functions/0x1456c.c) → [0x1450c](functions/0x1450c.c) · [0x14188](functions/0x14188.c) → [0x144e8](functions/0x144e8.c) · [0x14484](functions/0x14484.c) → [0x147e4](functions/0x147e4.c) · [0x147fe](functions/0x147fe.c) → [0x147e4](functions/0x147e4.c) · [0x14abc](functions/0x14abc.c) → [0x14790](functions/0x14790.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。
