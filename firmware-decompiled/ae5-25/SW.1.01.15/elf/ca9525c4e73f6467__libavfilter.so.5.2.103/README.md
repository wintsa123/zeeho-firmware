<!-- index_readmes.py -->

# libavfilter.so.5.2.103 · ARM:LE:32:v8 · ca9525c4e73f

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 676 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 6 · 已判定 4 · 待运行验证 2

原件路径 `filesystems/spsdk/lib/libavfilter.so.5.2.103`

原件 SHA-256 `ca9525c4e73f64673340a4c6d67d1b68cb340aa7c9f559fbd039f9b51fe5b233`

分析输入 SHA-256 `ca9525c4e73f64673340a4c6d67d1b68cb340aa7c9f559fbd039f9b51fe5b233`

## 建议阅读顺序

音视频处理。以下功能依据静态注释推断。

- [0x33c84](functions/0x33c84.c) 实现 avfilter\_register\_all：初始化、分配或创建对象并建立所需关联；调用 avfilter\_register，操作全局量 DAT\_000b8918、PTR\_s\_adelay\_000b6760，根据条件分支处理。
- [0x3466c](functions/0x3466c.c) 实现 avfilter\_ref\_get\_channels：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，返回处理结果。
- [0x3474c](functions/0x3474c.c) 实现 avfilter\_get\_audio\_buffer\_ref\_from\_arrays\_channels：中止执行流程或报告断言失败；调用 av\_mallocz、av\_log、abort、av\_get\_channel\_layout\_nb\_channels、av\_sample\_fmt\_is\_planar，使用字符串 "Assertion %s failed at %s:%d "，并访问全局量 LAB\_000348a0，根据条件分支处理。

## 调用线索

[0x33c84](functions/0x33c84.c) → [0x392a8](functions/0x392a8.c) · [0x3474c](functions/0x3474c.c) → [0x7cd68](functions/0x7cd68.c) · [0x1e6a4](functions/0x1e6a4.c) → [0x272a0](functions/0x272a0.c) · [0x1f710](functions/0x1f710.c) → [0x3fe9c](functions/0x3fe9c.c) · [0x1f710](functions/0x1f710.c) → [0x3fef0](functions/0x3fef0.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `ca9525c4e73f6467` 和地址查找待复核项。
