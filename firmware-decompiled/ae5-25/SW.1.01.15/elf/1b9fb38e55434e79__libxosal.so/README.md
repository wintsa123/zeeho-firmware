<!-- index_readmes.py -->

# libxosal.so · ARM:LE:32:v8 · 1b9fb38e5543

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 209 · 未确认 50 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 0 · 已解释 0 · 剩余疑点 0

原件路径 `filesystems/spsdk/lib/libxosal.so`

原件 SHA-256 `1b9fb38e55434e79b83a782a94e2d0fd63506d329520d9659ac06b456374b93f`

分析输入 SHA-256 `1b9fb38e55434e79b83a782a94e2d0fd63506d329520d9659ac06b456374b93f`

## 建议阅读顺序

应用、系统库和驱动 · \_FINI\_0、Condition、\~Condition。以下功能依据静态注释推断。

- [0x13940](functions/0x13940.c) ELF 退出清理，0x2a214 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x13858 调用 \_\_cxa\_finalize，再调用 0x138e0 并将该字节置 1。
- [0x13984](functions/0x13984.c) 构造 Condition 对象。
- [0x139dc](functions/0x139dc.c) 析构 Condition 对象。

## 调用线索

[0x13940](functions/0x13940.c) → [0x138e0](functions/0x138e0.c) · [0x132e0](functions/0x132e0.c) → [0x138bc](functions/0x138bc.c) · [0x15f74](functions/0x15f74.c) → [0x15ee8](functions/0x15ee8.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。
