<!-- index_readmes.py -->

# libqtaudio_magicsound.so.1.0.0 · ARM:LE:32:v8 · 592eee3438ee

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 364 · 未确认 70 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 4 · 已解释 0 · 剩余疑点 4

原件路径 `filesystems/spsdk/qt/plugins/audio/libqtaudio_magicsound.so.1.0.0`

原件 SHA-256 `592eee3438ee9631a0d9ee4decba13e87198e3657a62470d5c47fcad360acf66`

分析输入 SHA-256 `592eee3438ee9631a0d9ee4decba13e87198e3657a62470d5c47fcad360acf66`

## 建议阅读顺序

应用、系统库和驱动 · \_FINI\_0、entry、\~QByteArray。以下功能依据静态注释推断。

- [0x17ac4](functions/0x17ac4.c) ELF 退出清理，0x2c374 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x179d8 调用 \_\_cxa\_finalize，再调用 0x17a64 并将该字节置 1。
- [0x17a40](functions/0x17a40.c) 将调用转交给 \_\_gmon\_start\_\_，不传入参数。
- [0x17b08](functions/0x17b08.c) 析构 QByteArray 对象。

## 调用线索

[0x17ac4](functions/0x17ac4.c) → [0x17a64](functions/0x17a64.c) · [0x170a8](functions/0x170a8.c) → [0x17a40](functions/0x17a40.c) · [0x17e06](functions/0x17e06.c) → [0x17d7c](functions/0x17d7c.c) · [0x17e1c](functions/0x17e1c.c) → [0x17cd4](functions/0x17cd4.c) · [0x17e72](functions/0x17e72.c) → [0x17c4e](functions/0x17c4e.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。
