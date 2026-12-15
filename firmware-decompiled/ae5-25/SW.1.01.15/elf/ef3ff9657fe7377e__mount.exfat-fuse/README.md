<!-- index_readmes.py -->

# mount.exfat-fuse · ARM:LE:32:v8 · ef3ff9657fe7

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 145 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 3 · 已判定 3 · 待运行验证 0

原件路径 `filesystems/rootfs/sbin/mount.exfat-fuse`

原件 SHA-256 `ef3ff9657fe7377e3227b243b5ca70c98eb0c04f659dc27bcd79ccf49f80b3af`

分析输入 SHA-256 `ef3ff9657fe7377e3227b243b5ca70c98eb0c04f659dc27bcd79ccf49f80b3af`

## 建议阅读顺序

用户态程序 · entry。以下功能依据静态注释推断。

- [0x11480](functions/0x11480.c) 调用 \_\_libc\_start\_main 启动 C 运行时并传入主函数入口。
- [0x11218](functions/0x11218.c) 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 block、printf、strdup、FUN\_000126dc、getopt，使用字符串 "FUSE exfat %s "，并访问全局量 LAB\_0001124a，根据条件分支处理。
- [0x1158c](functions/0x1158c.c) 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strlen、realloc、free、FUN\_000126dc、strcat，使用字符串 "failed to reallocate options string"，根据条件分支处理，返回处理结果。

## 调用线索

[0x11218](functions/0x11218.c) → [0x126dc](functions/0x126dc.c) · [0x11218](functions/0x11218.c) → [0x12b34](functions/0x12b34.c) · [0x11218](functions/0x11218.c) → [0x1158c](functions/0x1158c.c) · [0x11218](functions/0x11218.c) → [0x12fec](functions/0x12fec.c) · [0x11218](functions/0x11218.c) → [0x115fc](functions/0x115fc.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `ef3ff9657fe7377e` 和地址查找待复核项。
