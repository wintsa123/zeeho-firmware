<!-- index_readmes.py -->

# unzip · ARM:LE:32:v8 · f8df3ea69fe8

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 193 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 6 · 已判定 1 · 待运行验证 5

原件路径 `filesystems/rootfs/usr/bin/unzip`

原件 SHA-256 `f8df3ea69fe8034e132ec0344b2e28efbabd52965d11f7a8bc5bb7fc846added`

分析输入 SHA-256 `f8df3ea69fe8034e132ec0344b2e28efbabd52965d11f7a8bc5bb7fc846added`

## 建议阅读顺序

用户态程序 · entry。以下功能依据静态注释推断。

- [0x115d0](functions/0x115d0.c) 调用 \_\_libc\_start\_main 启动 C 运行时并传入主函数入口。
- [0x11690](functions/0x11690.c) 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 sprintf、memcpy、FUN\_000243e4、COPYRIGHT\_CLEAN、SYMLINKS，使用字符串 "UnZip %d.%d%d%s of %s, by Info-ZIP. Maintain…"，并访问全局量 DAT\_000d2aec，根据条件分支处理。
- [0x11a20](functions/0x11a20.c) 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 malloc、strlen、free、strcpy，操作全局量 LAB\_00011aa8、DAT\_000c18b0，根据条件分支处理，包含循环遍历。

## 调用线索

[0x11690](functions/0x11690.c) → [0x243e4](functions/0x243e4.c) · [0x111e0](functions/0x111e0.c) → [0x11600](functions/0x11600.c) · [0x11674](functions/0x11674.c) → [0x11624](functions/0x11624.c) · [0x11de8](functions/0x11de8.c) → [0x11a20](functions/0x11a20.c) · [0x11f80](functions/0x11f80.c) → [0x11e34](functions/0x11e34.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `f8df3ea69fe8034e` 和地址查找待复核项。
