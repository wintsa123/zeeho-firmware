<!-- index_readmes.py -->

# flash_erase · ARM:LE:32:v8 · 3e8897ebbe56

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 93 · 未确认 41 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 3 · 已解释 0 · 剩余疑点 3

原件路径 `filesystems/spsdk/bin/flash_erase`

原件 SHA-256 `3e8897ebbe5619a0a1c8e1b95bf698447bc7c412b9512e2825b1fdc0e5f7adc5`

分析输入 SHA-256 `3e8897ebbe5619a0a1c8e1b95bf698447bc7c412b9512e2825b1fdc0e5f7adc5`

## 建议阅读顺序

应用、系统库和驱动 · entry、\_FINI\_0、\_DT\_INIT。以下功能依据静态注释推断。

- [0x113d4](functions/0x113d4.c) 调用 \_\_libc\_start\_main 启动 C 运行时并传入主函数入口。
- [0x11478](functions/0x11478.c) ELF 退出清理，0x270c8 标记非零时直接返回，否则调用 0x11428 并将该字节置 1。
- [0x10b1c](functions/0x10b1c.c) 将调用转交给 FUN\_00011404，不传入参数。

## 调用线索

[0x10b1c](functions/0x10b1c.c) → [0x11404](functions/0x11404.c) · [0x11478](functions/0x11478.c) → [0x11428](functions/0x11428.c) · [0x10d18](functions/0x10d18.c) → [0x12184](functions/0x12184.c) · [0x10d18](functions/0x10d18.c) → [0x128b4](functions/0x128b4.c) · [0x10d18](functions/0x10d18.c) → [0x146f8](functions/0x146f8.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。
