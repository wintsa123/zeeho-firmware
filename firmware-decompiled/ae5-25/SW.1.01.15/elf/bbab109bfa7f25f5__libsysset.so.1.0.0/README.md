<!-- index_readmes.py -->

# libsysset.so.1.0.0 · ARM:LE:32:v8 · bbab109bfa7f

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 223 · 未确认 31 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 0 · 已解释 0 · 剩余疑点 0

原件路径 `filesystems/spapp/lib/libsysset.so.1.0.0`

原件 SHA-256 `bbab109bfa7f25f509567345ea1915dcdf025461ecbaa1eec3867d0caa6ed83a`

分析输入 SHA-256 `bbab109bfa7f25f509567345ea1915dcdf025461ecbaa1eec3867d0caa6ed83a`

## 建议阅读顺序

应用、系统库和驱动 · entry、\_FINI\_0、\~QString。以下功能依据静态注释推断。

- [0x42128bc8](functions/0x42128bc8.c) 功能未能确认；可见对 QtPrivate::RefCount::ref、strlen 的调用。
- [0x4212aef4](functions/0x4212aef4.c) ELF 退出清理，0x42148a70 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x42128b74 调用 \_\_cxa\_finalize，再调用 0x4212ae94 并将该字节置 1。
- [0x4212af38](functions/0x4212af38.c) 析构 QString 对象。

## 调用线索

[0x4212aef4](functions/0x4212aef4.c) → [0x4212ae94](functions/0x4212ae94.c) · [0x42128550](functions/0x42128550.c) → [0x4212ae70](functions/0x4212ae70.c) · [0x42128c10](functions/0x42128c10.c) → [0x42128bc8](functions/0x42128bc8.c) · [0x4212c39c](functions/0x4212c39c.c) → [0x4212c258](functions/0x4212c258.c) · [0x4212c4e4](functions/0x4212c4e4.c) → [0x4212c284](functions/0x4212c284.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。
