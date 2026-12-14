<!-- index_readmes.py -->

# iproxy · ARM:LE:32:v8 · 431af0d0d59c

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 72 · 未确认 14 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 0 · 已解释 0 · 剩余疑点 0

原件路径 `filesystems/spsdk/bin/iproxy`

原件 SHA-256 `431af0d0d59cc14894bad5d38c518c3b4f54f51c0db85c3e54247e6fd2e54f8f`

分析输入 SHA-256 `431af0d0d59cc14894bad5d38c518c3b4f54f51c0db85c3e54247e6fd2e54f8f`

## 建议阅读顺序

用户态程序 · entry、close。以下功能依据静态注释推断。

- [0x11694](functions/0x11694.c) 调用 \_\_libc\_start\_main 启动 C 运行时并传入主函数入口。
- [0x127bc](functions/0x127bc.c) 将调用转发给外部函数 close。
- [0x116c4](functions/0x116c4.c) 将调用转交给 \_\_gmon\_start\_\_，不传入参数。

## 调用线索

[0x10d88](functions/0x10d88.c) → [0x116c4](functions/0x116c4.c) · [0x11004](functions/0x11004.c) → [0x11af8](functions/0x11af8.c) · [0x11004](functions/0x11004.c) → [0x127a0](functions/0x127a0.c) · [0x11004](functions/0x11004.c) → [0x11ebc](functions/0x11ebc.c) · [0x11738](functions/0x11738.c) → [0x116e8](functions/0x116e8.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `431af0d0d59cc148` 和地址查找待复核项。
