<!-- index_readmes.py -->

# adbd · ARM:LE:32:v8 · b64546b9b877

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 2,337 · 未确认 1,683 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 10 · 已解释 0 · 剩余疑点 10

原件路径 `filesystems/rootfs/sbin/adbd`

原件 SHA-256 `b64546b9b8774309e7835c3f16978f338e5d8f7f5245ae77841f33841c548bfb`

分析输入 SHA-256 `b64546b9b8774309e7835c3f16978f338e5d8f7f5245ae77841f33841c548bfb`

## 建议阅读顺序

用户态程序 · entry、free。以下功能依据静态注释推断。

- [0x126e4](functions/0x126e4.c) 调用 \_\_libc\_start\_main 启动 C 运行时并传入主函数入口。
- [0x12ef4](functions/0x12ef4.c) 将调用转发给外部函数 free，用于释放堆内存。
- [0x12714](functions/0x12714.c) 将调用转交给 \_\_gmon\_start\_\_，不传入参数。

## 调用线索

[0x11dd4](functions/0x11dd4.c) → [0x12714](functions/0x12714.c) · [0x12458](functions/0x12458.c) → [0x13b0c](functions/0x13b0c.c) · [0x12788](functions/0x12788.c) → [0x12738](functions/0x12738.c) · [0x128ac](functions/0x128ac.c) → [0x148c0](functions/0x148c0.c) · [0x128ac](functions/0x128ac.c) → [0x162a8](functions/0x162a8.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `b64546b9b8774309` 和地址查找待复核项。
