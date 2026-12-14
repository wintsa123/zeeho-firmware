<!-- index_readmes.py -->

# device_server · ARM:LE:32:v8 · 4244ea8131ae

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 659 · 未确认 326 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 1 · 已解释 0 · 剩余疑点 1

原件路径 `filesystems/spsdk/bin/device_server`

原件 SHA-256 `4244ea8131ae4c2d5b03b387657b059e0ded54c16aae7b4a842b4915f7670e8e`

分析输入 SHA-256 `4244ea8131ae4c2d5b03b387657b059e0ded54c16aae7b4a842b4915f7670e8e`

## 建议阅读顺序

用户态程序 · entry、\~sp。以下功能依据静态注释推断。

- [0x18134](functions/0x18134.c) 调用 \_\_libc\_start\_main 启动 C 运行时并传入主函数入口。
- [0x183ba](functions/0x183ba.c) 析构 sp 对象。
- [0x183d4](functions/0x183d4.c) 析构 sp 对象。

## 调用线索

[0x16df4](functions/0x16df4.c) → [0x18164](functions/0x18164.c) · [0x17a18](functions/0x17a18.c) → [0x1a64a](functions/0x1a64a.c) · [0x17a18](functions/0x17a18.c) → [0x198d6](functions/0x198d6.c) · [0x17a18](functions/0x17a18.c) → [0x23166](functions/0x23166.c) · [0x17a18](functions/0x17a18.c) → [0x183ee](functions/0x183ee.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `4244ea8131ae4c2d` 和地址查找待复核项。
