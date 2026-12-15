<!-- index_readmes.py -->

# libhavege.so.1.1.0 · ARM:LE:32:v8 · f95f0a3f3cdf

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 93 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 1 · 已判定 1 · 待运行验证 0

原件路径 `filesystems/spsdk/lib/libhavege.so.1.1.0`

原件 SHA-256 `f95f0a3f3cdf2fbe38ea1a2a727e70161c8aee309b4ba5063993bf3591314369`

分析输入 SHA-256 `f95f0a3f3cdf2fbe38ea1a2a727e70161c8aee309b4ba5063993bf3591314369`

## 建议阅读顺序

共享库 · havege\_create、havege\_destroy、havege\_rng。以下功能依据静态注释推断。

- [0x1143c](functions/0x1143c.c) 实现 havege\_create：初始化、分配或创建对象并建立所需关联；调用 calloc、havege\_tune、strtol、havege\_test、malloc，使用字符串 "generic"，并访问全局量 LAB\_00011110\_1，按多分支选择处理路径。
- [0x117dc](functions/0x117dc.c) 实现 havege\_destroy：清理、释放相关资源或注销对象；调用 free、havege\_nddestroy，根据条件分支处理，读写参数对象字段。
- [0x11818](functions/0x11818.c) 实现 havege\_rng：处理相关业务逻辑；调用 havege\_ndread，根据条件分支处理，包含循环遍历，读写参数对象字段。

## 调用线索

[0x10dc4](functions/0x10dc4.c) → [0x11048](functions/0x11048.c) · [0x110cc](functions/0x110cc.c) → [0x1106c](functions/0x1106c.c) · [0x11de0](functions/0x11de0.c) → [0x11d14](functions/0x11d14.c) · [0x120a0](functions/0x120a0.c) → [0x11ea8](functions/0x11ea8.c) · [0x120a0](functions/0x120a0.c) → [0x11f40](functions/0x11f40.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `f95f0a3f3cdf2fbe` 和地址查找待复核项。
