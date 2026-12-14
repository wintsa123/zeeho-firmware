<!-- index_readmes.py -->

# libdevice_detector_1_0.so.0.0.0 · ARM:LE:32:v8 · ab7c50bd032e

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 183 · 未确认 66 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 0 · 已解释 0 · 剩余疑点 0

原件路径 `filesystems/spsdk/lib/libdevice_detector_1_0.so.0.0.0`

原件 SHA-256 `ab7c50bd032e058dc6262eccfbc476e7502422a7eff3c337ea63811eea803993`

分析输入 SHA-256 `ab7c50bd032e058dc6262eccfbc476e7502422a7eff3c337ea63811eea803993`

## 建议阅读顺序

应用、系统库和驱动 · \_FINI\_0、entry、\~SortedVector。以下功能依据静态注释推断。

- [0x137f0](functions/0x137f0.c) ELF 退出清理，0x27190 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x1373c 调用 \_\_cxa\_finalize，再调用 0x13790 并将该字节置 1。
- [0x1376c](functions/0x1376c.c) 将调用转交给 \_\_gmon\_start\_\_，不传入参数。
- [0x138d0](functions/0x138d0.c) 析构 SortedVector 对象。

## 调用线索

[0x137f0](functions/0x137f0.c) → [0x13790](functions/0x13790.c) · [0x1331c](functions/0x1331c.c) → [0x1376c](functions/0x1376c.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。
