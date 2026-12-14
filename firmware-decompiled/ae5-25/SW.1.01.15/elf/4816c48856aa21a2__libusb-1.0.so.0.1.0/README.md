<!-- index_readmes.py -->

# libusb-1.0.so.0.1.0 · ARM:LE:32:v8 · 4816c48856aa

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 280 · 未确认 156 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 3 · 已解释 0 · 剩余疑点 3

原件路径 `filesystems/spsdk/lib/libusb-1.0.so.0.1.0`

原件 SHA-256 `4816c48856aa21a21a6ca77931638c01b4228f920988cf9a619f9052812a4f85`

分析输入 SHA-256 `4816c48856aa21a21a6ca77931638c01b4228f920988cf9a619f9052812a4f85`

## 建议阅读顺序

USB 服务。以下功能依据静态注释推断。

- [0x12c8c](functions/0x12c8c.c) ELF 退出清理，0x301f4 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x12790 调用 \_\_cxa\_finalize，再调用 0x12c2c 并将该字节置 1。
- [0x12c08](functions/0x12c08.c) 将调用转交给 \_\_gmon\_start\_\_，不传入参数。
- [0x12d50](functions/0x12d50.c) 读取并返回 param\_1 偏移 0x20 处的字段。

## 调用线索

[0x12c8c](functions/0x12c8c.c) → [0x12c2c](functions/0x12c2c.c) · [0x12700](functions/0x12700.c) → [0x12c08](functions/0x12c08.c) · [0x12dd8](functions/0x12dd8.c) → [0x13230](functions/0x13230.c) · [0x12df8](functions/0x12df8.c) → [0x13230](functions/0x13230.c) · [0x12f2c](functions/0x12f2c.c) → [0x13230](functions/0x13230.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。
