<!-- index_readmes.py -->

# libexesvc.so.1.0.0 · ARM:LE:32:v8 · 2ece33d830b4

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 246 · 未确认 36 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 1 · 已解释 0 · 剩余疑点 1

原件路径 `filesystems/spapp/lib/libexesvc.so.1.0.0`

原件 SHA-256 `2ece33d830b46763221ba253a7e61a55c960bdb768555aead0330a4ad2ec641d`

分析输入 SHA-256 `2ece33d830b46763221ba253a7e61a55c960bdb768555aead0330a4ad2ec641d`

## 建议阅读顺序

应用、系统库和驱动 · entry、isResumeMode、\_FINI\_0。以下功能依据静态注释推断。

- [0x421e4e78](functions/0x421e4e78.c) 将调用转交给 \_\_gmon\_start\_\_，不传入参数。
- [0x421e5226](functions/0x421e5226.c) 从首参数 +0xc 取出转发对象，保留 r1 至 r3，经 0x421e4ba4 尾跳到 ExeSvcControl::isResumeMode()，本件目标 0x421e521e。伪代码可能省略透传参数。
- [0x421e4efc](functions/0x421e4efc.c) ELF 退出清理，0x421fb434 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x421e4e20 调用 \_\_cxa\_finalize，再调用 0x421e4e9c 并将该字节置 1。

## 调用线索

[0x421e4efc](functions/0x421e4efc.c) → [0x421e4e9c](functions/0x421e4e9c.c) · [0x421e468c](functions/0x421e468c.c) → [0x421e4e78](functions/0x421e4e78.c) · [0x421e46ac](functions/0x421e46ac.c) → [0x421e58e4](functions/0x421e58e4.c) · [0x421e531e](functions/0x421e531e.c) → [0x421e5302](functions/0x421e5302.c) · [0x421e56ba](functions/0x421e56ba.c) → [0x421e5674](functions/0x421e5674.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。
