<!-- index_readmes.py -->

# libaws-cpp-sdk-s3.so · ARM:LE:32:v8 · 27a01a9b3b87

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 21,090 · 未确认 4,080 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 0 · 已解释 0 · 剩余疑点 0

原件路径 `filesystems/spsdk/lib/libaws-cpp-sdk-s3.so`

原件 SHA-256 `27a01a9b3b87e21c6a52343170bf9ae7c8c03b376b6c39002e85fa872c77f2b2`

分析输入 SHA-256 `27a01a9b3b87e21c6a52343170bf9ae7c8c03b376b6c39002e85fa872c77f2b2`

## 建议阅读顺序

AWS SDK。以下功能依据静态注释推断。

- [0x1b79d0](functions/0x1b79d0.c) 通过过程链接表转发对 std::\_\_shared\_ptr::\~\_\_shared\_ptr 的调用。
- [0x1c7a54](functions/0x1c7a54.c) ELF 退出清理，0x34e598 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x1bb7c8 调用 \_\_cxa\_finalize，再调用 0x1c79f4 并将该字节置 1。
- [0x1c79d0](functions/0x1c79d0.c) 将调用转交给 \_\_gmon\_start\_\_，不传入参数。

## 调用线索

[0x1c7a54](functions/0x1c7a54.c) → [0x1c79f4](functions/0x1c79f4.c) · [0x1af2ec](functions/0x1af2ec.c) → [0x1c79d0](functions/0x1c79d0.c) · [0x1af744](functions/0x1af744.c) → [0x20bcac](functions/0x20bcac.c) · [0x1af828](functions/0x1af828.c) → [0x1dc4c8](functions/0x1dc4c8.c) · [0x1af864](functions/0x1af864.c) → [0x20ffc0](functions/0x20ffc0.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。
