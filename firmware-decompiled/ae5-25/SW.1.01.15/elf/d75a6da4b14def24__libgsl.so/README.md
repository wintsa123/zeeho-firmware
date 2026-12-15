<!-- index_readmes.py -->

# libgsl.so · ARM:LE:32:v8 · d75a6da4b14d

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 93 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 0 · 已判定 0 · 待运行验证 0

原件路径 `filesystems/spsdk/lib/libgsl.so`

原件 SHA-256 `d75a6da4b14def248fe670cb52d7fd5ecd92254067cd7f0d9fc1e5535022c2ec`

分析输入 SHA-256 `d75a6da4b14def248fe670cb52d7fd5ecd92254067cd7f0d9fc1e5535022c2ec`

## 建议阅读顺序

共享库 · GL\_MutexCreate、GL\_MutexCreateRecursive、GL\_MutexDelete。以下功能依据静态注释推断。

- [0x11610](functions/0x11610.c) 实现 GL\_MutexCreate：初始化、分配或创建对象并建立所需关联；调用 malloc、memset、pthread\_mutex\_init、strncpy、free，根据条件分支处理，读写参数对象字段，返回处理结果。
- [0x1167c](functions/0x1167c.c) 实现 GL\_MutexCreateRecursive：初始化、分配或创建对象并建立所需关联；调用 malloc、memset、pthread\_mutex\_init、strncpy、free，根据条件分支处理，读写参数对象字段，返回处理结果。
- [0x116ec](functions/0x116ec.c) 实现 GL\_MutexDelete：清理、释放相关资源或注销对象；调用 printf、s、pthread\_mutex\_lock、pthread\_mutex\_unlock、pthread\_mutex\_destroy，使用字符串 "\[gsl\]\[gsl\]Err-%s(),line=%d: mutex id is null …"，并访问全局量 LAB\_00011714，根据条件分支处理。

## 调用线索

[0x1128c](functions/0x1128c.c) → [0x11548](functions/0x11548.c) · [0x115cc](functions/0x115cc.c) → [0x1156c](functions/0x1156c.c) · [0x11df4](functions/0x11df4.c) → [0x11f5c](functions/0x11f5c.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `d75a6da4b14def24` 和地址查找待复核项。
