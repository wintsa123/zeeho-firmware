<!-- index_readmes.py -->

# uchardet · ARM:LE:32:v8 · c9e22d66f5bf

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 37 · 未确认 4 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 0 · 已解释 0 · 剩余疑点 0

原件路径 `filesystems/spsdk/bin/uchardet`

原件 SHA-256 `c9e22d66f5bf721fd6e879113bbbfb353bb3e14a00dbfc46f250351a17bb4cd8`

分析输入 SHA-256 `c9e22d66f5bf721fd6e879113bbbfb353bb3e14a00dbfc46f250351a17bb4cd8`

## 建议阅读顺序

应用、系统库和驱动 · \_start、\_FINI\_0、show\_version。以下功能依据静态注释推断。

- [0x10c48](functions/0x10c48.c) 调用 \_\_libc\_start\_main 启动 C 运行时并传入主函数入口。
- [0x10cec](functions/0x10cec.c) ELF 退出清理，0x220ac 标记非零时直接返回，否则调用 0x10c9c 并将该字节置 1。
- [0x10dba](functions/0x10dba.c) 显示 version。

## 调用线索

[0x10cec](functions/0x10cec.c) → [0x10c9c](functions/0x10c9c.c) · [0x10b20](functions/0x10b20.c) → [0x10c78](functions/0x10c78.c) · [0x10e1c](functions/0x10e1c.c) → [0x10dba](functions/0x10dba.c) · [0x10e70](functions/0x10e70.c) → [0x10d08](functions/0x10d08.c) · [0x10e70](functions/0x10e70.c) → [0x10dba](functions/0x10dba.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。
