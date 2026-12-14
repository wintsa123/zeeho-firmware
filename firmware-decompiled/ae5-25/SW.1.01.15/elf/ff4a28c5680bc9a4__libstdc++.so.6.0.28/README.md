<!-- index_readmes.py -->

# libstdc++.so.6.0.28 · ARM:LE:32:v8 · ff4a28c5680b

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 5,712 · 未确认 2,080 · 截断正文 1 · 无正文 0 · 候选 0 · 原始警告 150 · 已解释 0 · 剩余疑点 150

原件路径 `filesystems/rootfs/lib/libstdc++.so.6.0.28`

原件 SHA-256 `ff4a28c5680bc9a4aabc91a273bcc8e8a464b5b80d587d1ad3a2fa3faf8f8cf1`

分析输入 SHA-256 `ff4a28c5680bc9a4aabc91a273bcc8e8a464b5b80d587d1ad3a2fa3faf8f8cf1`

## 建议阅读顺序

应用、系统库和驱动 · \_\_cxa\_throw\_bad\_array\_length、\_FINI\_0、swap。以下功能依据静态注释推断。

- [0x41c996e8](functions/0x41c996e8.c) 功能未能确认。
- [0x41c9a774](functions/0x41c9a774.c) ELF 退出清理，0x41d69170 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x41c995e4 调用 \_\_cxa\_finalize，再调用 0x41c9a714 并将该字节置 1。
- [0x41c9aacc](functions/0x41c9aacc.c) \_List\_node\_base：交换对象内容。

## 调用线索

[0x41c9a774](functions/0x41c9a774.c) → [0x41c9a714](functions/0x41c9a714.c) · [0x41c95820](functions/0x41c95820.c) → [0x41c9a6f0](functions/0x41c9a6f0.c) · [0x41c95924](functions/0x41c95924.c) → [0x41d2980c](functions/0x41d2980c.c) · [0x41c9617c](functions/0x41c9617c.c) → [0x41d29774](functions/0x41d29774.c) · [0x41c994b8](functions/0x41c994b8.c) → [0x41cb9f38](functions/0x41cb9f38.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。
