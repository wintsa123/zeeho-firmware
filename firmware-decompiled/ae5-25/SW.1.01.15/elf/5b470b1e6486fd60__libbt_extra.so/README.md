<!-- index_readmes.py -->

# libbt_extra.so · ARM:LE:32:v8 · 5b470b1e6486

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 288 · 未确认 126 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 34 · 已解释 0 · 剩余疑点 34

原件路径 `filesystems/spsdk/lib/libbt_extra.so`

原件 SHA-256 `5b470b1e6486fd60f80ef86fae24a7936a70b4c57e598b8a3cb1c3644a5a35ae`

分析输入 SHA-256 `5b470b1e6486fd60f80ef86fae24a7936a70b4c57e598b8a3cb1c3644a5a35ae`

## 建议阅读顺序

蓝牙服务。以下功能依据静态注释推断。

- [0x15090](functions/0x15090.c) 从首参数 +4 取出转发对象，保留 r1 至 r3，经 0x148fc 尾跳到 ISettingSourceAdaptee::impl\_enablePcmHwInterface(bool)，本件目标 0x19510。伪代码可能省略透传参数。
- [0x14cf4](functions/0x14cf4.c) ELF 退出清理，0x2c300 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x14c48 调用 \_\_cxa\_finalize，再调用 0x14c94 并将该字节置 1。
- [0x148fc](functions/0x148fc.c) 0x15090 的过程链接表入口，通过槽 0x2c0f0 转发到 ISettingSourceAdaptee::impl\_enablePcmHwInterface(bool)，本件定义在 0x19510。

## 调用线索

[0x14cf4](functions/0x14cf4.c) → [0x14c94](functions/0x14c94.c) · [0x14600](functions/0x14600.c) → [0x14c70](functions/0x14c70.c) · [0x18238](functions/0x18238.c) → [0x18124](functions/0x18124.c) · [0x18238](functions/0x18238.c) → [0x18164](functions/0x18164.c) · [0x182c0](functions/0x182c0.c) → [0x18124](functions/0x18124.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。
