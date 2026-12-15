<!-- index_readmes.py -->

# libidirectfbimageprovider_mpeg2.so · ARM:LE:32:v8 · 2615e619dbfe

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 117 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 2 · 已判定 2 · 待运行验证 0

原件路径 `filesystems/spsdk/lib/directfb-1.6-0-pure/interfaces/IDirectFBImageProvider/libidirectfbimageprovider_mpeg2.so`

原件 SHA-256 `2615e619dbfe095fb4641c60773b8b627ffc2d63014a6b3b2f9d522a814df803`

分析输入 SHA-256 `2615e619dbfe095fb4641c60773b8b627ffc2d63014a6b3b2f9d522a814df803`

## 建议阅读顺序

DirectFB 图像与媒体。以下功能依据静态注释推断。

- [0x11878](functions/0x11878.c) 实现 IDirectFBImageProvider\_MPEG2\_dtor：处理相关业务逻辑；操作全局量 LAB\_000116a8、PTR\_s\_HxDpG\_00028150。
- [0x11884](functions/0x11884.c) 实现 IDirectFBImageProvider\_MPEG2\_ctor：处理相关业务逻辑；操作全局量 LAB\_000117a4、PTR\_s\_HxDpG\_00028150。
- [0x11ce4](functions/0x11ce4.c) 实现 MPEG2\_Fill\_Buffer：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x674、0x684、0x800。

## 调用线索

[0x11560](functions/0x11560.c) → [0x11890](functions/0x11890.c) · [0x11914](functions/0x11914.c) → [0x118b4](functions/0x118b4.c) · [0x12798](functions/0x12798.c) → [0x12748](functions/0x12748.c) · [0x12834](functions/0x12834.c) → [0x15ce0](functions/0x15ce0.c) · [0x12dcc](functions/0x12dcc.c) → [0x12748](functions/0x12748.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `2615e619dbfe095f` 和地址查找待复核项。
