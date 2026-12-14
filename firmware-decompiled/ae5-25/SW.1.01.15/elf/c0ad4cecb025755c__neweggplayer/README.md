<!-- index_readmes.py -->

# neweggplayer · ARM:LE:32:v8 · c0ad4cecb025

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 40 · 未确认 5 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 1 · 已解释 0 · 剩余疑点 1

原件路径 `filesystems/spsdk/bin/neweggplayer`

原件 SHA-256 `c0ad4cecb025755c3dbbabd5b30130bc041a61b76f8028c35e51547ced895b9b`

分析输入 SHA-256 `c0ad4cecb025755c3dbbabd5b30130bc041a61b76f8028c35e51547ced895b9b`

## 建议阅读顺序

用户态程序 · entry。以下功能依据静态注释推断。

- [0x113e0](functions/0x113e0.c) 调用 \_\_libc\_start\_main 启动 C 运行时并传入主函数入口。
- [0x11410](functions/0x11410.c) 将调用转交给 \_\_gmon\_start\_\_，不传入参数。
- [0x11434](functions/0x11434.c) 直接返回，伪代码中未见其他操作。

## 调用线索

[0x10e8c](functions/0x10e8c.c) → [0x11410](functions/0x11410.c) · [0x11058](functions/0x11058.c) → [0x11014](functions/0x11014.c) · [0x11058](functions/0x11058.c) → [0x114a0](functions/0x114a0.c) · [0x11484](functions/0x11484.c) → [0x11434](functions/0x11434.c) · [0x11884](functions/0x11884.c) → [0x10e8c](functions/0x10e8c.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `c0ad4cecb025755c` 和地址查找待复核项。
