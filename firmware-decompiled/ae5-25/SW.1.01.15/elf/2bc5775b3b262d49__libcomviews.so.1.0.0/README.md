<!-- index_readmes.py -->

# libcomviews.so.1.0.0 · ARM:LE:32:v8 · 2bc5775b3b26

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 1,579 · 未确认 316 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 1 · 已解释 0 · 剩余疑点 1

原件路径 `filesystems/spapp/lib/libcomviews.so.1.0.0`

原件 SHA-256 `2bc5775b3b262d499c0c720afcb9b7fede48802da11d581ea746e6c9cf381fe0`

分析输入 SHA-256 `2bc5775b3b262d499c0c720afcb9b7fede48802da11d581ea746e6c9cf381fe0`

## 建议阅读顺序

应用、系统库和驱动 · entry、\_FINI\_0、\~QString。以下功能依据静态注释推断。

- [0x41e94708](functions/0x41e94708.c) 功能未能确认；可见对 qInitResources\_dialogimages、\_\_aeabi\_atexit 的调用。
- [0x41e947dc](functions/0x41e947dc.c) ELF 退出清理，0x41f06f6c 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x41e9457c 调用 \_\_cxa\_finalize，再调用 0x41e9477c 并将该字节置 1。
- [0x41e94820](functions/0x41e94820.c) 析构 QString 对象。

## 调用线索

[0x41e947dc](functions/0x41e947dc.c) → [0x41e9477c](functions/0x41e9477c.c) · [0x41e91f38](functions/0x41e91f38.c) → [0x41e94758](functions/0x41e94758.c) · [0x41e9239c](functions/0x41e9239c.c) → [0x41ea38f8](functions/0x41ea38f8.c) · [0x41e92500](functions/0x41e92500.c) → [0x41ea1768](functions/0x41ea1768.c) · [0x41e928c0](functions/0x41e928c0.c) → [0x41ea5ee8](functions/0x41ea5ee8.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。
