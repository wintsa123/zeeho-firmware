<!-- index_readmes.py -->

# libaws-cpp-sdk-core.so · ARM:LE:32:v8 · 72367d1f2583

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 35,558 · 未确认 8,654 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 0 · 已解释 0 · 剩余疑点 0

原件路径 `filesystems/spsdk/lib/libaws-cpp-sdk-core.so`

原件 SHA-256 `72367d1f258316efdfbf458974df230f1876ff066d12961f84b41f8c937477a0`

分析输入 SHA-256 `72367d1f258316efdfbf458974df230f1876ff066d12961f84b41f8c937477a0`

## 建议阅读顺序

AWS SDK。以下功能依据静态注释推断。

- [0x31294c](functions/0x31294c.c) ELF 退出清理，0x688218 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x2fcd0c 调用 \_\_cxa\_finalize，再调用 0x3128ec 并将该字节置 1。
- [0x3128c8](functions/0x3128c8.c) 将调用转交给 \_\_gmon\_start\_\_，不传入参数。
- [0x312abc](functions/0x312abc.c) 分配对象存储空间。

## 调用线索

[0x31294c](functions/0x31294c.c) → [0x3128ec](functions/0x3128ec.c) · [0x2e6bcc](functions/0x2e6bcc.c) → [0x3128c8](functions/0x3128c8.c) · [0x2ea61c](functions/0x2ea61c.c) → [0x37b1b4](functions/0x37b1b4.c) · [0x2f6e14](functions/0x2f6e14.c) → [0x370e24](functions/0x370e24.c) · [0x2fbfa4](functions/0x2fbfa4.c) → [0x315270](functions/0x315270.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。
