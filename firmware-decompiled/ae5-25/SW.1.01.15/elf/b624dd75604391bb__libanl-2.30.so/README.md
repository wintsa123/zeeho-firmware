<!-- index_readmes.py -->

# libanl-2.30.so · ARM:LE:32:v8 · b624dd756043

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 78 · 未确认 31 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 0 · 已解释 0 · 剩余疑点 0

原件路径 `filesystems/rootfs/lib/libanl-2.30.so`

原件 SHA-256 `b624dd75604391bb1f37708d19b9fa7567ece775cb1c8eb52779d1454c223980`

分析输入 SHA-256 `b624dd75604391bb1f37708d19b9fa7567ece775cb1c8eb52779d1454c223980`

## 建议阅读顺序

应用、系统库和驱动 · gai\_suspend、\_FINI\_0、entry。以下功能依据静态注释推断。

- [0x11210](functions/0x11210.c) 等待异步地址解析请求，使用互斥锁和 futex 协调等待与清理；重试后参数类型仍有不确定性。
- [0x10bd0](functions/0x10bd0.c) ELF 退出清理，0x230e0 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x109c0 调用 \_\_cxa\_finalize，再调用 0x10b70 并将该字节置 1。
- [0x10b40](functions/0x10b40.c) 按 Thumb 解码后可见直接调用 abort 终止进程。

## 调用线索

[0x10bd0](functions/0x10bd0.c) → [0x10b70](functions/0x10b70.c) · [0x11210](functions/0x11210.c) → [0x10e30](functions/0x10e30.c) · [0x11210](functions/0x11210.c) → [0x115e0](functions/0x115e0.c) · [0x11210](functions/0x11210.c) → [0x10ea4](functions/0x10ea4.c) · [0x11210](functions/0x11210.c) → [0x11134](functions/0x11134.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。
