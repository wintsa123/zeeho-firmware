<!-- index_readmes.py -->

# libECSDK.so · ARM:LE:32:v8 · b0708b8d70f2

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 13,188 · 未确认 5,704 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 281 · 已解释 0 · 剩余疑点 281

原件路径 `filesystems/spsdk/lib/libECSDK.so`

原件 SHA-256 `b0708b8d70f296d4d01a911f4962e1eea918114ea506d03a645ac43e19c6e6ee`

分析输入 SHA-256 `b0708b8d70f296d4d01a911f4962e1eea918114ea506d03a645ac43e19c6e6ee`

## 建议阅读顺序

应用、系统库和驱动 · \_FINI\_0、\~IECCallback、\~IECCallback。以下功能依据静态注释推断。

- [0xebcf8](functions/0xebcf8.c) ELF 退出清理，0x363430 标记非零时直接返回，否则先检查终结函数指针，非空时经 0xe9c38 调用 \_\_cxa\_finalize，再调用 0xebc98 并将该字节置 1。
- [0xebd3c](functions/0xebd3c.c) 析构 IECCallback 对象。
- [0xebd40](functions/0xebd40.c) 析构 IECCallback 对象。

## 调用线索

[0xebcf8](functions/0xebcf8.c) → [0xebc98](functions/0xebc98.c) · [0xdd310](functions/0xdd310.c) → [0xebc74](functions/0xebc74.c) · [0xea17a](functions/0xea17a.c) → [0x15afb0](functions/0x15afb0.c) · [0xea17a](functions/0xea17a.c) → [0x15861c](functions/0x15861c.c) · [0xea17a](functions/0xea17a.c) → [0x1585a4](functions/0x1585a4.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。
