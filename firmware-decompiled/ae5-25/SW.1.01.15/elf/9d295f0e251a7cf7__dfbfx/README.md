<!-- index_readmes.py -->

# dfbfx · ARM:LE:32:v8 · 9d295f0e251a

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 33 · 未确认 8 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 1 · 已解释 0 · 剩余疑点 1

原件路径 `filesystems/spsdk/bin/dfbfx`

原件 SHA-256 `9d295f0e251a7cf7de79d153fc764ebfe11e673b95c51f9bd953413ea0e444f2`

分析输入 SHA-256 `9d295f0e251a7cf7de79d153fc764ebfe11e673b95c51f9bd953413ea0e444f2`

## 建议阅读顺序

应用、系统库和驱动 · entry、\_FINI\_0、\_DT\_INIT。以下功能依据静态注释推断。

- [0x11110](functions/0x11110.c) 调用 \_\_libc\_start\_main 启动 C 运行时并传入主函数入口。
- [0x1120c](functions/0x1120c.c) ELF 退出清理，0x22088 标记非零时直接返回，否则调用 0x111bc 并将该字节置 1。
- [0x10794](functions/0x10794.c) 将调用转交给 FUN\_00011198，不传入参数。

## 调用线索

[0x10794](functions/0x10794.c) → [0x11198](functions/0x11198.c) · [0x1120c](functions/0x1120c.c) → [0x111bc](functions/0x111bc.c) · [0x10898](functions/0x10898.c) → [0x11228](functions/0x11228.c) · [0x10898](functions/0x10898.c) → [0x11310](functions/0x11310.c) · [0x10898](functions/0x10898.c) → [0x11278](functions/0x11278.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。
