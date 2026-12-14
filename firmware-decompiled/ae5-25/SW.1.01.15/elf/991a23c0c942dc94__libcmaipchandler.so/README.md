<!-- index_readmes.py -->

# libcmaipchandler.so · ARM:LE:32:v8 · 991a23c0c942

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 27 · 未确认 7 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 0 · 已解释 0 · 剩余疑点 0

原件路径 `filesystems/spsdk/lib/libcmaipchandler.so`

原件 SHA-256 `991a23c0c942dc94d9abe09071d0bb6b704563ac8042338a80a55b0bf8396e0f`

分析输入 SHA-256 `991a23c0c942dc94d9abe09071d0bb6b704563ac8042338a80a55b0bf8396e0f`

## 建议阅读顺序

应用、系统库和驱动 · \_FINI\_0、entry、IPC\_CmaCallBk\_Begin\_Handler。以下功能依据静态注释推断。

- [0x107fc](functions/0x107fc.c) ELF 退出清理，0x21058 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x1076c 调用 \_\_cxa\_finalize，再调用 0x1079c 并将该字节置 1。
- [0x10778](functions/0x10778.c) 将调用转交给 \_\_gmon\_start\_\_，不传入参数。
- [0x10840](functions/0x10840.c) 直接返回常量 0。

## 调用线索

[0x107fc](functions/0x107fc.c) → [0x1079c](functions/0x1079c.c) · [0x106d4](functions/0x106d4.c) → [0x10778](functions/0x10778.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。
