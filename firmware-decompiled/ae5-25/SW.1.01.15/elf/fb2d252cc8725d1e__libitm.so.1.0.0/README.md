<!-- index_readmes.py -->

# libitm.so.1.0.0 · ARM:LE:32:v8 · fb2d252cc872

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 301 · 未确认 241 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 72 · 已解释 1 · 剩余疑点 71

原件路径 `filesystems/rootfs/lib/libitm.so.1.0.0`

原件 SHA-256 `fb2d252cc8725d1e031da6499cb5a1808477b97e2c6090937830f15b38f5620b`

分析输入 SHA-256 `fb2d252cc8725d1e031da6499cb5a1808477b97e2c6090937830f15b38f5620b`

## 建议阅读顺序

共享库。以下功能依据静态注释推断。

- [0x15a88](functions/0x15a88.c) 回滚并轮询事务方法状态，按事务属性选择 9 或 10 作为恢复现场的返回值。
- [0x15b04](functions/0x15b04.c) 检查事务中止原因并回滚，用原帧或栈上的 0x98 字节副本恢复上下文。
- [0x17028](functions/0x17028.c) 保存事务上下文，按 0x40 和 0x200 两项能力位分别保存浮点和协处理器寄存器，向 0x15c6c 传递帧地址。

## 调用线索

[0x15a88](functions/0x15a88.c) → [0x157d0](functions/0x157d0.c) · [0x15a88](functions/0x15a88.c) → [0x167e0](functions/0x167e0.c) · [0x15a88](functions/0x15a88.c) → [0x17070](functions/0x17070.c) · [0x15a88](functions/0x15a88.c) → [0x16c34](functions/0x16c34.c) · [0x15b04](functions/0x15b04.c) → [0x157d0](functions/0x157d0.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `fb2d252cc8725d1e` 和地址查找待复核项。
