<!-- index_readmes.py -->

# libCJsonObject.so.1.0.0 · ARM:LE:32:v8 · 54fef6a5cb34

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 200 · 未确认 127 · 截断正文 1 · 无正文 0 · 候选 0 · 原始警告 0 · 已解释 0 · 剩余疑点 0

原件路径 `filesystems/spsdk/lib/libCJsonObject.so.1.0.0`

原件 SHA-256 `54fef6a5cb3484fcd8b590f954c286c67085329afb8b547f273898319c22e799`

分析输入 SHA-256 `54fef6a5cb3484fcd8b590f954c286c67085329afb8b547f273898319c22e799`

## 建议阅读顺序

应用、系统库和驱动 · \_FINI\_0、\_DT\_FINI、entry。以下功能依据静态注释推断。

- [0x139a4](functions/0x139a4.c) ELF 退出清理，0x2a100 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x13904 调用 \_\_cxa\_finalize，再调用 0x13944 并将该字节置 1。
- [0x194b4](functions/0x194b4.c) ELF 终止入口，保存 r3、lr 后恢复 r3 并返回，无额外操作。
- [0x13920](functions/0x13920.c) 将调用转交给 \_\_gmon\_start\_\_，不传入参数。

## 调用线索

[0x139a4](functions/0x139a4.c) → [0x13944](functions/0x13944.c) · [0x13690](functions/0x13690.c) → [0x13920](functions/0x13920.c) · [0x13a38](functions/0x13a38.c) → [0x139e8](functions/0x139e8.c) · [0x13ce0](functions/0x13ce0.c) → [0x13a84](functions/0x13a84.c) · [0x13ce0](functions/0x13ce0.c) → [0x139e8](functions/0x139e8.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。
