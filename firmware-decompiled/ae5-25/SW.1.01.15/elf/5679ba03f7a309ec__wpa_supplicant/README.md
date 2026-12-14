<!-- index_readmes.py -->

# wpa_supplicant · ARM:LE:32:v8 · 5679ba03f7a3

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 4,260 · 未确认 3,437 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 118 · 已解释 0 · 剩余疑点 118

原件路径 `filesystems/spsdk/bin/wpa_supplicant`

原件 SHA-256 `5679ba03f7a309ecde1a9528178d34ac95be762b01c95e467d8804b3697fcffe`

分析输入 SHA-256 `5679ba03f7a309ecde1a9528178d34ac95be762b01c95e467d8804b3697fcffe`

## 建议阅读顺序

用户态程序 · entry、free、random。以下功能依据静态注释推断。

- [0x1a22c](functions/0x1a22c.c) 调用 \_\_libc\_start\_main 启动 C 运行时并传入主函数入口。
- [0x2112a](functions/0x2112a.c) 将调用转发给外部函数 free，用于释放堆内存。
- [0x25144](functions/0x25144.c) 将调用转发给外部函数 random。

## 调用线索

[0x183d0](functions/0x183d0.c) → [0x1a25c](functions/0x1a25c.c) · [0x19f60](functions/0x19f60.c) → [0x251ec](functions/0x251ec.c) · [0x19f60](functions/0x19f60.c) → [0x252ba](functions/0x252ba.c) · [0x19f60](functions/0x19f60.c) → [0xd7f0c](functions/0xd7f0c.c) · [0x19f60](functions/0x19f60.c) → [0x25148](functions/0x25148.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `5679ba03f7a309ec` 和地址查找待复核项。
