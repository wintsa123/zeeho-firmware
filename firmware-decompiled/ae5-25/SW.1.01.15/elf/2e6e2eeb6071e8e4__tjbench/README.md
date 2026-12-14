<!-- index_readmes.py -->

# tjbench · ARM:LE:32:v8 · 2e6e2eeb6071

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 111 · 未确认 38 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 4 · 已解释 0 · 剩余疑点 4

原件路径 `filesystems/spsdk/bin/tjbench`

原件 SHA-256 `2e6e2eeb6071e8e4e0a8745e27bc4c660e7a74b87732f67459a5d6b69396a500`

分析输入 SHA-256 `2e6e2eeb6071e8e4e0a8745e27bc4c660e7a74b87732f67459a5d6b69396a500`

## 建议阅读顺序

应用、系统库和驱动 · entry、\_FINI\_0、\_DT\_INIT。以下功能依据静态注释推断。

- [0x11e8c](functions/0x11e8c.c) 调用 \_\_libc\_start\_main 启动 C 运行时并传入主函数入口。
- [0x11f30](functions/0x11f30.c) ELF 退出清理，0x2a288 标记非零时直接返回，否则调用 0x11ee0 并将该字节置 1。
- [0x11120](functions/0x11120.c) 将调用转交给 FUN\_00011ebc，不传入参数。

## 调用线索

[0x11120](functions/0x11120.c) → [0x11ebc](functions/0x11ebc.c) · [0x11f30](functions/0x11f30.c) → [0x11ee0](functions/0x11ee0.c) · [0x11460](functions/0x11460.c) → [0x14ab0](functions/0x14ab0.c) · [0x11460](functions/0x11460.c) → [0x150dc](functions/0x150dc.c) · [0x11460](functions/0x11460.c) → [0x129b8](functions/0x129b8.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。
