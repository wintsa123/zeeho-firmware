<!-- index_readmes.py -->

# libdiscplayer_service.so · ARM:LE:32:v8 · dd463cce63d2

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 691 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 0 · 已判定 0 · 待运行验证 0

原件路径 `filesystems/spsdk/lib/libdiscplayer_service.so`

原件 SHA-256 `dd463cce63d23d26408765040e12777fc0f2ea69fb6fbe28f63cab8a08e3f8fc`

分析输入 SHA-256 `dd463cce63d23d26408765040e12777fc0f2ea69fb6fbe28f63cab8a08e3f8fc`

## 建议阅读顺序

共享库 · DVDCCBufCtrlCallbackFunc、DVDVRCallbackFunc、VCDCallbackFunc。以下功能依据静态注释推断。

- [0x29cac](functions/0x29cac.c) 实现 DVDCCBufCtrlCallbackFunc：处理相关业务逻辑；调用 BpDiscPlayerCallback::DVDCCBufCtrlCallbackFunc、android::Parcel::Parcel、spdiscplayer::IDiscPlayerCallback::getInterfaceDescriptor、android::Parcel::writeInterfaceToken、android::Parcel::writeInt32，使用字符串 "DiscPlayerServer…
- [0x29d44](functions/0x29d44.c) 实现 DVDVRCallbackFunc：处理相关业务逻辑；调用 BpDiscPlayerCallback::DVDVRCallbackFunc、android::Parcel::Parcel、spdiscplayer::IDiscPlayerCallback::getInterfaceDescriptor、android::Parcel::writeInterfaceToken、android::Parcel::writeInt32，使用字符串 "DiscPlayerServer"，根据条件分支处理，读写参…
- [0x29df4](functions/0x29df4.c) 实现 VCDCallbackFunc：处理相关业务逻辑；调用 BpDiscPlayerCallback::VCDCallbackFunc、android::Parcel::Parcel、spdiscplayer::IDiscPlayerCallback::getInterfaceDescriptor、android::Parcel::writeInterfaceToken、android::Parcel::writeInt32，使用字符串 "DiscPlayerServer"，根据条件分支处理，读写参数对象字段。

## 调用线索

[0x28a10](functions/0x28a10.c) → [0x29bb4](functions/0x29bb4.c) · [0x29c38](functions/0x29c38.c) → [0x29bd8](functions/0x29bd8.c) · [0x37930](functions/0x37930.c) → [0x37918](functions/0x37918.c) · [0x379ec](functions/0x379ec.c) → [0x37918](functions/0x37918.c) · [0x37a1c](functions/0x37a1c.c) → [0x37918](functions/0x37918.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `dd463cce63d23d26` 和地址查找待复核项。
