<!-- index_readmes.py -->

# libgomp.so.1.0.0 · ARM:LE:32:v8 · a3866a643370

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 640 · 未确认 428 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 16 · 已解释 0 · 剩余疑点 16

原件路径 `filesystems/rootfs/lib/libgomp.so.1.0.0`

原件 SHA-256 `a3866a6433706791120000090ed0272bb5f4b413f950e4ce3e47d64e348ed0a8`

分析输入 SHA-256 `a3866a6433706791120000090ed0272bb5f4b413f950e4ce3e47d64e348ed0a8`

## 建议阅读顺序

共享库 · omp\_get\_max\_active\_levels。以下功能依据静态注释推断。

- [0x19d80](functions/0x19d80.c) 按请求长度分配内存，失败时报告所需字节数并终止，成功返回分配地址。
- [0x2e7c8](functions/0x2e7c8.c) 解析线程亲和性格式串，依次拼接文字、转义百分号及线程字段，返回所需总长度。
- [0x1a1c8](functions/0x1a1c8.c) 返回全局数据 DAT\_000421ec。

## 调用线索

[0x19d80](functions/0x19d80.c) → [0x19fd8](functions/0x19fd8.c) · [0x2e7c8](functions/0x2e7c8.c) → [0x2e650](functions/0x2e650.c) · [0x2e7c8](functions/0x2e7c8.c) → [0x19fd8](functions/0x19fd8.c) · [0x2e7c8](functions/0x2e7c8.c) → [0x2774c](functions/0x2774c.c) · [0x2e7c8](functions/0x2e7c8.c) → [0x2e520](functions/0x2e520.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `a3866a6433706791` 和地址查找待复核项。
