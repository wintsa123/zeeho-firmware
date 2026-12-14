<!-- index_readmes.py -->

# libgomp.so.1.0.0 · ARM:LE:32:v8 · a3866a643370

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 640 · 未确认 431 · 截断正文 1 · 无正文 0 · 候选 0 · 原始警告 16 · 已解释 0 · 剩余疑点 16

原件路径 `filesystems/rootfs/lib/libgomp.so.1.0.0`

原件 SHA-256 `a3866a6433706791120000090ed0272bb5f4b413f950e4ce3e47d64e348ed0a8`

分析输入 SHA-256 `a3866a6433706791120000090ed0272bb5f4b413f950e4ce3e47d64e348ed0a8`

## 建议阅读顺序

共享库 · omp\_get\_max\_active\_levels、omp\_get\_cancellation、omp\_get\_max\_task\_priority。以下功能依据静态注释推断。

- [0x1a1c8](functions/0x1a1c8.c) 返回全局数据 DAT\_000421ec。
- [0x1a1d4](functions/0x1a1d4.c) 返回全局数据 DAT\_000423bc。
- [0x1a1e0](functions/0x1a1e0.c) 返回全局数据 DAT\_000423c0。

## 调用线索

[0x17824](functions/0x17824.c) → [0x19cb8](functions/0x19cb8.c) · [0x17e28](functions/0x17e28.c) → [0x19fb0](functions/0x19fb0.c) · [0x17eb4](functions/0x17eb4.c) → [0x19fb0](functions/0x19fb0.c) · [0x17f50](functions/0x17f50.c) → [0x27210](functions/0x27210.c) · [0x17f50](functions/0x17f50.c) → [0x26e7c](functions/0x26e7c.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `a3866a6433706791` 和地址查找待复核项。
