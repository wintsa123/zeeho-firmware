<!-- index_readmes.py -->

# libcutils.so · ARM:LE:32:v8 · ec69f8d3d35f

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 275 · 未确认 121 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 1 · 已解释 0 · 剩余疑点 1

原件路径 `filesystems/spsdk/lib/libcutils.so`

原件 SHA-256 `ec69f8d3d35fcc1269959dc489f3effa2c54888c98dfeac7de115a206246a151`

分析输入 SHA-256 `ec69f8d3d35fcc1269959dc489f3effa2c54888c98dfeac7de115a206246a151`

## 建议阅读顺序

应用、系统库和驱动 · entry、\_FINI\_0、android\_compiler\_barrier。以下功能依据静态注释推断。

- [0x42183490](functions/0x42183490.c) 将调用转交给 \_\_gmon\_start\_\_，不传入参数。
- [0x42183514](functions/0x42183514.c) ELF 退出清理，0x42198250 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x42182eb0 调用 \_\_cxa\_finalize，再调用 0x421834b4 并将该字节置 1。
- [0x42183688](functions/0x42183688.c) 直接返回，伪代码中未见其他操作。

## 调用线索

[0x42183514](functions/0x42183514.c) → [0x421834b4](functions/0x421834b4.c) · [0x42182e2c](functions/0x42182e2c.c) → [0x42183490](functions/0x42183490.c) · [0x4218360c](functions/0x4218360c.c) → [0x42183558](functions/0x42183558.c) · [0x42183b94](functions/0x42183b94.c) → [0x42183aba](functions/0x42183aba.c) · [0x42183b94](functions/0x42183b94.c) → [0x42183a5a](functions/0x42183a5a.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。
