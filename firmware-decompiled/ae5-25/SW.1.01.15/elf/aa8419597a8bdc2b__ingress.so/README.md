<!-- index_readmes.py -->

# ingress.so · ARM:LE:32:v8 · aa8419597a8b

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 13 · 未确认 3 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 0 · 已解释 0 · 剩余疑点 0

原件路径 `filesystems/spsdk/lib/libnl/cli/qdisc/ingress.so`

原件 SHA-256 `aa8419597a8bdc2b55b8c43dd496ef590129ace4f38262d884263d912e3112a6`

分析输入 SHA-256 `aa8419597a8bdc2b55b8c43dd496ef590129ace4f38262d884263d912e3112a6`

## 建议阅读顺序

应用、系统库和驱动 · \_FINI\_0、\_DT\_INIT。以下功能依据静态注释推断。

- [0x10474](functions/0x10474.c) ELF 退出清理，0x21070 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x10390 调用 \_\_cxa\_finalize，再调用 0x10414 并将该字节置 1。
- [0x10360](functions/0x10360.c) 将调用转交给 FUN\_000103f0，不传入参数。
- [0x103f0](functions/0x103f0.c) 将调用转交给 \_\_gmon\_start\_\_，不传入参数。

## 调用线索

[0x10360](functions/0x10360.c) → [0x103f0](functions/0x103f0.c) · [0x10474](functions/0x10474.c) → [0x10414](functions/0x10414.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。
