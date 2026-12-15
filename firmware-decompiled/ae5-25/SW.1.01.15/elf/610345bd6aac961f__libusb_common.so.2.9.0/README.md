<!-- index_readmes.py -->

# libusb_common.so.2.9.0 · ARM:LE:32:v8 · 610345bd6aac

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 790 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 45 · 已判定 0 · 待运行验证 45

原件路径 `filesystems/spsdk/lib/libusb_common.so.2.9.0`

原件 SHA-256 `610345bd6aac961f1934eac4ba3901e52045cf0c82008db57e18d4a268e16cf1`

分析输入 SHA-256 `610345bd6aac961f1934eac4ba3901e52045cf0c82008db57e18d4a268e16cf1`

## 建议阅读顺序

USB 服务。以下功能依据静态注释推断。

- [0x2893c](functions/0x2893c.c) 实现 startup：处理相关业务逻辑；调用 usb::BnUsbManager::startup，返回处理结果。
- [0x2894e](functions/0x2894e.c) 实现 shutdown：清理、释放相关资源或注销对象；调用 usb::BnUsbManager::shutdown，返回处理结果。
- [0x28960](functions/0x28960.c) 实现 configUsbEnumerateScheme：处理相关业务逻辑；调用 usb::BnUsbManager::configUsbEnumerateScheme，读写参数对象字段，返回处理结果。

## 调用线索

[0x27de4](functions/0x27de4.c) → [0x28858](functions/0x28858.c) · [0x288dc](functions/0x288dc.c) → [0x2887c](functions/0x2887c.c) · [0x2a5ac](functions/0x2a5ac.c) → [0x2a580](functions/0x2a580.c) · [0x2acf0](functions/0x2acf0.c) → [0x2a4a0](functions/0x2a4a0.c) · [0x2adb0](functions/0x2adb0.c) → [0x2acf0](functions/0x2acf0.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `610345bd6aac961f` 和地址查找待复核项。
