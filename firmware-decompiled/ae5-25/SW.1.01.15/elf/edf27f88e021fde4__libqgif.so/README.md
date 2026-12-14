<!-- index_readmes.py -->

# libqgif.so · ARM:LE:32:v8 · edf27f88e021

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 96 · 未确认 29 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 0 · 已解释 0 · 剩余疑点 0

原件路径 `filesystems/spsdk/qt/plugins/imageformats/libqgif.so`

原件 SHA-256 `edf27f88e021fde4fa9f7caa1253ca00aba8dc94348ffc515b8ab5bcb33af49a`

分析输入 SHA-256 `edf27f88e021fde4fa9f7caa1253ca00aba8dc94348ffc515b8ab5bcb33af49a`

## 建议阅读顺序

应用、系统库和驱动 · \_FINI\_0、entry、qt\_plugin\_query\_metadata。以下功能依据静态注释推断。

- [0x11940](functions/0x11940.c) ELF 退出清理，0x24120 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x118a4 调用 \_\_cxa\_finalize，再调用 0x118e0 并将该字节置 1。
- [0x118bc](functions/0x118bc.c) 将调用转交给 \_\_gmon\_start\_\_，不传入参数。
- [0x13124](functions/0x13124.c) 返回表达式 &amp;DAT\_00013454 的值。

## 调用线索

[0x11940](functions/0x11940.c) → [0x118e0](functions/0x118e0.c) · [0x115b4](functions/0x115b4.c) → [0x118bc](functions/0x118bc.c) · [0x11bde](functions/0x11bde.c) → [0x12ec2](functions/0x12ec2.c) · [0x11bde](functions/0x11bde.c) → [0x11a16](functions/0x11a16.c) · [0x11cc4](functions/0x11cc4.c) → [0x119d8](functions/0x119d8.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。
