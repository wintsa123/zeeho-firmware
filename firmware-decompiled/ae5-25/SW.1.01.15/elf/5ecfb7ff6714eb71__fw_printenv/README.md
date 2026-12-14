<!-- index_readmes.py -->

# fw_printenv · ARM:LE:32:v8 · 5ecfb7ff6714

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 77 · 未确认 31 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 1 · 已解释 0 · 剩余疑点 1

原件路径 `filesystems/rootfs/sbin/fw_printenv`

原件 SHA-256 `5ecfb7ff6714eb7153a3fcc7e44f39e80eb2e0964f4dff8476fbd23fa2ddda22`

分析输入 SHA-256 `5ecfb7ff6714eb7153a3fcc7e44f39e80eb2e0964f4dff8476fbd23fa2ddda22`

## 建议阅读顺序

应用、系统库和驱动 · entry、\_FINI\_0、\_DT\_INIT。以下功能依据静态注释推断。

- [0x10dc4](functions/0x10dc4.c) 调用 \_\_libc\_start\_main 启动 C 运行时并传入主函数入口。
- [0x10e68](functions/0x10e68.c) ELF 退出清理，0x24144 标记非零时直接返回，否则调用 0x10e18 并将该字节置 1。
- [0x10a40](functions/0x10a40.c) 将调用转交给 FUN\_00010df4，不传入参数。

## 调用线索

[0x10a40](functions/0x10a40.c) → [0x10df4](functions/0x10df4.c) · [0x10e68](functions/0x10e68.c) → [0x10e18](functions/0x10e18.c) · [0x10c38](functions/0x10c38.c) → [0x11e6c](functions/0x11e6c.c) · [0x10c38](functions/0x10c38.c) → [0x12038](functions/0x12038.c) · [0x10c38](functions/0x10c38.c) → [0x1213c](functions/0x1213c.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。
