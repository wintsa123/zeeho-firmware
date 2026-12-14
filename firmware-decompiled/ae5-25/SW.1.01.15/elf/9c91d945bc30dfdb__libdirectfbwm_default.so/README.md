<!-- index_readmes.py -->

# libdirectfbwm_default.so · ARM:LE:32:v8 · 9c91d945bc30

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 121 · 未确认 42 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 2 · 已解释 0 · 剩余疑点 2

原件路径 `filesystems/spsdk/lib/directfb-1.6-0-pure/wm/libdirectfbwm_default.so`

原件 SHA-256 `9c91d945bc30dfdb3a0557c4c34308acb39e83f341b36458657bb2e2c99bc770`

分析输入 SHA-256 `9c91d945bc30dfdb3a0557c4c34308acb39e83f341b36458657bb2e2c99bc770`

## 建议阅读顺序

应用、系统库和驱动 · \_FINI\_0、\_DT\_INIT。以下功能依据静态注释推断。

- [0x11a58](functions/0x11a58.c) ELF 退出清理，0x281ec 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x1198c 调用 \_\_cxa\_finalize，再调用 0x119f8 并将该字节置 1。
- [0x11600](functions/0x11600.c) 将调用转交给 FUN\_000119d4，不传入参数。
- [0x119d4](functions/0x119d4.c) 将调用转交给 \_\_gmon\_start\_\_，不传入参数。

## 调用线索

[0x11600](functions/0x11600.c) → [0x119d4](functions/0x119d4.c) · [0x11a58](functions/0x11a58.c) → [0x119f8](functions/0x119f8.c) · [0x12398](functions/0x12398.c) → [0x11f44](functions/0x11f44.c) · [0x12cf4](functions/0x12cf4.c) → [0x127f8](functions/0x127f8.c) · [0x12df8](functions/0x12df8.c) → [0x12008](functions/0x12008.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。
