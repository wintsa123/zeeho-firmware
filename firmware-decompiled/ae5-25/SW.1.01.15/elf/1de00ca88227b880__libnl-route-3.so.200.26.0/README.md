<!-- index_readmes.py -->

# libnl-route-3.so.200.26.0 · ARM:LE:32:v8 · 1de00ca88227

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 1,910 · 未确认 1,212 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 7 · 已解释 0 · 剩余疑点 7

原件路径 `filesystems/spsdk/lib/libnl-route-3.so.200.26.0`

原件 SHA-256 `1de00ca88227b880f54acabe0ea1ba21fa991b0b633e4488c11363b05b1b7961`

分析输入 SHA-256 `1de00ca88227b880f54acabe0ea1ba21fa991b0b633e4488c11363b05b1b7961`

## 建议阅读顺序

Netlink 通信。以下功能依据静态注释推断。

- [0x26b9c](functions/0x26b9c.c) ELF 退出清理，0x72bb4 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x24e90 调用 \_\_cxa\_finalize，再调用 0x26b3c 并将该字节置 1。
- [0x26218](functions/0x26218.c) 将调用转交给 nl\_cache\_mngt\_unregister。
- [0x26c9c](functions/0x26c9c.c) 将调用转交给 nl\_object\_alloc。

## 调用线索

[0x26b9c](functions/0x26b9c.c) → [0x26b3c](functions/0x26b3c.c) · [0x24cdc](functions/0x24cdc.c) → [0x26b18](functions/0x26b18.c) · [0x2732c](functions/0x2732c.c) → [0x272b4](functions/0x272b4.c) · [0x27364](functions/0x27364.c) → [0x272b4](functions/0x272b4.c) · [0x2739c](functions/0x2739c.c) → [0x272b4](functions/0x272b4.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。
