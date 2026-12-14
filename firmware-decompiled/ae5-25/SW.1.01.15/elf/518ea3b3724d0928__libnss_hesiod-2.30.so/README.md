<!-- index_readmes.py -->

# libnss_hesiod-2.30.so · ARM:LE:32:v8 · 518ea3b3724d

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 65 · 未确认 13 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 0 · 已解释 0 · 剩余疑点 0

原件路径 `filesystems/rootfs/lib/libnss_hesiod-2.30.so`

原件 SHA-256 `518ea3b3724d092807685a3f245c7d30a018ef2992c7eb16196fc6fd7f549c66`

分析输入 SHA-256 `518ea3b3724d092807685a3f245c7d30a018ef2992c7eb16196fc6fd7f549c66`

## 建议阅读顺序

应用、系统库和驱动 · \_FINI\_0、entry、\_DT\_INIT。以下功能依据静态注释推断。

- [0x10ce4](functions/0x10ce4.c) ELF 退出清理，0x23098 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x10b0c 调用 \_\_cxa\_finalize，再调用 0x10c84 并将该字节置 1。
- [0x10c60](functions/0x10c60.c) 将调用转交给 \_\_gmon\_start\_\_，不传入参数。
- [0x10ae0](functions/0x10ae0.c) 将调用转交给 entry。

## 调用线索

[0x10ae0](functions/0x10ae0.c) → [0x10c60](functions/0x10c60.c) · [0x10ce4](functions/0x10ce4.c) → [0x10c84](functions/0x10c84.c) · [0x111e0](functions/0x111e0.c) → [0x10d28](functions/0x10d28.c) · [0x111e0](functions/0x111e0.c) → [0x111ac](functions/0x111ac.c) · [0x112bc](functions/0x112bc.c) → [0x113dc](functions/0x113dc.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。
