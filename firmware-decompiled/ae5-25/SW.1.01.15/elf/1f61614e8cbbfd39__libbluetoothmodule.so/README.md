<!-- index_readmes.py -->

# libbluetoothmodule.so · ARM:LE:32:v8 · 1f61614e8cbb

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 1,363 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 89 · 已判定 71 · 待运行验证 18

原件路径 `filesystems/spapp/lib/module/libbluetoothmodule.so`

原件 SHA-256 `1f61614e8cbbfd39080929cb1c496de568f857562fbe1f7848ecd8d72098a863`

分析输入 SHA-256 `1f61614e8cbbfd39080929cb1c496de568f857562fbe1f7848ecd8d72098a863`

## 建议阅读顺序

蓝牙设备与通话事件。以下功能依据静态注释推断。

- [0x449c4](functions/0x449c4.c) 由 BlueToothModule::qt\_metacall（0x463a8）转入，按元方法编号分派调用，支持按信号指针反查编号，包含参数类型查询。
- [0x2b6ea](functions/0x2b6ea.c) 从首参数 +0x5c 取出转发对象，保留 r1 至 r3，经 0x2a448 尾跳到 BlueToothModuleImpl::BTIMPL\_StartDiscovery()，本件目标 0x3ae5c。伪代码可能省略透传参数。
- [0x3ae5c](functions/0x3ae5c.c) 接收 0x2b6ea 经 0x2a448 转发的蓝牙发现请求，调用 spbluetooth 的 +0x4c 方法。底层非零时记录错误并返回真，零时返回假。

## 调用线索

[0x29060](functions/0x29060.c) → [0x2afb4](functions/0x2afb4.c) · [0x2b038](functions/0x2b038.c) → [0x2afd8](functions/0x2afd8.c) · [0x2bafc](functions/0x2bafc.c) → [0x2bae6](functions/0x2bae6.c) · [0x2bc6c](functions/0x2bc6c.c) → [0x2b27e](functions/0x2b27e.c) · [0x2bd20](functions/0x2bd20.c) → [0x2b27e](functions/0x2b27e.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `1f61614e8cbbfd39` 和地址查找待复核项。
