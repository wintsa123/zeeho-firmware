<!-- index_readmes.py -->

# libvideoin_service.so · ARM:LE:32:v8 · c12692357bc8

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 299 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 0 · 已判定 0 · 待运行验证 0

原件路径 `filesystems/spsdk/lib/libvideoin_service.so`

原件 SHA-256 `c12692357bc826a3fd233f7920c750353937fdd8153ec7b9385dbda0adc068f4`

分析输入 SHA-256 `c12692357bc826a3fd233f7920c750353937fdd8153ec7b9385dbda0adc068f4`

## 建议阅读顺序

共享库 · forceTurnOffFront、readyToControlUILayer、reverseOffToFront。以下功能依据静态注释推断。

- [0x19a34](functions/0x19a34.c) 实现 forceTurnOffFront：处理相关业务逻辑；调用 videoin::BpVideoIn::forceTurnOffFront、android::Parcel::Parcel、IVideoIn::getInterfaceDescriptor、android::Parcel::writeInterfaceToken、android::Parcel::readInt32，返回处理结果。
- [0x19afe](functions/0x19afe.c) 实现 readyToControlUILayer：处理相关业务逻辑；调用 videoin::BpVideoIn::readyToControlUILayer、android::Parcel::Parcel、IVideoIn::getInterfaceDescriptor、android::Parcel::writeInterfaceToken、android::Parcel::readInt32，返回处理结果。
- [0x19eb4](functions/0x19eb4.c) 实现 reverseOffToFront：处理相关业务逻辑；调用 videoin::BpVideoIn::reverseOffToFront、android::Parcel::Parcel、IVideoIn::getInterfaceDescriptor、android::Parcel::writeInterfaceToken、android::Parcel::writeInt32，读写参数对象字段，返回处理结果。

## 调用线索

[0x19364](functions/0x19364.c) → [0x198d0](functions/0x198d0.c) · [0x19954](functions/0x19954.c) → [0x198f4](functions/0x198f4.c) · [0x1d2e8](functions/0x1d2e8.c) → [0x1ca6e](functions/0x1ca6e.c) · [0x1d460](functions/0x1d460.c) → [0x1ca6e](functions/0x1ca6e.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `c12692357bc826a3` 和地址查找待复核项。
