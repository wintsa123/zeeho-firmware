<!-- index_readmes.py -->

# libm-2.30.so · ARM:LE:32:v8 · 7fcf273f6413

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 394 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 0 · 已判定 0 · 待运行验证 0

原件路径 `filesystems/rootfs/lib/libm-2.30.so`

原件 SHA-256 `7fcf273f6413c91405c6c04279cef100d0d122173023d1c316d027dab872c149`

分析输入 SHA-256 `7fcf273f6413c91405c6c04279cef100d0d122173023d1c316d027dab872c149`

## 建议阅读顺序

共享库 · entry、fegetexceptflag、fetestexcept。以下功能依据静态注释推断。

- [0x41f172d8](functions/0x41f172d8.c) 将调用转交给 \_\_gmon\_start\_\_，不传入参数。
- [0x41f173bc](functions/0x41f173bc.c) 实现 fegetexceptflag：处理相关业务逻辑；返回处理结果。
- [0x41f17490](functions/0x41f17490.c) 实现 fetestexcept：处理相关业务逻辑；返回处理结果。

## 调用线索

[0x41f17238](functions/0x41f17238.c) → [0x41f172d8](functions/0x41f172d8.c) · [0x41f1735c](functions/0x41f1735c.c) → [0x41f172fc](functions/0x41f172fc.c) · [0x41f1753c](functions/0x41f1753c.c) → [0x41f173d0](functions/0x41f173d0.c) · [0x41f1765c](functions/0x41f1765c.c) → [0x41f173d0](functions/0x41f173d0.c) · [0x41f1765c](functions/0x41f1765c.c) → [0x41f185e0](functions/0x41f185e0.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `7fcf273f6413c914` 和地址查找待复核项。
