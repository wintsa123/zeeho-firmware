<!-- index_readmes.py -->

# libdevice_detector_2_0.so.0.0.0 · ARM:LE:32:v8 · d4b78d66072a

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 95 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 2 · 已判定 0 · 待运行验证 2

原件路径 `filesystems/spsdk/lib/libdevice_detector_2_0.so.0.0.0`

原件 SHA-256 `d4b78d66072ad675d49b48286e339b0fd9ea916bdcb36dac35ccdd3b619b85f2`

分析输入 SHA-256 `d4b78d66072ad675d49b48286e339b0fd9ea916bdcb36dac35ccdd3b619b85f2`

## 建议阅读顺序

共享库 · stop、start、dec。以下功能依据静态注释推断。

- [0x12702](functions/0x12702.c) 实现 stop：清理、释放相关资源或注销对象；调用 splus\_detector::DeviceDetectorImpl::stop、splus\_pps::Subscriber::self，返回处理结果。
- [0x12712](functions/0x12712.c) 实现 start：初始化、分配或创建对象并建立所需关联；调用 splus\_detector::DeviceDetectorImpl::start、splus\_pps::Subscriber::self，返回处理结果。
- [0x12744](functions/0x12744.c) 实现 dec：处理相关业务逻辑；调用 splus\_shared\_ptr::reference\_count::dec、ExclusiveAccess、hasExclusiveAccess，包含循环遍历，返回处理结果。

## 调用线索

[0x12390](functions/0x12390.c) → [0x12638](functions/0x12638.c) · [0x126bc](functions/0x126bc.c) → [0x1265c](functions/0x1265c.c) · [0x12938](functions/0x12938.c) → [0x12730](functions/0x12730.c) · [0x129e0](functions/0x129e0.c) → [0x12730](functions/0x12730.c) · [0x12b3c](functions/0x12b3c.c) → [0x12730](functions/0x12730.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `d4b78d66072ad675` 和地址查找待复核项。
