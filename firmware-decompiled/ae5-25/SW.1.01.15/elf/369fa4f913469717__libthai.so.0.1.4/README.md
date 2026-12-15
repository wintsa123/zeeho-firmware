<!-- index_readmes.py -->

# libthai.so.0.1.4 · ARM:LE:32:v8 · 369fa4f91346

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 124 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 0 · 已判定 0 · 待运行验证 0

原件路径 `filesystems/spsdk/lib/libthai.so.0.1.4`

原件 SHA-256 `369fa4f9134697179816649b248c9e15a582ddd641136543b8509c9f44c271fd`

分析输入 SHA-256 `369fa4f9134697179816649b248c9e15a582ddd641136543b8509c9f44c271fd`

## 建议阅读顺序

共享库 · th\_isthai、TACio\_op、th\_normalize。以下功能依据静态注释推断。

- [0x118a4](functions/0x118a4.c) 实现 th\_isthai：处理相关业务逻辑；调用 th\_istis，根据条件分支处理，返回处理结果。
- [0x11ad4](functions/0x11ad4.c) 实现 TACio\_op：处理相关业务逻辑；返回处理结果。
- [0x11b08](functions/0x11b08.c) 实现 th\_normalize：处理相关业务逻辑；操作全局量 LAB\_00011b2e、LAB\_00011c08，按多分支选择处理路径，读写参数对象字段，使用常量 0xffffffff。

## 调用线索

[0x115e8](functions/0x115e8.c) → [0x117c0](functions/0x117c0.c) · [0x11844](functions/0x11844.c) → [0x117e4](functions/0x117e4.c) · [0x122a4](functions/0x122a4.c) → [0x120c8](functions/0x120c8.c) · [0x122bc](functions/0x122bc.c) → [0x120c8](functions/0x120c8.c) · [0x12344](functions/0x12344.c) → [0x122d4](functions/0x122d4.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `369fa4f913469717` 和地址查找待复核项。
