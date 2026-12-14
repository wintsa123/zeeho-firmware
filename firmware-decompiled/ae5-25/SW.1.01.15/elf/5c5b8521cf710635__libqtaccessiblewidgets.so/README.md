<!-- index_readmes.py -->

# libqtaccessiblewidgets.so · ARM:LE:32:v8 · 5c5b8521cf71

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 565 · 未确认 245 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 13 · 已解释 0 · 剩余疑点 13

原件路径 `filesystems/spsdk/qt/plugins/accessible/libqtaccessiblewidgets.so`

原件 SHA-256 `5c5b8521cf7106357144f53b42318a71004cc6c3834c2819ce180ae123589190`

分析输入 SHA-256 `5c5b8521cf7106357144f53b42318a71004cc6c3834c2819ce180ae123589190`

## 建议阅读顺序

应用、系统库和驱动 · \_FINI\_0、entry、qt\_plugin\_query\_metadata。以下功能依据静态注释推断。

- [0x1aeac](functions/0x1aeac.c) ELF 退出清理，0x38588 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x1ad98 调用 \_\_cxa\_finalize，再调用 0x1ae4c 并将该字节置 1。
- [0x1ae28](functions/0x1ae28.c) 将调用转交给 \_\_gmon\_start\_\_，不传入参数。
- [0x1af24](functions/0x1af24.c) 返回表达式 &amp;DAT\_00025438 的值。

## 调用线索

[0x1aeac](functions/0x1aeac.c) → [0x1ae4c](functions/0x1ae4c.c) · [0x19ee4](functions/0x19ee4.c) → [0x1ae28](functions/0x1ae28.c) · [0x1af30](functions/0x1af30.c) → [0x1b8e2](functions/0x1b8e2.c) · [0x1af30](functions/0x1af30.c) → [0x1ddb4](functions/0x1ddb4.c) · [0x1af30](functions/0x1af30.c) → [0x1d23c](functions/0x1d23c.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。
