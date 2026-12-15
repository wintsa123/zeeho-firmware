<!-- index_readmes.py -->

# libidirectfbfont_ft2.so · ARM:LE:32:v8 · 811bcafd45ec

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 47 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 1 · 已判定 1 · 待运行验证 0

原件路径 `filesystems/spsdk/lib/directfb-1.6-0-pure/interfaces/IDirectFBFont/libidirectfbfont_ft2.so`

原件 SHA-256 `811bcafd45eca177f7931cd78a301536e7db8b372a1828f0849f52876b19b290`

分析输入 SHA-256 `811bcafd45eca177f7931cd78a301536e7db8b372a1828f0849f52876b19b290`

## 建议阅读顺序

DirectFB 图像与媒体。以下功能依据静态注释推断。

- [0x10dd0](functions/0x10dd0.c) 实现 IDirectFBFont\_FT2\_dtor：处理相关业务逻辑；操作全局量 LAB\_00010cc8、PTR\_s\_HxDpG\_000240b0。
- [0x10ddc](functions/0x10ddc.c) 实现 IDirectFBFont\_FT2\_ctor：处理相关业务逻辑；操作全局量 LAB\_00010d6c、PTR\_s\_HxDpG\_000240b0。
- [0x10f34](functions/0x10f34.c) 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 direct\_free，根据条件分支处理，读写参数对象字段，返回处理结果。

## 调用线索

[0x10c2c](functions/0x10c2c.c) → [0x10de8](functions/0x10de8.c) · [0x10e6c](functions/0x10e6c.c) → [0x10e0c](functions/0x10e0c.c) · [0x1132c](functions/0x1132c.c) → [0x129d8](functions/0x129d8.c) · [0x12374](functions/0x12374.c) → [0x122fc](functions/0x122fc.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `811bcafd45eca177` 和地址查找待复核项。
