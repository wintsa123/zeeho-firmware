<!-- index_readmes.py -->

# volume_control · ARM:LE:32:v8 · 8d2bdb19a7a4

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 44 · 未确认 6 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 0 · 已解释 0 · 剩余疑点 0

原件路径 `filesystems/spsdk/bin/volume_control`

原件 SHA-256 `8d2bdb19a7a444b5df80b106b8df2e202e8b0d58cc96d208bb6e68ec2fc1dfaa`

分析输入 SHA-256 `8d2bdb19a7a444b5df80b106b8df2e202e8b0d58cc96d208bb6e68ec2fc1dfaa`

## 建议阅读顺序

用户态程序 · entry、\~sp。以下功能依据静态注释推断。

- [0x11114](functions/0x11114.c) 调用 \_\_libc\_start\_main 启动 C 运行时并传入主函数入口。
- [0x114fa](functions/0x114fa.c) 析构 sp 对象。
- [0x11514](functions/0x11514.c) 析构 sp 对象。

## 调用线索

[0x10cc8](functions/0x10cc8.c) → [0x11144](functions/0x11144.c) · [0x10e34](functions/0x10e34.c) → [0x11370](functions/0x11370.c) · [0x10e34](functions/0x10e34.c) → [0x114c4](functions/0x114c4.c) · [0x10e34](functions/0x10e34.c) → [0x1149c](functions/0x1149c.c) · [0x10e34](functions/0x10e34.c) → [0x111fc](functions/0x111fc.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `8d2bdb19a7a444b5` 和地址查找待复核项。
