<!-- index_readmes.py -->

# nandwrite · ARM:LE:32:v8 · 1f940adad25a

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 92 · 未确认 40 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 3 · 已解释 0 · 剩余疑点 3

原件路径 `filesystems/spsdk/bin/nandwrite`

原件 SHA-256 `1f940adad25a6a4591ff1f0c836f944961843bb9130c5a2c533078147d60e3a4`

分析输入 SHA-256 `1f940adad25a6a4591ff1f0c836f944961843bb9130c5a2c533078147d60e3a4`

## 建议阅读顺序

应用、系统库和驱动 · entry、\_FINI\_0、\_DT\_INIT。以下功能依据静态注释推断。

- [0x11da4](functions/0x11da4.c) 调用 \_\_libc\_start\_main 启动 C 运行时并传入主函数入口。
- [0x11e48](functions/0x11e48.c) ELF 退出清理，0x270cc 标记非零时直接返回，否则调用 0x11df8 并将该字节置 1。
- [0x10b18](functions/0x10b18.c) 将调用转交给 FUN\_00011dd4，不传入参数。

## 调用线索

[0x10b18](functions/0x10b18.c) → [0x11dd4](functions/0x11dd4.c) · [0x11e48](functions/0x11e48.c) → [0x11df8](functions/0x11df8.c) · [0x10d08](functions/0x10d08.c) → [0x11e64](functions/0x11e64.c) · [0x10d08](functions/0x10d08.c) → [0x12b44](functions/0x12b44.c) · [0x10d08](functions/0x10d08.c) → [0x13274](functions/0x13274.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。
