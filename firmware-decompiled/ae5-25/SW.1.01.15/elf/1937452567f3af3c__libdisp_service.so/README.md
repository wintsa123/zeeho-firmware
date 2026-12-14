<!-- index_readmes.py -->

# libdisp_service.so · ARM:LE:32:v8 · 1937452567f3

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 369 · 未确认 169 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 0 · 已解释 0 · 剩余疑点 0

原件路径 `filesystems/spsdk/lib/libdisp_service.so`

原件 SHA-256 `1937452567f3af3ce6c6dbbd3bdd4bebd8c9495c973f54ef2e9687b16f08ed33`

分析输入 SHA-256 `1937452567f3af3ce6c6dbbd3bdd4bebd8c9495c973f54ef2e9687b16f08ed33`

## 建议阅读顺序

应用、系统库和驱动 · \_FINI\_0、getInterfaceDescriptor、onAsBinder。以下功能依据静态注释推断。

- [0x1b484](functions/0x1b484.c) ELF 退出清理，0x35268 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x1b378 调用 \_\_cxa\_finalize，再调用 0x1b424 并将该字节置 1。
- [0x1b4c8](functions/0x1b4c8.c) IDispControl：读取 InterfaceDescriptor。
- [0x1b4e4](functions/0x1b4e4.c) BpInterface：处理 AsBinder 事件。

## 调用线索

[0x1b484](functions/0x1b484.c) → [0x1b424](functions/0x1b424.c) · [0x1ad44](functions/0x1ad44.c) → [0x1b400](functions/0x1b400.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。
