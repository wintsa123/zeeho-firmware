<!-- index_readmes.py -->

# librtkvnd.so · ARM:LE:32:v8 · da030de40894

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 525 · 未确认 195 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 8 · 已解释 0 · 剩余疑点 8

原件路径 `filesystems/spsdk/lib/BW2231/librtkvnd.so`

原件 SHA-256 `da030de40894a185b4cba876d4c949c0b1bc99243e02616d941e3dfd163e5d4d`

分析输入 SHA-256 `da030de40894a185b4cba876d4c949c0b1bc99243e02616d941e3dfd163e5d4d`

## 建议阅读顺序

应用、系统库和驱动 · \_FINI\_0、entry、getmacaddr。以下功能依据静态注释推断。

- [0x16834](functions/0x16834.c) ELF 退出清理，0x41d10 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x15b50 调用 \_\_cxa\_finalize，再调用 0x167d4 并将该字节置 1。
- [0x167b0](functions/0x167b0.c) 将调用转交给 \_\_gmon\_start\_\_，不传入参数。
- [0x18314](functions/0x18314.c) 直接返回常量 0xffffffff。

## 调用线索

[0x16834](functions/0x16834.c) → [0x167d4](functions/0x167d4.c) · [0x15a24](functions/0x15a24.c) → [0x167b0](functions/0x167b0.c) · [0x19ec4](functions/0x19ec4.c) → [0x19400](functions/0x19400.c) · [0x1a3c8](functions/0x1a3c8.c) → [0x19304](functions/0x19304.c) · [0x1a3c8](functions/0x1a3c8.c) → [0x18e44](functions/0x18e44.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。
