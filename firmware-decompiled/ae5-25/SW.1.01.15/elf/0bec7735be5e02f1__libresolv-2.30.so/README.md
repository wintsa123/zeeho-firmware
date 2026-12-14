<!-- index_readmes.py -->

# libresolv-2.30.so · ARM:LE:32:v8 · 0bec7735be5e

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 189 · 未确认 121 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 2 · 已解释 0 · 剩余疑点 2

原件路径 `filesystems/rootfs/lib/libresolv-2.30.so`

原件 SHA-256 `0bec7735be5e02f1d419aa1b399995537c9ad2dc6c26f61a75243f00d7be7438`

分析输入 SHA-256 `0bec7735be5e02f1d419aa1b399995537c9ad2dc6c26f61a75243f00d7be7438`

## 建议阅读顺序

应用、系统库和驱动 · \_FINI\_0、entry、\_DT\_INIT。以下功能依据静态注释推断。

- [0x1243c](functions/0x1243c.c) ELF 退出清理，0x2c160 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x1210c 调用 \_\_cxa\_finalize，再调用 0x123dc 并将该字节置 1。
- [0x123b8](functions/0x123b8.c) 将调用转交给 \_\_gmon\_start\_\_，不传入参数。
- [0x120d4](functions/0x120d4.c) 将调用转交给 entry。

## 调用线索

[0x120d4](functions/0x120d4.c) → [0x123b8](functions/0x123b8.c) · [0x1243c](functions/0x1243c.c) → [0x123dc](functions/0x123dc.c) · [0x124c0](functions/0x124c0.c) → [0x17120](functions/0x17120.c) · [0x124e0](functions/0x124e0.c) → [0x16c0c](functions/0x16c0c.c) · [0x124e0](functions/0x124e0.c) → [0x16ec8](functions/0x16ec8.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。
