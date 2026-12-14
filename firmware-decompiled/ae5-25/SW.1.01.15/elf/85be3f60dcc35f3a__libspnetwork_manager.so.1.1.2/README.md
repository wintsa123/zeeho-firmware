<!-- index_readmes.py -->

# libspnetwork_manager.so.1.1.2 · ARM:LE:32:v8 · 85be3f60dcc3

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 108 · 未确认 22 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 0 · 已解释 0 · 剩余疑点 0

原件路径 `filesystems/spsdk/lib/libspnetwork_manager.so.1.1.2`、`filesystems/spsdk/lib/libspnetwork_manager.so.1.1.3`

原件 SHA-256 `85be3f60dcc35f3a315c556adc4f54817ae9255c272c02510844a1134430e9c5`

分析输入 SHA-256 `85be3f60dcc35f3a315c556adc4f54817ae9255c272c02510844a1134430e9c5`

## 建议阅读顺序

应用、系统库和驱动 · \_FINI\_0、do\_construct、do\_destroy。以下功能依据静态注释推断。

- [0x13104](functions/0x13104.c) ELF 退出清理，0x26114 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x13044 调用 \_\_cxa\_finalize，再调用 0x130a4 并将该字节置 1。
- [0x13148](functions/0x13148.c) 原样返回传入的 param\_1。
- [0x1314a](functions/0x1314a.c) 原样返回传入的 param\_1。

## 调用线索

[0x13104](functions/0x13104.c) → [0x130a4](functions/0x130a4.c) · [0x12d9c](functions/0x12d9c.c) → [0x13080](functions/0x13080.c) · [0x13334](functions/0x13334.c) → [0x131f4](functions/0x131f4.c) · [0x13334](functions/0x13334.c) → [0x132d8](functions/0x132d8.c) · [0x1339c](functions/0x1339c.c) → [0x131f4](functions/0x131f4.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。
