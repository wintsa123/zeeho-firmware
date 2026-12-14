<!-- index_readmes.py -->

# libqconnmanbearer.so · ARM:LE:32:v8 · 9412f73563b5

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 8 · 未确认 0 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 0 · 已解释 0 · 剩余疑点 0

原件路径 `filesystems/spsdk/qt/plugins/bearer/libqconnmanbearer.so`

原件 SHA-256 `9412f73563b583b5825fc4173be094a4bee48faff4e814b24ee9090448592574`

分析输入 SHA-256 `9412f73563b583b5825fc4173be094a4bee48faff4e814b24ee9090448592574`

## 建议阅读顺序

应用、系统库和驱动 · \_FINI\_0、entry、\_DT\_INIT。以下功能依据静态注释推断。

- [0x1039c](functions/0x1039c.c) ELF 退出清理，0x21028 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x1030c 调用 \_\_cxa\_finalize，再调用 0x1033c 并将该字节置 1。
- [0x10318](functions/0x10318.c) 将调用转交给 \_\_gmon\_start\_\_，不传入参数。
- [0x102e0](functions/0x102e0.c) 将调用转交给 entry。

## 调用线索

[0x102e0](functions/0x102e0.c) → [0x10318](functions/0x10318.c) · [0x1039c](functions/0x1039c.c) → [0x1033c](functions/0x1033c.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。
