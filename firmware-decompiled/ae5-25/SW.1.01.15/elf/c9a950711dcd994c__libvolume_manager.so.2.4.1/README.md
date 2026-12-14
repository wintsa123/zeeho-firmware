<!-- index_readmes.py -->

# libvolume_manager.so.2.4.1 · ARM:LE:32:v8 · c9a950711dcd

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 112 · 未确认 10 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 5 · 已解释 0 · 剩余疑点 5

原件路径 `filesystems/spsdk/lib/libvolume_manager.so.2.4.1`

原件 SHA-256 `c9a950711dcd994c2a16be7935f1955409e01e6ab6a6dced76fbb460b0fbcc24`

分析输入 SHA-256 `c9a950711dcd994c2a16be7935f1955409e01e6ab6a6dced76fbb460b0fbcc24`

## 建议阅读顺序

应用、系统库和驱动 · \_FINI\_0、entry、startup。以下功能依据静态注释推断。

- [0x12fcc](functions/0x12fcc.c) ELF 退出清理，0x250e4 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x12f3c 调用 \_\_cxa\_finalize，再调用 0x12f6c 并将该字节置 1。
- [0x12f48](functions/0x12f48.c) 将调用转交给 \_\_gmon\_start\_\_，不传入参数。
- [0x13018](functions/0x13018.c) 将调用转交给 startup。

## 调用线索

[0x12fcc](functions/0x12fcc.c) → [0x12f6c](functions/0x12f6c.c) · [0x12d14](functions/0x12d14.c) → [0x12f48](functions/0x12f48.c) · [0x12dd0](functions/0x12dd0.c) → [0x131cc](functions/0x131cc.c) · [0x131e6](functions/0x131e6.c) → [0x131cc](functions/0x131cc.c) · [0x13400](functions/0x13400.c) → [0x13178](functions/0x13178.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。
