<!-- index_readmes.py -->

# libdisp_service.so · ARM:LE:32:v8 · 1937452567f3

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 369 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 0 · 已判定 0 · 待运行验证 0

原件路径 `filesystems/spsdk/lib/libdisp_service.so`

原件 SHA-256 `1937452567f3af3ce6c6dbbd3bdd4bebd8c9495c973f54ef2e9687b16f08ed33`

分析输入 SHA-256 `1937452567f3af3ce6c6dbbd3bdd4bebd8c9495c973f54ef2e9687b16f08ed33`

## 建议阅读顺序

共享库 · SetOSDWindowScaling、SetColortemp、SetSharpness。以下功能依据静态注释推断。

- [0x1b4f6](functions/0x1b4f6.c) 实现 SetOSDWindowScaling：设置、写入或发送数据；调用 BpDispControl::SetOSDWindowScaling、android::Parcel::Parcel、dispctrl::IDispControl::getInterfaceDescriptor、android::Parcel::writeInterfaceToken、android::Parcel::writeInt32，读写参数对象字段，返回处理结果。
- [0x1b58c](functions/0x1b58c.c) 实现 SetColortemp：设置、写入或发送数据；调用 BpDispControl::SetColortemp、android::Parcel::Parcel、dispctrl::IDispControl::getInterfaceDescriptor、android::Parcel::writeInterfaceToken、android::Parcel::writeInt32，读写参数对象字段，返回处理结果。
- [0x1b632](functions/0x1b632.c) 实现 SetSharpness：设置、写入或发送数据；调用 BpDispControl::SetSharpness、android::Parcel::Parcel、dispctrl::IDispControl::getInterfaceDescriptor、android::Parcel::writeInterfaceToken、android::Parcel::writeInt32，读写参数对象字段，返回处理结果。

## 调用线索

[0x1ad44](functions/0x1ad44.c) → [0x1b400](functions/0x1b400.c) · [0x1b484](functions/0x1b484.c) → [0x1b424](functions/0x1b424.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `1937452567f3af3c` 和地址查找待复核项。
