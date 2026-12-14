<!-- index_readmes.py -->

# libqevdevkeyboardplugin.so · ARM:LE:32:v8 · 58030cce5503

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 143 · 未确认 51 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 1 · 已解释 0 · 剩余疑点 1

原件路径 `filesystems/spsdk/qt/plugins/generic/libqevdevkeyboardplugin.so`

原件 SHA-256 `58030cce5503124117bff5b7bdea1707bc7c4dcf061dd7a8bf871de804147c41`

分析输入 SHA-256 `58030cce5503124117bff5b7bdea1707bc7c4dcf061dd7a8bf871de804147c41`

## 建议阅读顺序

应用、系统库和驱动 · \_FINI\_0、entry、qt\_plugin\_query\_metadata。以下功能依据静态注释推断。

- [0x12270](functions/0x12270.c) ELF 退出清理，0x28190 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x121bc 调用 \_\_cxa\_finalize，再调用 0x12210 并将该字节置 1。
- [0x121ec](functions/0x121ec.c) 将调用转交给 \_\_gmon\_start\_\_，不传入参数。
- [0x1232c](functions/0x1232c.c) 返回表达式 &amp;DAT\_00016cd8 的值。

## 调用线索

[0x12270](functions/0x12270.c) → [0x12210](functions/0x12210.c) · [0x11dd4](functions/0x11dd4.c) → [0x121ec](functions/0x121ec.c) · [0x12338](functions/0x12338.c) → [0x12310](functions/0x12310.c) · [0x12338](functions/0x12338.c) → [0x12462](functions/0x12462.c) · [0x12410](functions/0x12410.c) → [0x123f8](functions/0x123f8.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。
