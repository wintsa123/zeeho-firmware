<!-- index_readmes.py -->

# libm-2.30.so · ARM:LE:32:v8 · 7fcf273f6413

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 394 · 未确认 369 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 0 · 已解释 0 · 剩余疑点 0

原件路径 `filesystems/rootfs/lib/libm-2.30.so`

原件 SHA-256 `7fcf273f6413c91405c6c04279cef100d0d122173023d1c316d027dab872c149`

分析输入 SHA-256 `7fcf273f6413c91405c6c04279cef100d0d122173023d1c316d027dab872c149`

## 建议阅读顺序

应用、系统库和驱动 · entry、\_FINI\_0、matherr。以下功能依据静态注释推断。

- [0x41f172d8](functions/0x41f172d8.c) 将调用转交给 \_\_gmon\_start\_\_，不传入参数。
- [0x41f1735c](functions/0x41f1735c.c) ELF 退出清理，0x41f760a0 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x41f17258 调用 \_\_cxa\_finalize，再调用 0x41f172fc 并将该字节置 1。
- [0x41f173a0](functions/0x41f173a0.c) 直接返回常量 0。

## 调用线索

[0x41f1735c](functions/0x41f1735c.c) → [0x41f172fc](functions/0x41f172fc.c) · [0x41f17238](functions/0x41f17238.c) → [0x41f172d8](functions/0x41f172d8.c) · [0x41f1753c](functions/0x41f1753c.c) → [0x41f173d0](functions/0x41f173d0.c) · [0x41f1765c](functions/0x41f1765c.c) → [0x41f173d0](functions/0x41f173d0.c) · [0x41f1765c](functions/0x41f1765c.c) → [0x41f185e0](functions/0x41f185e0.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。
