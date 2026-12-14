<!-- index_readmes.py -->

# bt_init_client · ARM:LE:32:v8 · 66f3d5d6eec2

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 59 · 未确认 22 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 0 · 已解释 0 · 剩余疑点 0

原件路径 `filesystems/spsdk/bin/bt_init_client`

原件 SHA-256 `66f3d5d6eec2475bb11d92a3237b56cf3a3288e2b6af2750d5568eb25bf926fc`

分析输入 SHA-256 `66f3d5d6eec2475bb11d92a3237b56cf3a3288e2b6af2750d5568eb25bf926fc`

## 建议阅读顺序

用户态程序 · entry。以下功能依据静态注释推断。

- [0x10d54](functions/0x10d54.c) 调用 \_\_libc\_start\_main 启动 C 运行时并传入主函数入口。
- [0x10d84](functions/0x10d84.c) 将调用转交给 \_\_gmon\_start\_\_，不传入参数。
- [0x10da8](functions/0x10da8.c) 直接返回，伪代码中未见其他操作。

## 调用线索

[0x10c2c](functions/0x10c2c.c) → [0x10d84](functions/0x10d84.c) · [0x10df8](functions/0x10df8.c) → [0x10da8](functions/0x10da8.c) · [0x10e14](functions/0x10e14.c) → [0x111e8](functions/0x111e8.c) · [0x10e14](functions/0x10e14.c) → [0x11a38](functions/0x11a38.c) · [0x10e14](functions/0x10e14.c) → [0x117b8](functions/0x117b8.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `66f3d5d6eec2475b` 和地址查找待复核项。
