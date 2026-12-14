<!-- index_readmes.py -->

# libspwifi_manager.so.1.11.3 · ARM:LE:32:v8 · febcf5192988

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 182 · 未确认 40 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 1 · 已解释 0 · 剩余疑点 1

原件路径 `filesystems/spsdk/lib/libspwifi_manager.so.1.11.3`

原件 SHA-256 `febcf5192988d1bca693a2ce1626550b8642acdd26e69311d3ccb4aa44d41af9`

分析输入 SHA-256 `febcf5192988d1bca693a2ce1626550b8642acdd26e69311d3ccb4aa44d41af9`

## 建议阅读顺序

应用、系统库和驱动 · \_FINI\_0、do\_construct、do\_destroy。以下功能依据静态注释推断。

- [0x15c0c](functions/0x15c0c.c) ELF 退出清理，0x29144 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x15b4c 调用 \_\_cxa\_finalize，再调用 0x15bac 并将该字节置 1。
- [0x15c50](functions/0x15c50.c) 原样返回传入的 param\_1。
- [0x15c52](functions/0x15c52.c) 原样返回传入的 param\_1。

## 调用线索

[0x15c0c](functions/0x15c0c.c) → [0x15bac](functions/0x15bac.c) · [0x1582c](functions/0x1582c.c) → [0x15b88](functions/0x15b88.c) · [0x15f60](functions/0x15f60.c) → [0x15e20](functions/0x15e20.c) · [0x15f60](functions/0x15f60.c) → [0x15f04](functions/0x15f04.c) · [0x15fac](functions/0x15fac.c) → [0x15e20](functions/0x15e20.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。
