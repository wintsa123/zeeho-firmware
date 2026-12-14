<!-- index_readmes.py -->

# libadriver.so.2.14.4 · ARM:LE:32:v8 · 452bdd461f34

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 514 · 未确认 169 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 1 · 已解释 0 · 剩余疑点 1

原件路径 `filesystems/spsdk/lib/libadriver.so.2.14.4`

原件 SHA-256 `452bdd461f348b35ea7846b7d53ad5d3bbed0d095057f2338d797c73b1ef737f`

分析输入 SHA-256 `452bdd461f348b35ea7846b7d53ad5d3bbed0d095057f2338d797c73b1ef737f`

## 建议阅读顺序

应用、系统库和驱动 · \_FINI\_0、getOutTotalSize、getInTotalSize。以下功能依据静态注释推断。

- [0x18a74](functions/0x18a74.c) ELF 退出清理，0x4351c 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x1878c 调用 \_\_cxa\_finalize，再调用 0x18a14 并将该字节置 1。
- [0x18ab8](functions/0x18ab8.c) SpAdc：读取 OutTotalSize。
- [0x18abc](functions/0x18abc.c) SpAdc：读取 InTotalSize。

## 调用线索

[0x18a74](functions/0x18a74.c) → [0x18a14](functions/0x18a14.c) · [0x17e28](functions/0x17e28.c) → [0x189f0](functions/0x189f0.c) · [0x1800c](functions/0x1800c.c) → [0x1950c](functions/0x1950c.c) · [0x18484](functions/0x18484.c) → [0x2c334](functions/0x2c334.c) · [0x18efc](functions/0x18efc.c) → [0x1950c](functions/0x1950c.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。
