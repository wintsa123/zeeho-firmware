<!-- index_readmes.py -->

# liblut8res.so.1.0.0 · ARM:LE:32:v8 · c507d71f7860

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 59 · 未确认 7 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 0 · 已解释 0 · 剩余疑点 0

原件路径 `filesystems/spapp/lib/liblut8res.so.1.0.0`

原件 SHA-256 `c507d71f78601ebb4dec4ad3e38f245a1cf95b0d91da08db1171701131c809d2`

分析输入 SHA-256 `c507d71f78601ebb4dec4ad3e38f245a1cf95b0d91da08db1171701131c809d2`

## 建议阅读顺序

应用、系统库和驱动 · entry、\_FINI\_0、\~QString。以下功能依据静态注释推断。

- [0x41031338](functions/0x41031338.c) 将调用转交给 \_\_gmon\_start\_\_，不传入参数。
- [0x410313bc](functions/0x410313bc.c) ELF 退出清理，0x4145dd50 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x41031320 调用 \_\_cxa\_finalize，再调用 0x4103135c 并将该字节置 1。
- [0x4103142a](functions/0x4103142a.c) 析构 QString 对象。

## 调用线索

[0x410313bc](functions/0x410313bc.c) → [0x4103135c](functions/0x4103135c.c) · [0x41031130](functions/0x41031130.c) → [0x41031338](functions/0x41031338.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。
