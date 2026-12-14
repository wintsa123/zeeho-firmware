<!-- index_readmes.py -->

# libECSDKFramework.so · ARM:LE:32:v8 · 248032265bad

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 1,860 · 未确认 368 · 截断正文 3 · 无正文 0 · 候选 0 · 原始警告 28 · 已解释 0 · 剩余疑点 28

原件路径 `filesystems/spsdk/lib/libECSDKFramework.so`

原件 SHA-256 `248032265badf432bb675c0a55cc9fe402d57eb7e67efd7a74ae4ee16cc117b3`

分析输入 SHA-256 `248032265badf432bb675c0a55cc9fe402d57eb7e67efd7a74ae4ee16cc117b3`

## 建议阅读顺序

应用、系统库和驱动 · entry、\_FINI\_0、ABuffer。以下功能依据静态注释推断。

- [0x3e080](functions/0x3e080.c) 分配并初始化四字节的异常对象，随后调用 \_\_cxa\_throw 抛出异常。
- [0x3e2c4](functions/0x3e2c4.c) ELF 退出清理，0xa3e90 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x3df24 调用 \_\_cxa\_finalize，再调用 0x3e264 并将该字节置 1。
- [0x3e308](functions/0x3e308.c) 构造 ABuffer 对象。

## 调用线索

[0x3e2c4](functions/0x3e2c4.c) → [0x3e264](functions/0x3e264.c) · [0x3bdf4](functions/0x3bdf4.c) → [0x3e240](functions/0x3e240.c) · [0x409c4](functions/0x409c4.c) → [0x40804](functions/0x40804.c) · [0x409c4](functions/0x409c4.c) → [0x408e4](functions/0x408e4.c) · [0x40e5c](functions/0x40e5c.c) → [0x408e4](functions/0x408e4.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。
