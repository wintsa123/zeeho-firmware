<!-- index_readmes.py -->

# libspnvm.so · ARM:LE:32:v8 · b936fb93f76b

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 47 · 未确认 18 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 0 · 已解释 0 · 剩余疑点 0

原件路径 `filesystems/spsdk/lib/libspnvm.so`

原件 SHA-256 `b936fb93f76baa78277a16637c773e1263b06307f3f4ff43f5f5b624ab0bc207`

分析输入 SHA-256 `b936fb93f76baa78277a16637c773e1263b06307f3f4ff43f5f5b624ab0bc207`

## 建议阅读顺序

应用、系统库和驱动 · \_FINI\_0、entry、\_DT\_INIT。以下功能依据静态注释推断。

- [0x10b5c](functions/0x10b5c.c) ELF 退出清理，0x2308c 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x10ac0 调用 \_\_cxa\_finalize，再调用 0x10afc 并将该字节置 1。
- [0x10ad8](functions/0x10ad8.c) 将调用转交给 \_\_gmon\_start\_\_，不传入参数。
- [0x10994](functions/0x10994.c) 将调用转交给 entry。

## 调用线索

[0x10994](functions/0x10994.c) → [0x10ad8](functions/0x10ad8.c) · [0x10b5c](functions/0x10b5c.c) → [0x10afc](functions/0x10afc.c) · [0x10e8c](functions/0x10e8c.c) → [0x10c14](functions/0x10c14.c) · [0x10e8c](functions/0x10e8c.c) → [0x10e70](functions/0x10e70.c) · [0x10e8c](functions/0x10e8c.c) → [0x11fcc](functions/0x11fcc.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。
