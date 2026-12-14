<!-- index_readmes.py -->

# libnetwork_pps.so.1.1.2 · ARM:LE:32:v8 · 8703b6daab7e

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 139 · 未确认 43 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 0 · 已解释 0 · 剩余疑点 0

原件路径 `filesystems/spsdk/lib/libnetwork_pps.so.1.1.2`、`filesystems/spsdk/lib/libnetwork_pps.so.1.1.3`

原件 SHA-256 `8703b6daab7ec858a1d35c3cd382a2dc4c3b6f2711c0e157db3a6415cafc74aa`

分析输入 SHA-256 `8703b6daab7ec858a1d35c3cd382a2dc4c3b6f2711c0e157db3a6415cafc74aa`

## 建议阅读顺序

应用、系统库和驱动 · \_FINI\_0、entry、\~NetEventPublisher。以下功能依据静态注释推断。

- [0x146e4](functions/0x146e4.c) ELF 退出清理，0x28138 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x14648 调用 \_\_cxa\_finalize，再调用 0x14684 并将该字节置 1。
- [0x14660](functions/0x14660.c) 将调用转交给 \_\_gmon\_start\_\_，不传入参数。
- [0x14728](functions/0x14728.c) 析构 NetEventPublisher 对象。

## 调用线索

[0x146e4](functions/0x146e4.c) → [0x14684](functions/0x14684.c) · [0x1434c](functions/0x1434c.c) → [0x14660](functions/0x14660.c) · [0x149f0](functions/0x149f0.c) → [0x1472c](functions/0x1472c.c) · [0x149f0](functions/0x149f0.c) → [0x14750](functions/0x14750.c) · [0x14c08](functions/0x14c08.c) → [0x1472c](functions/0x1472c.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。
