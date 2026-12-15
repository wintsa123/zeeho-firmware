<!-- index_readmes.py -->

# libusb_manager.so.2.9.0 · ARM:LE:32:v8 · f2932bfb455f

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 258 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 32 · 已判定 0 · 待运行验证 32

原件路径 `filesystems/spsdk/lib/libusb_manager.so.2.9.0`

原件 SHA-256 `f2932bfb455feaa23f4c86988ef596a0a44b42958407b3b34c7370ebf9aa345b`

分析输入 SHA-256 `f2932bfb455feaa23f4c86988ef596a0a44b42958407b3b34c7370ebf9aa345b`

## 建议阅读顺序

USB 服务。以下功能依据静态注释推断。

- [0x1697c](functions/0x1697c.c) 实现 startup：处理相关业务逻辑；调用 sp\_usb::SPUsbManagerImpl::startup，返回处理结果。
- [0x16b46](functions/0x16b46.c) 实现 requestHiCarNcmSwitch：处理相关业务逻辑；调用 sp\_usb::SPUsbManagerImpl::requestHiCarNcmSwitch，返回处理结果。
- [0x16b58](functions/0x16b58.c) 实现 getUsbSerialNumber\[abi:cxx11\]：查询、读取或获取所需数据；调用 sp\_usb::SPUsbManagerImpl::getUsbSerialNumber\_abi\_cxx11\_，读写参数对象字段，返回处理结果。

## 调用线索

[0x16588](functions/0x16588.c) → [0x168b4](functions/0x168b4.c) · [0x167ac](functions/0x167ac.c) → [0x16ebc](functions/0x16ebc.c) · [0x16828](functions/0x16828.c) → [0x16eec](functions/0x16eec.c) · [0x16938](functions/0x16938.c) → [0x168d8](functions/0x168d8.c) · [0x16ed6](functions/0x16ed6.c) → [0x16ebc](functions/0x16ebc.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `f2932bfb455feaa2` 和地址查找待复核项。
