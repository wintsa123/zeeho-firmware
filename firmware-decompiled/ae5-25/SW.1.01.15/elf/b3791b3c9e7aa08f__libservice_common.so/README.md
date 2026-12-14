<!-- index_readmes.py -->

# libservice_common.so · ARM:LE:32:v8 · b3791b3c9e7a

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 83 · 未确认 11 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 0 · 已解释 0 · 剩余疑点 0

原件路径 `filesystems/spsdk/lib/libservice_common.so`

原件 SHA-256 `b3791b3c9e7aa08f4b204f42961b3e31695051a2d46092efcfcd89ce189678b6`

分析输入 SHA-256 `b3791b3c9e7aa08f4b204f42961b3e31695051a2d46092efcfcd89ce189678b6`

## 建议阅读顺序

共享库 · CallbackManager、\~sp、find。以下功能依据静态注释推断。

- [0x11bc8](functions/0x11bc8.c) 构造 CallbackManager 对象。
- [0x11bf6](functions/0x11bf6.c) 析构 sp 对象。
- [0x11c54](functions/0x11c54.c) \_Rb\_tree：查找指定内容。

## 调用线索

[0x11894](functions/0x11894.c) → [0x11ac4](functions/0x11ac4.c) · [0x11b48](functions/0x11b48.c) → [0x11ae8](functions/0x11ae8.c) · [0x11f34](functions/0x11f34.c) → [0x11b8c](functions/0x11b8c.c) · [0x128f4](functions/0x128f4.c) → [0x11b8c](functions/0x11b8c.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `b3791b3c9e7aa08f` 和地址查找待复核项。
