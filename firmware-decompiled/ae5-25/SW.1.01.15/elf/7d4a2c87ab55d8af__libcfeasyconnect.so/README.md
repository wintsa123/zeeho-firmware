<!-- index_readmes.py -->

# libcfeasyconnect.so · ARM:LE:32:v8 · 7d4a2c87ab55

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 2,650 · 未确认 367 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 43 · 已解释 0 · 剩余疑点 43

原件路径 `filesystems/spapp/lib/activity/libcfeasyconnect.so`

原件 SHA-256 `7d4a2c87ab55d8afce3b0b09780338a65965f18e8fb091364d91f9860049d403`

分析输入 SHA-256 `7d4a2c87ab55d8afce3b0b09780338a65965f18e8fb091364d91f9860049d403`

## 建议阅读顺序

应用、系统库和驱动 · \_FINI\_0、QString、\~QString。以下功能依据静态注释推断。

- [0x48d68](functions/0x48d68.c) ELF 退出清理，0xd06f4 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x484c4 调用 \_\_cxa\_finalize，再调用 0x48d08 并将该字节置 1。
- [0x48df8](functions/0x48df8.c) 构造 QString 对象。
- [0x48e1a](functions/0x48e1a.c) 析构 QString 对象。

## 调用线索

[0x48d68](functions/0x48d68.c) → [0x48d08](functions/0x48d08.c) · [0x45098](functions/0x45098.c) → [0x48ce4](functions/0x48ce4.c) · [0x45990](functions/0x45990.c) → [0x502ac](functions/0x502ac.c) · [0x46074](functions/0x46074.c) → [0x508cc](functions/0x508cc.c) · [0x465ec](functions/0x465ec.c) → [0x503a0](functions/0x503a0.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。
