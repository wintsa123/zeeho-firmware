<!-- index_readmes.py -->

# libbt-ipc.so · ARM:LE:32:v8 · 8345475ab3b6

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 3,028 · 未确认 1,755 · 截断正文 2 · 无正文 0 · 候选 272 · 原始警告 22 · 已解释 0 · 剩余疑点 22

原件路径 `filesystems/spsdk/lib/BW2231/libbt-ipc.so`

原件 SHA-256 `8345475ab3b62a715a7fc3fa53ee884baa0067a2e29eb579cb55accdcfa53abc`

分析输入 SHA-256 `8345475ab3b62a715a7fc3fa53ee884baa0067a2e29eb579cb55accdcfa53abc`

## 建议阅读顺序

蓝牙服务。以下功能依据静态注释推断。

- [0x30de4](functions/0x30de4.c) ELF 退出清理，0xd80c0 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x30c00 调用 \_\_cxa\_finalize，再调用 0x30d84 并将该字节置 1。
- [0x30d60](functions/0x30d60.c) 将调用转交给 \_\_gmon\_start\_\_，不传入参数。
- [0x30e28](functions/0x30e28.c) 将调用转交给 usleep。

## 调用线索

[0x30de4](functions/0x30de4.c) → [0x30d84](functions/0x30d84.c) · [0x2d5d0](functions/0x2d5d0.c) → [0x30d60](functions/0x30d60.c) · [0x31428](functions/0x31428.c) → [0x31030](functions/0x31030.c) · [0x31494](functions/0x31494.c) → [0x31030](functions/0x31030.c) · [0x317bc](functions/0x317bc.c) → [0x31030](functions/0x31030.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。
