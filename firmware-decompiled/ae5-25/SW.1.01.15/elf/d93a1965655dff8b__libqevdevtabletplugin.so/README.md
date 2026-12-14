<!-- index_readmes.py -->

# libqevdevtabletplugin.so · ARM:LE:32:v8 · d93a1965655d

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 113 · 未确认 39 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 0 · 已解释 0 · 剩余疑点 0

原件路径 `filesystems/spsdk/qt/plugins/generic/libqevdevtabletplugin.so`

原件 SHA-256 `d93a1965655dff8b5775e641869089629fa86c37030fd7ba1721548fd1451b92`

分析输入 SHA-256 `d93a1965655dff8b5775e641869089629fa86c37030fd7ba1721548fd1451b92`

## 建议阅读顺序

应用、系统库和驱动 · \_FINI\_0、entry、qt\_plugin\_query\_metadata。以下功能依据静态注释推断。

- [0x11ea4](functions/0x11ea4.c) ELF 退出清理，0x24140 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x11dfc 调用 \_\_cxa\_finalize，再调用 0x11e44 并将该字节置 1。
- [0x11e20](functions/0x11e20.c) 将调用转交给 \_\_gmon\_start\_\_，不传入参数。
- [0x11f5c](functions/0x11f5c.c) 返回表达式 &amp;DAT\_0001397c 的值。

## 调用线索

[0x11ea4](functions/0x11ea4.c) → [0x11e44](functions/0x11e44.c) · [0x11ac0](functions/0x11ac0.c) → [0x11e20](functions/0x11e20.c) · [0x11f68](functions/0x11f68.c) → [0x1212c](functions/0x1212c.c) · [0x11f84](functions/0x11f84.c) → [0x121b0](functions/0x121b0.c) · [0x12028](functions/0x12028.c) → [0x11f40](functions/0x11f40.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。
