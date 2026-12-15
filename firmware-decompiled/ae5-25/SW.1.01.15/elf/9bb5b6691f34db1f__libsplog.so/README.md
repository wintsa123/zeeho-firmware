<!-- index_readmes.py -->

# libsplog.so · ARM:LE:32:v8 · 9bb5b6691f34

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 310 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 0 · 已判定 0 · 待运行验证 0

原件路径 `filesystems/spsdk/lib/libsplog.so`

原件 SHA-256 `9bb5b6691f34db1f8c8fed65bdb86c3bb7b96f5f1222e3db5ea3a55b820ac238`

分析输入 SHA-256 `9bb5b6691f34db1f8c8fed65bdb86c3bb7b96f5f1222e3db5ea3a55b820ac238`

## 建议阅读顺序

共享库 · logCMD、flushLogBufAll、asInterface。以下功能依据静态注释推断。

- [0x16cf2](functions/0x16cf2.c) 实现 logCMD：输出日志或调试信息；调用 BpLogService::logCMD、android::Parcel::Parcel、splog::ILogService::getInterfaceDescriptor、android::Parcel::writeInterfaceToken、android::Parcel::writeInt32，根据条件分支处理，读写参数对象字段，返回处理结果。
- [0x16dd2](functions/0x16dd2.c) 实现 flushLogBufAll：复制、移动或整理数据；调用 BpLogService::flushLogBufAll、android::Parcel::Parcel、splog::ILogService::getInterfaceDescriptor、android::Parcel::writeInterfaceToken、android::Parcel::readInt32，返回处理结果。
- [0x172dc](functions/0x172dc.c) 实现 asInterface：处理相关业务逻辑；调用 splog::ILogService::asInterface、android::RefBase::incStrong、android::RefBase::decStrong、sp、operator\_new，根据条件分支处理，返回处理结果。

## 调用线索

[0x16318](functions/0x16318.c) → [0x16bfc](functions/0x16bfc.c) · [0x16c80](functions/0x16c80.c) → [0x16c20](functions/0x16c20.c) · [0x17868](functions/0x17868.c) → [0x1bbd4](functions/0x1bbd4.c) · [0x17b0c](functions/0x17b0c.c) → [0x1bbd4](functions/0x1bbd4.c) · [0x18480](functions/0x18480.c) → [0x1bbd4](functions/0x1bbd4.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `9bb5b6691f34db1f` 和地址查找待复核项。
