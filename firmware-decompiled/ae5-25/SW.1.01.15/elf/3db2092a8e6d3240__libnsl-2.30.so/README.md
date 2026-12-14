<!-- index_readmes.py -->

# libnsl-2.30.so · ARM:LE:32:v8 · 3db2092a8e6d

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 267 · 未确认 139 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 1 · 已解释 0 · 剩余疑点 1

原件路径 `filesystems/rootfs/lib/libnsl-2.30.so`

原件 SHA-256 `3db2092a8e6d32403c521e7934ed665f30a29258d92e4c9cfa20c8ea98b07e46`

分析输入 SHA-256 `3db2092a8e6d32403c521e7934ed665f30a29258d92e4c9cfa20c8ea98b07e46`

## 建议阅读顺序

应用、系统库和驱动 · \_FINI\_0、entry、xdr\_ypstat。以下功能依据静态注释推断。

- [0x12f00](functions/0x12f00.c) ELF 退出清理，0x2c1e8 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x129b4 调用 \_\_cxa\_finalize，再调用 0x12ea0 并将该字节置 1。
- [0x12e7c](functions/0x12e7c.c) 将调用转交给 \_\_gmon\_start\_\_，不传入参数。
- [0x12f6c](functions/0x12f6c.c) 调用 xdr\_enum 并返回其结果。

## 调用线索

[0x12f00](functions/0x12f00.c) → [0x12ea0](functions/0x12ea0.c) · [0x1292c](functions/0x1292c.c) → [0x12e7c](functions/0x12e7c.c) · [0x13040](functions/0x13040.c) → [0x12f9c](functions/0x12f9c.c) · [0x13118](functions/0x13118.c) → [0x130a0](functions/0x130a0.c) · [0x131c4](functions/0x131c4.c) → [0x131a4](functions/0x131a4.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。
