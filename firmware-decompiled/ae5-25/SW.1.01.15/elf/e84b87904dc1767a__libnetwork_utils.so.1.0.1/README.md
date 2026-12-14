<!-- index_readmes.py -->

# libnetwork_utils.so.1.0.1 · ARM:LE:32:v8 · e84b87904dc1

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 32 · 未确认 5 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 0 · 已解释 0 · 剩余疑点 0

原件路径 `filesystems/spsdk/lib/libnetwork_utils.so.1.0.1`

原件 SHA-256 `e84b87904dc1767aafd5118a40100a44b5cf8c011b98441297980d59e9f1b5b4`

分析输入 SHA-256 `e84b87904dc1767aafd5118a40100a44b5cf8c011b98441297980d59e9f1b5b4`

## 建议阅读顺序

应用、系统库和驱动 · \_FINI\_0、entry、\_DT\_INIT。以下功能依据静态注释推断。

- [0x10870](functions/0x10870.c) ELF 退出清理，0x22074 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x107e0 调用 \_\_cxa\_finalize，再调用 0x10810 并将该字节置 1。
- [0x107ec](functions/0x107ec.c) 将调用转交给 \_\_gmon\_start\_\_，不传入参数。
- [0x106d0](functions/0x106d0.c) 将调用转交给 entry。

## 调用线索

[0x106d0](functions/0x106d0.c) → [0x107ec](functions/0x107ec.c) · [0x10870](functions/0x10870.c) → [0x10810](functions/0x10810.c) · [0x10a24](functions/0x10a24.c) → [0x108b4](functions/0x108b4.c) · [0x10a24](functions/0x10a24.c) → [0x109b0](functions/0x109b0.c) · [0x10b14](functions/0x10b14.c) → [0x108b4](functions/0x108b4.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。
