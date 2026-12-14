<!-- index_readmes.py -->

# libqoffscreen.so · ARM:LE:32:v8 · 53a130a6cafe

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 444 · 未确认 157 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 3 · 已解释 0 · 剩余疑点 3

原件路径 `filesystems/spsdk/qt/plugins/platforms/libqoffscreen.so`

原件 SHA-256 `53a130a6cafe4657dbb056b5dc8c875208581fbbada54a80bff213082de7a1be`

分析输入 SHA-256 `53a130a6cafe4657dbb056b5dc8c875208581fbbada54a80bff213082de7a1be`

## 建议阅读顺序

应用、系统库和驱动 · \_FINI\_0、qt\_plugin\_query\_metadata、setDefaultHintStyle。以下功能依据静态注释推断。

- [0x18c68](functions/0x18c68.c) ELF 退出清理，0x3048c 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x18b1c 调用 \_\_cxa\_finalize，再调用 0x18c08 并将该字节置 1。
- [0x18cf4](functions/0x18cf4.c) 返回表达式 &amp;DAT\_0001f760 的值。
- [0x1af9c](functions/0x1af9c.c) QFontEngineFT：设置 DefaultHintStyle。

## 调用线索

[0x18c68](functions/0x18c68.c) → [0x18c08](functions/0x18c08.c) · [0x17ed8](functions/0x17ed8.c) → [0x18be4](functions/0x18be4.c) · [0x18d00](functions/0x18d00.c) → [0x18e3a](functions/0x18e3a.c) · [0x18de8](functions/0x18de8.c) → [0x18dd0](functions/0x18dd0.c) · [0x18e14](functions/0x18e14.c) → [0x18dfa](functions/0x18dfa.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。
