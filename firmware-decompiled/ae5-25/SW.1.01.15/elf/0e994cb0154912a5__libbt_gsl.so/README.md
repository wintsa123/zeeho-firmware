<!-- index_readmes.py -->

# libbt_gsl.so · ARM:LE:32:v8 · 0e994cb01549

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 182 · 未确认 38 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 0 · 已解释 0 · 剩余疑点 0

原件路径 `filesystems/spsdk/lib/libbt_gsl.so`

原件 SHA-256 `0e994cb0154912a58089d876ca97993fe92c3f33587acf9f118b986f5a31781f`

分析输入 SHA-256 `0e994cb0154912a58089d876ca97993fe92c3f33587acf9f118b986f5a31781f`

## 建议阅读顺序

蓝牙服务。以下功能依据静态注释推断。

- [0x12038](functions/0x12038.c) ELF 退出清理，0x25168 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x11f80 调用 \_\_cxa\_finalize，再调用 0x11fd8 并将该字节置 1。
- [0x11fb4](functions/0x11fb4.c) 将调用转交给 \_\_gmon\_start\_\_，不传入参数。
- [0x12224](functions/0x12224.c) 在互斥锁保护下等待条件变量通知。

## 调用线索

[0x12038](functions/0x12038.c) → [0x11fd8](functions/0x11fd8.c) · [0x11b38](functions/0x11b38.c) → [0x11fb4](functions/0x11fb4.c) · [0x12734](functions/0x12734.c) → [0x12850](functions/0x12850.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。
