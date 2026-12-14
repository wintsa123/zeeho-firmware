<!-- index_readmes.py -->

# libbluetoothmodule.so · ARM:LE:32:v8 · 1f61614e8cbb

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 1,292 · 未确认 306 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 18 · 已解释 0 · 剩余疑点 18

原件路径 `filesystems/spapp/lib/module/libbluetoothmodule.so`

原件 SHA-256 `1f61614e8cbbfd39080929cb1c496de568f857562fbe1f7848ecd8d72098a863`

分析输入 SHA-256 `1f61614e8cbbfd39080929cb1c496de568f857562fbe1f7848ecd8d72098a863`

## 建议阅读顺序

蓝牙设备与通话事件。以下功能依据静态注释推断。

- [0x449c4](functions/0x449c4.c) 由 BlueToothModule::qt\_metacall（0x463a8）转入，按元方法编号分派调用，支持按信号指针反查编号，包含参数类型查询。
- [0x34aac](functions/0x34aac.c) 检查蓝牙服务可用性，取已绑定设备列表并刷新在线设备状态。
- [0x37698](functions/0x37698.c) 校验蓝牙设备后分派音频回调，在对应分支尝试加锁并更新播放状态。

## 调用线索

[0x29060](functions/0x29060.c) → [0x2afb4](functions/0x2afb4.c) · [0x2b038](functions/0x2b038.c) → [0x2afd8](functions/0x2afd8.c) · [0x2b764](functions/0x2b764.c) → [0x3c8d0](functions/0x3c8d0.c) · [0x2b764](functions/0x2b764.c) → [0x3c9e8](functions/0x3c9e8.c) · [0x2b7a6](functions/0x2b7a6.c) → [0x3cc28](functions/0x3cc28.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。
