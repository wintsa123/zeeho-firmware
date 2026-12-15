<!-- index_readmes.py -->

# libQt5DBus.so.5.3.2 · ARM:LE:32:v8 · d024c878345d

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 1,714 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 1 · 已判定 0 · 待运行验证 1

原件路径 `filesystems/spsdk/qt/lib/libQt5DBus.so.5.3.2`

原件 SHA-256 `d024c878345d837a27cf13e491641c6614b5997a7e880af1f8b7d6f4f13b713c`

分析输入 SHA-256 `d024c878345d837a27cf13e491641c6614b5997a7e880af1f8b7d6f4f13b713c`

## 建议阅读顺序

Qt 框架。以下功能依据静态注释推断。

- [0x21e9c](functions/0x21e9c.c) 实现 thunk\_FUN\_00021e0e：初始化全局对象并登记析构回调；调用 DataMemoryBarrier、\_\_cxa\_guard\_acquire、QMutex::QMutex、\_\_cxa\_guard\_release、\_\_aeabi\_atexit，操作全局量 DAT\_00058ff4、DAT\_00058ff8，根据条件分支处理，返回处理结果。
- [0x21ea0](functions/0x21ea0.c) 实现 asyncCall：处理相关业务逻辑；调用 QDBusConnection::asyncCall、FUN\_00029690、QDBusPendingCall::QDBusPendingCall，根据条件分支处理，读写参数对象字段，返回处理结果。
- [0x21ece](functions/0x21ece.c) 实现 connect：初始化、分配或创建对象并建立所需关联；调用 QDBusConnection::connect、QDBusUtil::isValidInterfaceName、QDBusUtil::isValidBusName、QDBusUtil::isValidObjectPath、QReadWriteLock::lockForWrite，根据条件分支处理，读写参数对象字段，返回处理结果。

## 调用线索

[0x21ea0](functions/0x21ea0.c) → [0x29690](functions/0x29690.c) · [0x21ece](functions/0x21ece.c) → [0x2a2b8](functions/0x2a2b8.c) · [0x1fea8](functions/0x1fea8.c) → [0x21d1c](functions/0x21d1c.c) · [0x20630](functions/0x20630.c) → [0x2f1e0](functions/0x2f1e0.c) · [0x20924](functions/0x20924.c) → [0x40d00](functions/0x40d00.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `d024c878345d837a` 和地址查找待复核项。
