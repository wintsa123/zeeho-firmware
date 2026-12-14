<!-- index_readmes.py -->

# dbus-uuidgen · ARM:LE:32:v8 · 1a0e18b63976

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 27 · 未确认 2 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 1 · 已解释 0 · 剩余疑点 1

原件路径 `filesystems/spsdk/bin/dbus-uuidgen`

原件 SHA-256 `1a0e18b6397650437c7aea1898160d6e17bae9b910907f9f64f377af1316eedf`

分析输入 SHA-256 `1a0e18b6397650437c7aea1898160d6e17bae9b910907f9f64f377af1316eedf`

## 建议阅读顺序

应用、系统库和驱动 · entry、\_FINI\_0、\_DT\_INIT。以下功能依据静态注释推断。

- [0x108f8](functions/0x108f8.c) 调用 \_\_libc\_start\_main 启动 C 运行时并传入主函数入口。
- [0x1099c](functions/0x1099c.c) ELF 退出清理，0x21064 标记非零时直接返回，否则调用 0x1094c 并将该字节置 1。
- [0x10688](functions/0x10688.c) 将调用转交给 FUN\_00010928，不传入参数。

## 调用线索

[0x10688](functions/0x10688.c) → [0x10928](functions/0x10928.c) · [0x1099c](functions/0x1099c.c) → [0x1094c](functions/0x1094c.c) · [0x109e8](functions/0x109e8.c) → [0x109b8](functions/0x109b8.c) · [0x109e8](functions/0x109e8.c) → [0x10688](functions/0x10688.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。
