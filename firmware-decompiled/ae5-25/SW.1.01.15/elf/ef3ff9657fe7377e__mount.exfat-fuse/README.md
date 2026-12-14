<!-- index_readmes.py -->

# mount.exfat-fuse · ARM:LE:32:v8 · ef3ff9657fe7

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 145 · 未确认 85 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 3 · 已解释 0 · 剩余疑点 3

原件路径 `filesystems/rootfs/sbin/mount.exfat-fuse`

原件 SHA-256 `ef3ff9657fe7377e3227b243b5ca70c98eb0c04f659dc27bcd79ccf49f80b3af`

分析输入 SHA-256 `ef3ff9657fe7377e3227b243b5ca70c98eb0c04f659dc27bcd79ccf49f80b3af`

## 建议阅读顺序

用户态程序 · entry。以下功能依据静态注释推断。

- [0x11480](functions/0x11480.c) 调用 \_\_libc\_start\_main 启动 C 运行时并传入主函数入口。
- [0x114b0](functions/0x114b0.c) 将调用转交给 \_\_gmon\_start\_\_，不传入参数。
- [0x114d4](functions/0x114d4.c) 直接返回，伪代码中未见其他操作。

## 调用线索

[0x10f70](functions/0x10f70.c) → [0x114b0](functions/0x114b0.c) · [0x11218](functions/0x11218.c) → [0x126dc](functions/0x126dc.c) · [0x11218](functions/0x11218.c) → [0x12b34](functions/0x12b34.c) · [0x11218](functions/0x11218.c) → [0x1158c](functions/0x1158c.c) · [0x11218](functions/0x11218.c) → [0x12fec](functions/0x12fec.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `ef3ff9657fe7377e` 和地址查找待复核项。
