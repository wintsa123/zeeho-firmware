<!-- index_readmes.py -->

# libdiscplayer_service.so · ARM:LE:32:v8 · dd463cce63d2

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 691 · 未确认 404 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 0 · 已解释 0 · 剩余疑点 0

原件路径 `filesystems/spsdk/lib/libdiscplayer_service.so`

原件 SHA-256 `dd463cce63d23d26408765040e12777fc0f2ea69fb6fbe28f63cab8a08e3f8fc`

分析输入 SHA-256 `dd463cce63d23d26408765040e12777fc0f2ea69fb6fbe28f63cab8a08e3f8fc`

## 建议阅读顺序

应用、系统库和驱动 · \_FINI\_0、getInterfaceDescriptor、onAsBinder。以下功能依据静态注释推断。

- [0x29c38](functions/0x29c38.c) ELF 退出清理，0x5250c 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x29ab8 调用 \_\_cxa\_finalize，再调用 0x29bd8 并将该字节置 1。
- [0x29c7c](functions/0x29c7c.c) IDiscPlayerCallback：读取 InterfaceDescriptor。
- [0x29c98](functions/0x29c98.c) BpInterface：处理 AsBinder 事件。

## 调用线索

[0x29c38](functions/0x29c38.c) → [0x29bd8](functions/0x29bd8.c) · [0x28a10](functions/0x28a10.c) → [0x29bb4](functions/0x29bb4.c) · [0x37930](functions/0x37930.c) → [0x37918](functions/0x37918.c) · [0x379ec](functions/0x379ec.c) → [0x37918](functions/0x37918.c) · [0x37a1c](functions/0x37a1c.c) → [0x37918](functions/0x37918.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。
