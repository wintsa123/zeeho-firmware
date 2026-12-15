<!-- index_readmes.py -->

# libpfc_service.so · ARM:LE:32:v8 · 5f29ff49bac1

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 420 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 0 · 已判定 0 · 待运行验证 0

原件路径 `filesystems/spsdk/lib/libpfc_service.so`

原件 SHA-256 `5f29ff49bac16b613f56ee68cbf114886cb274a72915bc46a80919f641b1ccd5`

分析输入 SHA-256 `5f29ff49bac16b613f56ee68cbf114886cb274a72915bc46a80919f641b1ccd5`

## 建议阅读顺序

共享库 · DataCallback、asInterface、Stop\_Animation\_Logo。以下功能依据静态注释推断。

- [0x1cf00](functions/0x1cf00.c) 实现 DataCallback：处理相关业务逻辑；调用 BpPlfCtrlCallback::DataCallback、android::Parcel::Parcel、spplfctrl::IPlfCtrlCallback::getInterfaceDescriptor、android::Parcel::writeInterfaceToken、android::Parcel::writeInt32，读写参数对象字段，返回处理结果。
- [0x1d33c](functions/0x1d33c.c) 实现 asInterface：处理相关业务逻辑；调用 spplfctrl::IPlfCtrlCallback::asInterface、android::RefBase::incStrong、android::RefBase::decStrong、sp、operator\_new，根据条件分支处理，返回处理结果。
- [0x1d5e2](functions/0x1d5e2.c) 实现 Stop\_Animation\_Logo：清理、释放相关资源或注销对象；调用 BpPlatformControl::Stop\_Animation\_Logo、android::Parcel::Parcel、spplfctrl::IPlatformControl::getInterfaceDescriptor、android::Parcel::writeInterfaceToken、android::Parcel::readInt32，返回处理结果。

## 调用线索

[0x1c448](functions/0x1c448.c) → [0x1cd9c](functions/0x1cd9c.c) · [0x1ce20](functions/0x1ce20.c) → [0x1cdc0](functions/0x1cdc0.c) · [0x21640](functions/0x21640.c) → [0x2156c](functions/0x2156c.c) · [0x216d0](functions/0x216d0.c) → [0x2156c](functions/0x2156c.c) · [0x21760](functions/0x21760.c) → [0x2156c](functions/0x2156c.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `5f29ff49bac16b61` 和地址查找待复核项。
