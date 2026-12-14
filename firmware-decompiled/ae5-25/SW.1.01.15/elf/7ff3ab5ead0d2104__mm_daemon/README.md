<!-- index_readmes.py -->

# mm_daemon · ARM:LE:32:v8 · 7ff3ab5ead0d

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 219 · 未确认 93 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 0 · 已解释 0 · 剩余疑点 0

原件路径 `filesystems/spsdk/bin/mm_daemon`

原件 SHA-256 `7ff3ab5ead0d21042ffee37a360e02552f29a024259a0fef924502b56d2875aa`

分析输入 SHA-256 `7ff3ab5ead0d21042ffee37a360e02552f29a024259a0fef924502b56d2875aa`

## 建议阅读顺序

用户态程序 · entry、\~Autolock、lock。以下功能依据静态注释推断。

- [0x11750](functions/0x11750.c) 调用 \_\_libc\_start\_main 启动 C 运行时并传入主函数入口。
- [0x14632](functions/0x14632.c) 析构 Autolock 对象。
- [0x14684](functions/0x14684.c) 调用 pthread\_mutex\_lock 获取互斥锁。

## 调用线索

[0x14632](functions/0x14632.c) → [0x146a0](functions/0x146a0.c) · [0x11418](functions/0x11418.c) → [0x11780](functions/0x11780.c) · [0x117f4](functions/0x117f4.c) → [0x117a4](functions/0x117a4.c) · [0x11826](functions/0x11826.c) → [0x11810](functions/0x11810.c) · [0x11b7c](functions/0x11b7c.c) → [0x1206c](functions/0x1206c.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `7ff3ab5ead0d2104` 和地址查找待复核项。
