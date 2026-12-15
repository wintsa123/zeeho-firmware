<!-- index_readmes.py -->

# libmodule_bluetooth_service.so · ARM:LE:32:v8 · 48e37e7ce296

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 217 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 0 · 已判定 0 · 待运行验证 0

原件路径 `filesystems/spsdk/lib/libmodule_bluetooth_service.so`

原件 SHA-256 `48e37e7ce2962d5f1cbe13f03959362f3a329ac53ec7aa4cd89f4409a9850496`

分析输入 SHA-256 `48e37e7ce2962d5f1cbe13f03959362f3a329ac53ec7aa4cd89f4409a9850496`

## 建议阅读顺序

共享库 · btSrv\_startAutoConnectionAddr、btSrv\_setBondedDevice、btSrv\_isScoAudioOn。以下功能依据静态注释推断。

- [0x1f864](functions/0x1f864.c) 实现 btSrv\_startAutoConnectionAddr：初始化、分配或创建对象并建立所需关联；调用 spbt::RG440\_BlueTooth::btSrv\_startAutoConnectionAddr、\_\_android\_log\_print、pstBtAddr、BTSrv\_startAutoConnectionAddr，使用字符串 "RG440\_BlueTooth"，返回处理结果。
- [0x1f8b0](functions/0x1f8b0.c) 实现 btSrv\_setBondedDevice：设置、写入或发送数据；调用 spbt::RG440\_BlueTooth::btSrv\_setBondedDevice、\_\_android\_log\_print、BTSrv\_setBondedDevice，使用字符串 "RG440\_BlueTooth"，返回处理结果。
- [0x1f8ec](functions/0x1f8ec.c) 实现 btSrv\_isScoAudioOn：检查条件或比较数据并返回判断结果；调用 spbt::RG440\_BlueTooth::btSrv\_isScoAudioOn、\_\_android\_log\_print、BTSrv\_isScoAudioOn，使用字符串 "RG440\_BlueTooth"，返回处理结果。

## 调用线索

[0x1ecc4](functions/0x1ecc4.c) → [0x1f634](functions/0x1f634.c) · [0x1f6b8](functions/0x1f6b8.c) → [0x1f658](functions/0x1f658.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `48e37e7ce2962d5f` 和地址查找待复核项。
