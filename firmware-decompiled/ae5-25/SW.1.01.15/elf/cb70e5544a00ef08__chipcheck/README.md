<!-- index_readmes.py -->

# chipcheck · ARM:LE:32:v8 · cb70e5544a00

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 78 · 未确认 36 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 0 · 已解释 0 · 剩余疑点 0

原件路径 `filesystems/spsdk/bin/chipcheck`

原件 SHA-256 `cb70e5544a00ef08b327b856242ed4e11c2ec2380ff420a84ed9928677c44150`

分析输入 SHA-256 `cb70e5544a00ef08b327b856242ed4e11c2ec2380ff420a84ed9928677c44150`

## 建议阅读顺序

应用、系统库和驱动 · \_FINI\_0、entry、\_DT\_INIT。以下功能依据静态注释推断。

- [0x10b18](functions/0x10b18.c) ELF 退出清理，0x24108 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x10a40 调用 \_\_cxa\_finalize，再调用 0x10ab8 并将该字节置 1。
- [0x10a4c](functions/0x10a4c.c) 调用 \_\_libc\_start\_main 启动 C 运行时并传入主函数入口。
- [0x108b8](functions/0x108b8.c) 将调用转交给 FUN\_00010a94，不传入参数。

## 调用线索

[0x108b8](functions/0x108b8.c) → [0x10a94](functions/0x10a94.c) · [0x10b18](functions/0x10b18.c) → [0x10ab8](functions/0x10ab8.c) · [0x10d82](functions/0x10d82.c) → [0x10b5c](functions/0x10b5c.c) · [0x10df8](functions/0x10df8.c) → [0x10d82](functions/0x10d82.c) · [0x10fe4](functions/0x10fe4.c) → [0x10df8](functions/0x10df8.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。
