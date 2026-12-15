<!-- index_readmes.py -->

# libcorkscrew.so · ARM:LE:32:v8 · 8342156c0f5f

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 112 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 1 · 已判定 1 · 待运行验证 0

原件路径 `filesystems/spsdk/lib/libcorkscrew.so`

原件 SHA-256 `8342156c0f5f47783ba0ba7d1a54fb9cca7e2d628d19805d3b04f748345bc47e`

分析输入 SHA-256 `8342156c0f5f47783ba0ba7d1a54fb9cca7e2d628d19805d3b04f748345bc47e`

## 建议阅读顺序

共享库 · unwind\_backtrace、unwind\_backtrace\_thread、get\_backtrace\_symbols。以下功能依据静态注释推断。

- [0x11640](functions/0x11640.c) 实现 unwind\_backtrace：处理相关业务逻辑；调用 acquire\_my\_map\_info\_list、init\_memory、\_Unwind\_Backtrace、release\_my\_map\_info\_list，操作全局量 LAB\_000115f8\_1，根据条件分支处理，返回处理结果。
- [0x1168c](functions/0x1168c.c) 实现 unwind\_backtrace\_thread：处理相关业务逻辑；调用 gettid、unwind\_backtrace、memset、sigemptyset、pthread\_mutex\_lock，操作全局量 DAT\_00023124、LAB\_0001175c，根据条件分支处理，包含循环遍历。
- [0x117c0](functions/0x117c0.c) 实现 get\_backtrace\_symbols：查询、读取或获取所需数据；调用 acquire\_my\_map\_info\_list、find\_map\_info、strdup、dladdr、demangle\_symbol\_name，根据条件分支处理，包含循环遍历，读写参数对象字段。

## 调用线索

[0x111ac](functions/0x111ac.c) → [0x114e8](functions/0x114e8.c) · [0x1156c](functions/0x1156c.c) → [0x1150c](functions/0x1150c.c) · [0x11b70](functions/0x11b70.c) → [0x11b0c](functions/0x11b0c.c) · [0x11c30](functions/0x11c30.c) → [0x11b0c](functions/0x11b0c.c) · [0x11c58](functions/0x11c58.c) → [0x11b0c](functions/0x11b0c.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `8342156c0f5f4778` 和地址查找待复核项。
