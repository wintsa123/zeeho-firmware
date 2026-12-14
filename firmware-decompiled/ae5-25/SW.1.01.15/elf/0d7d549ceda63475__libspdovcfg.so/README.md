<!-- index_readmes.py -->

# libspdovcfg.so · ARM:LE:32:v8 · 0d7d549ceda6

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 28 · 未确认 7 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 0 · 已解释 0 · 剩余疑点 0

原件路径 `filesystems/spsdk/lib/libspdovcfg.so`

原件 SHA-256 `0d7d549ceda634753d32b324fdbf21b6a392a49a36799a4e944218ca6d8dd55a`

分析输入 SHA-256 `0d7d549ceda634753d32b324fdbf21b6a392a49a36799a4e944218ca6d8dd55a`

## 建议阅读顺序

应用、系统库和驱动 · \_FINI\_0、entry、getBTMAC。以下功能依据静态注释推断。

- [0x10664](functions/0x10664.c) ELF 退出清理，0x22050 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x105d4 调用 \_\_cxa\_finalize，再调用 0x10604 并将该字节置 1。
- [0x105e0](functions/0x105e0.c) 将调用转交给 \_\_gmon\_start\_\_，不传入参数。
- [0x10708](functions/0x10708.c) 读取 BTMAC。

## 调用线索

[0x10664](functions/0x10664.c) → [0x10604](functions/0x10604.c) · [0x10528](functions/0x10528.c) → [0x105e0](functions/0x105e0.c) · [0x10e44](functions/0x10e44.c) → [0x1077c](functions/0x1077c.c) · [0x10ed6](functions/0x10ed6.c) → [0x1077c](functions/0x1077c.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。
