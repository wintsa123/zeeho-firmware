<!-- index_readmes.py -->

# libspwifi_manager.so.1.12.4 · ARM:LE:32:v8 · 2bbe4b92b2fe

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 193 · 未确认 40 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 1 · 已解释 0 · 剩余疑点 1

原件路径 `filesystems/spsdk/lib/libspwifi_manager.so.1.12.4`

原件 SHA-256 `2bbe4b92b2fe39d4c5c316e3e22a064e8cc298c0875c029f52b19df3205933a7`

分析输入 SHA-256 `2bbe4b92b2fe39d4c5c316e3e22a064e8cc298c0875c029f52b19df3205933a7`

## 建议阅读顺序

应用、系统库和驱动 · \_FINI\_0、do\_construct、do\_destroy。以下功能依据静态注释推断。

- [0x16110](functions/0x16110.c) ELF 退出清理，0x2a14c 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x16050 调用 \_\_cxa\_finalize，再调用 0x160b0 并将该字节置 1。
- [0x16154](functions/0x16154.c) 原样返回传入的 param\_1。
- [0x16156](functions/0x16156.c) 原样返回传入的 param\_1。

## 调用线索

[0x16110](functions/0x16110.c) → [0x160b0](functions/0x160b0.c) · [0x15d18](functions/0x15d18.c) → [0x1608c](functions/0x1608c.c) · [0x16464](functions/0x16464.c) → [0x16324](functions/0x16324.c) · [0x16464](functions/0x16464.c) → [0x16408](functions/0x16408.c) · [0x164b0](functions/0x164b0.c) → [0x16324](functions/0x16324.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。
