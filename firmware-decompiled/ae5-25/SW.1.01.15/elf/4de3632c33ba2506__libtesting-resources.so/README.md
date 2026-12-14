<!-- index_readmes.py -->

# libtesting-resources.so · ARM:LE:32:v8 · 4de3632c33ba

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 6,718 · 未确认 1,278 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 0 · 已解释 0 · 剩余疑点 0

原件路径 `filesystems/spsdk/lib/libtesting-resources.so`

原件 SHA-256 `4de3632c33ba25065ab21833f5469f85829f8289c9c8516b27c94c627e69bb60`

分析输入 SHA-256 `4de3632c33ba25065ab21833f5469f85829f8289c9c8516b27c94c627e69bb60`

## 建议阅读顺序

应用、系统库和驱动 · \_FINI\_0、entry、\~\_Function\_base。以下功能依据静态注释推断。

- [0x9cf24](functions/0x9cf24.c) ELF 退出清理，0xef4c8 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x98228 调用 \_\_cxa\_finalize，再调用 0x9cec4 并将该字节置 1。
- [0x9cea0](functions/0x9cea0.c) 将调用转交给 \_\_gmon\_start\_\_，不传入参数。
- [0x9d03c](functions/0x9d03c.c) 析构 \_Function\_base 对象。

## 调用线索

[0x9cf24](functions/0x9cf24.c) → [0x9cec4](functions/0x9cec4.c) · [0x93698](functions/0x93698.c) → [0x9cea0](functions/0x9cea0.c) · [0x969dc](functions/0x969dc.c) → [0xa5976](functions/0xa5976.c) · [0x9a100](functions/0x9a100.c) → [0x9dcdc](functions/0x9dcdc.c) · [0x9d010](functions/0x9d010.c) → [0x9cf68](functions/0x9cf68.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。
