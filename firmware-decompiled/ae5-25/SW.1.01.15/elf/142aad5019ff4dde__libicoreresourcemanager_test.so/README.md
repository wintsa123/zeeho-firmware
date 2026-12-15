<!-- index_readmes.py -->

# libicoreresourcemanager_test.so · ARM:LE:32:v8 · 142aad5019ff

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 20 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 0 · 已判定 0 · 待运行验证 0

原件路径 `filesystems/spsdk/lib/directfb-1.6-0-pure/interfaces/ICoreResourceManager/libicoreresourcemanager_test.so`

原件 SHA-256 `142aad5019ff4ddee10a52210eeb8e3e03216ae4daef597e1802eadf9fcdb934`

分析输入 SHA-256 `142aad5019ff4ddee10a52210eeb8e3e03216ae4daef597e1802eadf9fcdb934`

## 建议阅读顺序

共享库 · ICoreResourceManager\_test\_dtor、ICoreResourceManager\_test\_ctor、ICoreResourceClient\_test\_Construct。以下功能依据静态注释推断。

- [0x107fc](functions/0x107fc.c) 实现 ICoreResourceManager\_test\_dtor：检查条件或比较数据并返回判断结果；操作全局量 LAB\_0001078c、PTR\_s\_HxDpG\_00022058。
- [0x10808](functions/0x10808.c) 实现 ICoreResourceManager\_test\_ctor：检查条件或比较数据并返回判断结果；操作全局量 LAB\_000107cc、PTR\_s\_HxDpG\_00022058。
- [0x10d40](functions/0x10d40.c) 实现 ICoreResourceClient\_test\_Construct：检查条件或比较数据并返回判断结果；调用 memset、direct\_calloc、fusion\_get\_fusionee\_path、direct\_messages\_info，使用字符串 "ICoreResourceClient/test: Adding ID %lu - \\'%…"，并访问全局量 LAB\_00010a60\_1，根据条件分支处理。

## 调用线索

[0x10744](functions/0x10744.c) → [0x10814](functions/0x10814.c) · [0x10898](functions/0x10898.c) → [0x10838](functions/0x10838.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `142aad5019ff4dde` 和地址查找待复核项。
