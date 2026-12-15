<!-- index_readmes.py -->

# libusb_client.so.2.9.0 · ARM:LE:32:v8 · 8de8b326862f

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 163 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 31 · 已判定 0 · 待运行验证 31

原件路径 `filesystems/spsdk/lib/libusb_client.so.2.9.0`

原件 SHA-256 `8de8b326862f990578741a84364e413325f22254347a64648172a7f75d72c31e`

分析输入 SHA-256 `8de8b326862f990578741a84364e413325f22254347a64648172a7f75d72c31e`

## 建议阅读顺序

USB 服务。以下功能依据静态注释推断。

- [0x142f0](functions/0x142f0.c) 实现 requestHiCarNcmSwitch：处理相关业务逻辑；调用 usb::UsbManager::requestHiCarNcmSwitch，返回处理结果。
- [0x14304](functions/0x14304.c) 实现 getUsbSerialNumber\[abi:cxx11\]：查询、读取或获取所需数据；调用 usb::UsbManager::getUsbSerialNumber\_abi\_cxx11\_，操作全局量 DAT\_00026140，返回处理结果，反编译提示：通过 \*DAT\_00026140 + 0x68 处的函数指针间接调用。
- [0x14654](functions/0x14654.c) 实现 binderDied：处理相关业务逻辑；调用 usb::UsbManagerDeathNotifier::binderDied、\_\_android\_log\_print、exit，使用字符串 "UsbManager"，返回处理结果。

## 调用线索

[0x13c34](functions/0x13c34.c) → [0x13fac](functions/0x13fac.c) · [0x14030](functions/0x14030.c) → [0x13fd0](functions/0x13fd0.c) · [0x14b0c](functions/0x14b0c.c) → [0x1484c](functions/0x1484c.c) · [0x14d58](functions/0x14d58.c) → [0x1484c](functions/0x1484c.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `8de8b326862f9905` 和地址查找待复核项。
