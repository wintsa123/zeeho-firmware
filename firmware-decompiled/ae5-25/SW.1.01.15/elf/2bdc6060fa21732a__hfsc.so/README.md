<!-- index_readmes.py -->

# hfsc.so · ARM:LE:32:v8 · 2bdc6060fa21

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 27 · 未确认 4 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 0 · 已解释 0 · 剩余疑点 0

原件路径 `filesystems/spsdk/lib/libnl/cli/qdisc/hfsc.so`

原件 SHA-256 `2bdc6060fa21732a3d1744f7b792610f3cdcc77d7b1668945c77e8cd42b83b65`

分析输入 SHA-256 `2bdc6060fa21732a3d1744f7b792610f3cdcc77d7b1668945c77e8cd42b83b65`

## 建议阅读顺序

应用、系统库和驱动 · \_FINI\_0、\_DT\_INIT。以下功能依据静态注释推断。

- [0x107a0](functions/0x107a0.c) ELF 退出清理，0x21128 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x10624 调用 \_\_cxa\_finalize，再调用 0x10740 并将该字节置 1。
- [0x105e8](functions/0x105e8.c) 将调用转交给 FUN\_0001071c，不传入参数。
- [0x1071c](functions/0x1071c.c) 将调用转交给 \_\_gmon\_start\_\_，不传入参数。

## 调用线索

[0x105e8](functions/0x105e8.c) → [0x1071c](functions/0x1071c.c) · [0x107a0](functions/0x107a0.c) → [0x10740](functions/0x10740.c) · [0x108cc](functions/0x108cc.c) → [0x107e4](functions/0x107e4.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。
