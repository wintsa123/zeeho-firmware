<!-- index_readmes.py -->

# libc-2.30.so · ARM:LE:32:v8 · 2d6f32ad9e0a

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 2,698 · 未确认 2,408 · 截断正文 2 · 无正文 0 · 候选 0 · 原始警告 75 · 已解释 0 · 剩余疑点 75

原件路径 `filesystems/rootfs/lib/libc-2.30.so`

原件 SHA-256 `2d6f32ad9e0a1e6416db92671f3cc20dd988a446c4119ab87f352aa34fec70e6`

分析输入 SHA-256 `2d6f32ad9e0a1e6416db92671f3cc20dd988a446c4119ab87f352aa34fec70e6`

## 建议阅读顺序

共享库 · entry、bsearch、strtol。以下功能依据静态注释推断。

- [0x41d88c08](functions/0x41d88c08.c) 功能未能确认；可见对 write、\_Exit 的调用。
- [0x41d97ee8](functions/0x41d97ee8.c) 在有序数组中按元素大小定位中点，调用比较回调缩小范围，返回匹配项指针或空指针。
- [0x41d9a1ac](functions/0x41d9a1ac.c) 读取线程相关上下文，转交内部例程将字符串按指定进制转换为有符号长整数。

## 调用线索

[0x41d88c08](functions/0x41d88c08.c) → [0x41dfd5a0](functions/0x41dfd5a0.c) · [0x41d88c08](functions/0x41d88c08.c) → [0x41de4e2c](functions/0x41de4e2c.c) · [0x41d88c08](functions/0x41d88c08.c) → [0x41e02a7c](functions/0x41e02a7c.c) · [0x41d88c08](functions/0x41d88c08.c) → [0x41e02acc](functions/0x41e02acc.c) · [0x41d88c08](functions/0x41d88c08.c) → [0x41dfcbc8](functions/0x41dfcbc8.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `2d6f32ad9e0a1e64` 和地址查找待复核项。

| 误识别地址 | 原名称 | 排除依据 |
| --- | --- | --- |
| 0x41e60228 | FUN\_41e60228 | 非代码节 .data.rel.ro |
| 0x41e604b8 | FUN\_41e604b8 | 非代码节 .data.rel.ro |
