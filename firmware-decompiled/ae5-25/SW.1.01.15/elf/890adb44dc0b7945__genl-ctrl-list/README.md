<!-- index_readmes.py -->

# genl-ctrl-list · ARM:LE:32:v8 · 890adb44dc0b

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 21 · 未确认 1 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 0 · 已解释 0 · 剩余疑点 0

原件路径 `filesystems/spsdk/bin/genl-ctrl-list`

原件 SHA-256 `890adb44dc0b7945cc7b7bebd9bf2579bec457f999a0cb79950eebf91459c62f`

分析输入 SHA-256 `890adb44dc0b7945cc7b7bebd9bf2579bec457f999a0cb79950eebf91459c62f`

## 建议阅读顺序

应用、系统库和驱动 · entry、\_FINI\_0、\_DT\_INIT。以下功能依据静态注释推断。

- [0x108b0](functions/0x108b0.c) 调用 \_\_libc\_start\_main 启动 C 运行时并传入主函数入口。
- [0x10954](functions/0x10954.c) ELF 退出清理，0x210a4 标记非零时直接返回，否则调用 0x10904 并将该字节置 1。
- [0x106d4](functions/0x106d4.c) 将调用转交给 FUN\_000108e0，不传入参数。

## 调用线索

[0x106d4](functions/0x106d4.c) → [0x108e0](functions/0x108e0.c) · [0x10954](functions/0x10954.c) → [0x10904](functions/0x10904.c) · [0x10970](functions/0x10970.c) → [0x106d4](functions/0x106d4.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。
