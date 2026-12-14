<!-- index_readmes.py -->

# libsplog.so · ARM:LE:32:v8 · 9bb5b6691f34

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 310 · 未确认 45 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 0 · 已解释 0 · 剩余疑点 0

原件路径 `filesystems/spsdk/lib/libsplog.so`

原件 SHA-256 `9bb5b6691f34db1f8c8fed65bdb86c3bb7b96f5f1222e3db5ea3a55b820ac238`

分析输入 SHA-256 `9bb5b6691f34db1f8c8fed65bdb86c3bb7b96f5f1222e3db5ea3a55b820ac238`

## 建议阅读顺序

应用、系统库和驱动 · \_FINI\_0、getInterfaceDescriptor、onAsBinder。以下功能依据静态注释推断。

- [0x16c80](functions/0x16c80.c) ELF 退出清理，0x2f328 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x16b80 调用 \_\_cxa\_finalize，再调用 0x16c20 并将该字节置 1。
- [0x16cc4](functions/0x16cc4.c) ILogService：读取 InterfaceDescriptor。
- [0x16ce0](functions/0x16ce0.c) BpInterface：处理 AsBinder 事件。

## 调用线索

[0x16c80](functions/0x16c80.c) → [0x16c20](functions/0x16c20.c) · [0x16318](functions/0x16318.c) → [0x16bfc](functions/0x16bfc.c) · [0x17868](functions/0x17868.c) → [0x1bbd4](functions/0x1bbd4.c) · [0x17b0c](functions/0x17b0c.c) → [0x1bbd4](functions/0x1bbd4.c) · [0x18480](functions/0x18480.c) → [0x1bbd4](functions/0x1bbd4.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。
