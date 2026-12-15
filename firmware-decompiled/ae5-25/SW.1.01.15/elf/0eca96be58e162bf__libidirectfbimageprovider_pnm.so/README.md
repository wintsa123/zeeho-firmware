<!-- index_readmes.py -->

# libidirectfbimageprovider_pnm.so · ARM:LE:32:v8 · 0eca96be58e1

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 30 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 0 · 已判定 0 · 待运行验证 0

原件路径 `filesystems/spsdk/lib/directfb-1.6-0-pure/interfaces/IDirectFBImageProvider/libidirectfbimageprovider_pnm.so`

原件 SHA-256 `0eca96be58e162bf371530359a31e5e7878ee3faf24694e3d9cc07df73cdb3e4`

分析输入 SHA-256 `0eca96be58e162bf371530359a31e5e7878ee3faf24694e3d9cc07df73cdb3e4`

## 建议阅读顺序

DirectFB 图像与媒体。以下功能依据静态注释推断。

- [0x10948](functions/0x10948.c) 实现 IDirectFBImageProvider\_PNM\_dtor：处理相关业务逻辑；操作全局量 LAB\_000108a4、PTR\_s\_HxDpG\_00022070。
- [0x10954](functions/0x10954.c) 实现 IDirectFBImageProvider\_PNM\_ctor：处理相关业务逻辑；操作全局量 LAB\_00010908、PTR\_s\_HxDpG\_00022070。
- [0x10b18](functions/0x10b18.c) 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 direct\_free，根据条件分支处理，读写参数对象字段，返回处理结果。

## 调用线索

[0x10844](functions/0x10844.c) → [0x10960](functions/0x10960.c) · [0x109e4](functions/0x109e4.c) → [0x10984](functions/0x10984.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `0eca96be58e162bf` 和地址查找待复核项。
