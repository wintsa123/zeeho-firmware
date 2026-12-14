<!-- index_readmes.py -->

# libservice_common.so · ARM:LE:32:v8 · b3791b3c9e7a

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 83 · 未确认 11 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 0 · 已解释 0 · 剩余疑点 0

原件路径 `filesystems/spsdk/lib/libservice_common.so`

原件 SHA-256 `b3791b3c9e7aa08f4b204f42961b3e31695051a2d46092efcfcd89ce189678b6`

分析输入 SHA-256 `b3791b3c9e7aa08f4b204f42961b3e31695051a2d46092efcfcd89ce189678b6`

## 建议阅读顺序

应用、系统库和驱动 · \_FINI\_0、entry、CallbackManager。以下功能依据静态注释推断。

- [0x11b48](functions/0x11b48.c) ELF 退出清理，0x240d0 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x11ab8 调用 \_\_cxa\_finalize，再调用 0x11ae8 并将该字节置 1。
- [0x11ac4](functions/0x11ac4.c) 将调用转交给 \_\_gmon\_start\_\_，不传入参数。
- [0x11bc8](functions/0x11bc8.c) 构造 CallbackManager 对象。

## 调用线索

[0x11b48](functions/0x11b48.c) → [0x11ae8](functions/0x11ae8.c) · [0x11894](functions/0x11894.c) → [0x11ac4](functions/0x11ac4.c) · [0x11f34](functions/0x11f34.c) → [0x11b8c](functions/0x11b8c.c) · [0x128f4](functions/0x128f4.c) → [0x11b8c](functions/0x11b8c.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。
