<!-- index_readmes.py -->

# liblzo2.so · ARM:LE:32:v8 · 71c031e8d29f

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 176 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 0 · 已判定 0 · 待运行验证 0

原件路径 `filesystems/spsdk/lib/liblzo2.so`、`filesystems/spsdk/lib/liblzo2.so.2`

原件 SHA-256 `71c031e8d29f5087a43280fcf64f03feb7cbddb6c2a07955184834d65f2dfe2d`

分析输入 SHA-256 `71c031e8d29f5087a43280fcf64f03feb7cbddb6c2a07955184834d65f2dfe2d`

## 建议阅读顺序

共享库 · lzo1\_info、lzo1\_decompress、lzo1\_compress。以下功能依据静态注释推断。

- [0x11f64](functions/0x11f64.c) 实现 lzo1\_info：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0x8000，返回处理结果。
- [0x11f78](functions/0x11f78.c) 实现 lzo1\_decompress：处理相关业务逻辑；调用 memcpy，操作全局量 LAB\_00012002、LAB\_00012006，根据条件分支处理，包含循环遍历。
- [0x12048](functions/0x12048.c) 实现 lzo1\_compress：转换、编码或序列化数据；调用 FUN\_00011e9c、memset，操作全局量 LAB\_00012152、LAB\_000121a4，根据条件分支处理，包含循环遍历。

## 调用线索

[0x12048](functions/0x12048.c) → [0x11e9c](functions/0x11e9c.c) · [0x11c90](functions/0x11c90.c) → [0x11dd4](functions/0x11dd4.c) · [0x11e58](functions/0x11e58.c) → [0x11df8](functions/0x11df8.c) · [0x128c4](functions/0x128c4.c) → [0x12630](functions/0x12630.c) · [0x159e4](functions/0x159e4.c) → [0x155a0](functions/0x155a0.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `71c031e8d29f5087` 和地址查找待复核项。
