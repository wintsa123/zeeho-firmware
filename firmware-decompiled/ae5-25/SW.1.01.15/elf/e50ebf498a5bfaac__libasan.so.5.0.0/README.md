<!-- index_readmes.py -->

# libasan.so.5.0.0 · ARM:LE:32:v8 · e50ebf498a5b

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 2,333 · 未确认 1,405 · 截断正文 1 · 无正文 0 · 候选 0 · 原始警告 333 · 已解释 0 · 剩余疑点 333

原件路径 `filesystems/rootfs/lib/libasan.so.5.0.0`

原件 SHA-256 `e50ebf498a5bfaac597db28af33bfd6c3ee2e44bde44fc626a06b377a9102636`

分析输入 SHA-256 `e50ebf498a5bfaac597db28af33bfd6c3ee2e44bde44fc626a06b377a9102636`

## 建议阅读顺序

应用、系统库和驱动 · \_FINI\_0、pthread\_mutex\_lock。以下功能依据静态注释推断。

- [0x2e750](functions/0x2e750.c) ELF 退出清理，0x132200 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x2e68c 调用 \_\_cxa\_finalize，再调用 0x2e6f0 并将该字节置 1。
- [0xb9fc4](functions/0xb9fc4.c) 按表项上限登记 ioctl 名称和数值；替代反编译仅恢复了部分控制流。
- [0x41b68](functions/0x41b68.c) 获取互斥锁。

## 调用线索

[0x2e750](functions/0x2e750.c) → [0x2e6f0](functions/0x2e6f0.c) · [0x41b68](functions/0x41b68.c) → [0xd9ddc](functions/0xd9ddc.c) · [0x2dc94](functions/0x2dc94.c) → [0x2e6cc](functions/0x2e6cc.c) · [0x2e6c8](functions/0x2e6c8.c) → [0xed6e4](functions/0xed6e4.c) · [0x2e6c8](functions/0x2e6c8.c) → [0xde534](functions/0xde534.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。
