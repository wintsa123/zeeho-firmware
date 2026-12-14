<!-- index_readmes.py -->

# libbt_pfc.so · ARM:LE:32:v8 · 9814e58551d2

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 46 · 未确认 7 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 1 · 已解释 0 · 剩余疑点 1

原件路径 `filesystems/spsdk/lib/libbt_pfc.so`

原件 SHA-256 `9814e58551d2e6943c1e4ab2778bceaa84dbbc68cca78f4a56eb43a248fb8433`

分析输入 SHA-256 `9814e58551d2e6943c1e4ab2778bceaa84dbbc68cca78f4a56eb43a248fb8433`

## 建议阅读顺序

蓝牙服务。以下功能依据静态注释推断。

- [0x10a94](functions/0x10a94.c) ELF 退出清理，0x230a8 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x109f8 调用 \_\_cxa\_finalize，再调用 0x10a34 并将该字节置 1。
- [0x10a10](functions/0x10a10.c) 将调用转交给 \_\_gmon\_start\_\_，不传入参数。
- [0x10e60](functions/0x10e60.c) 读取 user\_mtd\_info。

## 调用线索

[0x10a94](functions/0x10a94.c) → [0x10a34](functions/0x10a34.c) · [0x10e60](functions/0x10e60.c) → [0x117b8](functions/0x117b8.c) · [0x10870](functions/0x10870.c) → [0x10a10](functions/0x10a10.c) · [0x10f14](functions/0x10f14.c) → [0x10b78](functions/0x10b78.c) · [0x10f14](functions/0x10f14.c) → [0x10ad8](functions/0x10ad8.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。
