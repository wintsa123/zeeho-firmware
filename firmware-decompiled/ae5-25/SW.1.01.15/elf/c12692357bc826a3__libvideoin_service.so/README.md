<!-- index_readmes.py -->

# libvideoin_service.so · ARM:LE:32:v8 · c12692357bc8

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 299 · 未确认 37 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 0 · 已解释 0 · 剩余疑点 0

原件路径 `filesystems/spsdk/lib/libvideoin_service.so`

原件 SHA-256 `c12692357bc826a3fd233f7920c750353937fdd8153ec7b9385dbda0adc068f4`

分析输入 SHA-256 `c12692357bc826a3fd233f7920c750353937fdd8153ec7b9385dbda0adc068f4`

## 建议阅读顺序

应用、系统库和驱动 · \_FINI\_0、getInterfaceDescriptor、onAsBinder。以下功能依据静态注释推断。

- [0x19954](functions/0x19954.c) ELF 退出清理，0x3120c 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x197f0 调用 \_\_cxa\_finalize，再调用 0x198f4 并将该字节置 1。
- [0x19998](functions/0x19998.c) IVideoIn：读取 InterfaceDescriptor。
- [0x199b4](functions/0x199b4.c) BpInterface：处理 AsBinder 事件。

## 调用线索

[0x19954](functions/0x19954.c) → [0x198f4](functions/0x198f4.c) · [0x19364](functions/0x19364.c) → [0x198d0](functions/0x198d0.c) · [0x1d2e8](functions/0x1d2e8.c) → [0x1ca6e](functions/0x1ca6e.c) · [0x1d460](functions/0x1d460.c) → [0x1ca6e](functions/0x1ca6e.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。
