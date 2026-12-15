<!-- index_readmes.py -->

# libproperty.so.2.1.0 · ARM:LE:32:v8 · e32c59ab12bd

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 50 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 0 · 已判定 0 · 待运行验证 0

原件路径 `filesystems/spsdk/lib/libproperty.so.2.1.0`

原件 SHA-256 `e32c59ab12bd391c9a10c0395e7034a87d679cb9c0aea52ee9cba9598e8b47af`

分析输入 SHA-256 `e32c59ab12bd391c9a10c0395e7034a87d679cb9c0aea52ee9cba9598e8b47af`

## 建议阅读顺序

共享库 · whitespace\_cb、PropertyOpen、PropertyClose。以下功能依据静态注释推断。

- [0x10be8](functions/0x10be8.c) 实现 whitespace\_cb：处理相关业务逻辑；调用 strcmp、strncmp，使用字符串 "html"，并访问全局量 DAT\_0001188f，根据条件分支处理。
- [0x11018](functions/0x11018.c) 实现 PropertyOpen：中止执行流程或报告断言失败；调用 \_\_assert\_fail、strlen、PropertyLogError、access、PropertyLogWarn，使用字符串 "filename"，并访问全局量 LAB\_00011070，根据条件分支处理。
- [0x11354](functions/0x11354.c) 实现 PropertyClose：中止执行流程或报告断言失败；调用 \_\_assert\_fail、mxmlDelete、free、PropertyLogWarn、pthread\_mutex\_destroy，使用字符串 "property"，并访问全局量 LAB\_00011462，根据条件分支处理。

## 调用线索

[0x10978](functions/0x10978.c) → [0x10b20](functions/0x10b20.c) · [0x10ba4](functions/0x10ba4.c) → [0x10b44](functions/0x10b44.c) · [0x114f0](functions/0x114f0.c) → [0x10f14](functions/0x10f14.c) · [0x114f0](functions/0x114f0.c) → [0x10de4](functions/0x10de4.c) · [0x11604](functions/0x11604.c) → [0x10de4](functions/0x10de4.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `e32c59ab12bd391c` 和地址查找待复核项。
