<!-- index_readmes.py -->

# libnetwork_pps.so.1.1.2 · ARM:LE:32:v8 · 8703b6daab7e

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 139 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 0 · 已判定 0 · 待运行验证 0

原件路径 `filesystems/spsdk/lib/libnetwork_pps.so.1.1.2`、`filesystems/spsdk/lib/libnetwork_pps.so.1.1.3`

原件 SHA-256 `8703b6daab7ec858a1d35c3cd382a2dc4c3b6f2711c0e157db3a6415cafc74aa`

分析输入 SHA-256 `8703b6daab7ec858a1d35c3cd382a2dc4c3b6f2711c0e157db3a6415cafc74aa`

## 建议阅读顺序

共享库 · self、publishWifiApEvent、publishWifiStaEvent。以下功能依据静态注释推断。

- [0x14804](functions/0x14804.c) 实现 self：初始化全局对象并登记析构回调；调用 network\_pps::NetEventPublisher::self、DataMemoryBarrier、\_\_cxa\_guard\_acquire、\_\_cxa\_guard\_release、\_\_aeabi\_atexit，操作全局量 DAT\_0002813c、DAT\_00028140，根据条件分支处理，返回处理结果。
- [0x149f0](functions/0x149f0.c) 实现 publishWifiApEvent：设置、写入或发送数据；调用 network\_pps::NetEventPublisher::publishWifiApEvent、android::String8::String8、\_\_android\_log\_print、std::\_\_cxx11::string::append、splus\_pps::Publisher::self，使用字符串 "NetEventPublisher"，根据条件分支处理，读写参数对象字段。
- [0x14c08](functions/0x14c08.c) 实现 publishWifiStaEvent：设置、写入或发送数据；调用 network\_pps::NetEventPublisher::publishWifiStaEvent、android::String8::String8、\_\_android\_log\_print、std::\_\_cxx11::string::append、splus\_pps::Publisher::self，使用字符串 "NetEventPublisher"，根据条件分支处理，读写参数对象字段。

## 调用线索

[0x149f0](functions/0x149f0.c) → [0x1472c](functions/0x1472c.c) · [0x149f0](functions/0x149f0.c) → [0x14750](functions/0x14750.c) · [0x14c08](functions/0x14c08.c) → [0x1472c](functions/0x1472c.c) · [0x14c08](functions/0x14c08.c) → [0x14750](functions/0x14750.c) · [0x1434c](functions/0x1434c.c) → [0x14660](functions/0x14660.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `8703b6daab7ec858` 和地址查找待复核项。
