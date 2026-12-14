<!-- index_readmes.py -->

# libqtmedia_audioengine.so · ARM:LE:32:v8 · b78fee10b2e9

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 250 · 未确认 83 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 0 · 已解释 0 · 剩余疑点 0

原件路径 `filesystems/spsdk/qt/plugins/mediaservice/libqtmedia_audioengine.so`

原件 SHA-256 `b78fee10b2e99e3f7e155697c09f9c5d210dfe6b848a22cb85f1718ca0428d41`

分析输入 SHA-256 `b78fee10b2e99e3f7e155697c09f9c5d210dfe6b848a22cb85f1718ca0428d41`

## 建议阅读顺序

应用、系统库和驱动 · \_FINI\_0、entry、qt\_plugin\_query\_metadata。以下功能依据静态注释推断。

- [0x14ae8](functions/0x14ae8.c) ELF 退出清理，0x29328 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x14a08 调用 \_\_cxa\_finalize，再调用 0x14a88 并将该字节置 1。
- [0x14a64](functions/0x14a64.c) 将调用转交给 \_\_gmon\_start\_\_，不传入参数。
- [0x16e68](functions/0x16e68.c) 返回表达式 &amp;DAT\_00018154 的值。

## 调用线索

[0x14ae8](functions/0x14ae8.c) → [0x14a88](functions/0x14a88.c) · [0x1423c](functions/0x1423c.c) → [0x14a64](functions/0x14a64.c) · [0x14b4a](functions/0x14b4a.c) → [0x15088](functions/0x15088.c) · [0x14b66](functions/0x14b66.c) → [0x150d4](functions/0x150d4.c) · [0x14c70](functions/0x14c70.c) → [0x150d4](functions/0x150d4.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。
