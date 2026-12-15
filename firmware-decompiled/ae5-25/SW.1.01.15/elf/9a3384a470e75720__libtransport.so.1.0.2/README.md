<!-- index_readmes.py -->

# libtransport.so.1.0.2 · ARM:LE:32:v8 · 9a3384a470e7

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 38 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 1 · 已判定 0 · 待运行验证 1

原件路径 `filesystems/spsdk/lib/libtransport.so.1.0.2`

原件 SHA-256 `9a3384a470e75720f76871ffffc4c2366098fdc4e9ddca66ea9cf6f75bfdc0df`

分析输入 SHA-256 `9a3384a470e75720f76871ffffc4c2366098fdc4e9ddca66ea9cf6f75bfdc0df`

## 建议阅读顺序

共享库 · tc\_get\_status、tc\_data\_send、tc\_create。以下功能依据静态注释推断。

- [0x10fa8](functions/0x10fa8.c) 实现 tc\_get\_status：中止执行流程或报告断言失败；调用 \_\_assert\_fail，使用字符串 "handle\_ptr"，根据条件分支处理，读写参数对象字段。
- [0x10fd0](functions/0x10fd0.c) 实现 tc\_data\_send：中止执行流程或报告断言失败；调用 \_\_assert\_fail、tc\_get\_status、write、\_\_errno\_location、\_\_android\_log\_print，使用字符串 "NULL != tc\_handle"，并访问全局量 LAB\_00010fec，根据条件分支处理。
- [0x11104](functions/0x11104.c) 实现 tc\_create：中止执行流程或报告断言失败；调用 \_\_android\_log\_print、malloc、memset、strcpy、pthread\_create，使用字符串 "tc\_param"，并访问全局量 LAB\_0001111c，根据条件分支处理。

## 调用线索

[0x10fd0](functions/0x10fd0.c) → [0x108f0](functions/0x108f0.c) · [0x106f0](functions/0x106f0.c) → [0x10828](functions/0x10828.c) · [0x108ac](functions/0x108ac.c) → [0x1084c](functions/0x1084c.c) · [0x10ae4](functions/0x10ae4.c) → [0x10960](functions/0x10960.c) · [0x10ae4](functions/0x10ae4.c) → [0x109a8](functions/0x109a8.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `9a3384a470e75720` 和地址查找待复核项。
