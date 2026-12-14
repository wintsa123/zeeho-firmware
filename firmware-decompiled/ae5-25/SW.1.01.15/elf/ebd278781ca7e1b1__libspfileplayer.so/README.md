<!-- index_readmes.py -->

# libspfileplayer.so · ARM:LE:32:v8 · ebd278781ca7

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 286 · 未确认 21 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 125 · 已解释 0 · 剩余疑点 125

原件路径 `filesystems/spsdk/lib/libspfileplayer.so`

原件 SHA-256 `ebd278781ca7e1b1cf061bccee2b65e8fe30d912b15087e87392b2faca473c18`

分析输入 SHA-256 `ebd278781ca7e1b1cf061bccee2b65e8fe30d912b15087e87392b2faca473c18`

## 建议阅读顺序

应用、系统库和驱动 · \_FINI\_0、readyToRun、PE\_Open。以下功能依据静态注释推断。

- [0x18cb0](functions/0x18cb0.c) ELF 退出清理，0x2c1d4 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x18be8 调用 \_\_cxa\_finalize，再调用 0x18c50 并将该字节置 1。
- [0x18cf4](functions/0x18cf4.c) 直接返回常量 0。
- [0x18cf8](functions/0x18cf8.c) 通过表中偏移 0x24 处的函数指针转发调用。

## 调用线索

[0x18cb0](functions/0x18cb0.c) → [0x18c50](functions/0x18c50.c) · [0x18830](functions/0x18830.c) → [0x18c2c](functions/0x18c2c.c) · [0x196c8](functions/0x196c8.c) → [0x19182](functions/0x19182.c) · [0x19700](functions/0x19700.c) → [0x19182](functions/0x19182.c) · [0x19738](functions/0x19738.c) → [0x19182](functions/0x19182.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。
