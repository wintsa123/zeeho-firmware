<!-- index_readmes.py -->

# networkmanager · ARM:LE:32:v8 · 17b986390227

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 542 · 未确认 242 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 1 · 已解释 0 · 剩余疑点 1

原件路径 `filesystems/spsdk/bin/networkmanager`

原件 SHA-256 `17b9863902276a5215ceab86267fb23b2835b773ca6c37a3cfd759f083d44667`

分析输入 SHA-256 `17b9863902276a5215ceab86267fb23b2835b773ca6c37a3cfd759f083d44667`

## 建议阅读顺序

用户态程序 · entry、\~sp、sp。以下功能依据静态注释推断。

- [0x1762c](functions/0x1762c.c) 调用 \_\_libc\_start\_main 启动 C 运行时并传入主函数入口。
- [0x17aa8](functions/0x17aa8.c) 析构 sp 对象。
- [0x17ac2](functions/0x17ac2.c) 构造 sp 对象。

## 调用线索

[0x167fc](functions/0x167fc.c) → [0x1765c](functions/0x1765c.c) · [0x17150](functions/0x17150.c) → [0x18c50](functions/0x18c50.c) · [0x17150](functions/0x17150.c) → [0x17960](functions/0x17960.c) · [0x17150](functions/0x17150.c) → [0x1e660](functions/0x1e660.c) · [0x17150](functions/0x17150.c) → [0x17a30](functions/0x17a30.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `17b9863902276a52` 和地址查找待复核项。
