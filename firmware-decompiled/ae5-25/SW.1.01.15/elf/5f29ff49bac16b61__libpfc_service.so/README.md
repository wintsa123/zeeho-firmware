<!-- index_readmes.py -->

# libpfc_service.so · ARM:LE:32:v8 · 5f29ff49bac1

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 420 · 未确认 115 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 0 · 已解释 0 · 剩余疑点 0

原件路径 `filesystems/spsdk/lib/libpfc_service.so`

原件 SHA-256 `5f29ff49bac16b613f56ee68cbf114886cb274a72915bc46a80919f641b1ccd5`

分析输入 SHA-256 `5f29ff49bac16b613f56ee68cbf114886cb274a72915bc46a80919f641b1ccd5`

## 建议阅读顺序

应用、系统库和驱动 · \_FINI\_0、getInterfaceDescriptor、onAsBinder。以下功能依据静态注释推断。

- [0x1ce20](functions/0x1ce20.c) ELF 退出清理，0x38354 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x1cc90 调用 \_\_cxa\_finalize，再调用 0x1cdc0 并将该字节置 1。
- [0x1ce64](functions/0x1ce64.c) IPlfCtrlCallback：读取 InterfaceDescriptor。
- [0x1ce80](functions/0x1ce80.c) BpInterface：处理 AsBinder 事件。

## 调用线索

[0x1ce20](functions/0x1ce20.c) → [0x1cdc0](functions/0x1cdc0.c) · [0x1c448](functions/0x1c448.c) → [0x1cd9c](functions/0x1cd9c.c) · [0x21640](functions/0x21640.c) → [0x2156c](functions/0x2156c.c) · [0x216d0](functions/0x216d0.c) → [0x2156c](functions/0x2156c.c) · [0x21760](functions/0x21760.c) → [0x2156c](functions/0x2156c.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。
