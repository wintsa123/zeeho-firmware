<!-- index_readmes.py -->

# libcomwidgets.so.1.0.0 · ARM:LE:32:v8 · ee683ed67e65

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 1,083 · 未确认 111 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 2 · 已解释 0 · 剩余疑点 2

原件路径 `filesystems/spapp/lib/libcomwidgets.so.1.0.0`

原件 SHA-256 `ee683ed67e6512293262c157cd4e216b6b7a91a4deb3c52bf9952408bb139efb`

分析输入 SHA-256 `ee683ed67e6512293262c157cd4e216b6b7a91a4deb3c52bf9952408bb139efb`

## 建议阅读顺序

应用、系统库和驱动 · entry、\_FINI\_0、SpMaskBackground。以下功能依据静态注释推断。

- [0x41fe6728](functions/0x41fe6728.c) 功能未能确认；可见对 QFont::QFont、\_\_aeabi\_atexit 的调用。
- [0x41fe6840](functions/0x41fe6840.c) ELF 退出清理，0x42005c4c 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x41fe6670 调用 \_\_cxa\_finalize，再调用 0x41fe67e0 并将该字节置 1。
- [0x41fe68c8](functions/0x41fe68c8.c) 构造 SpMaskBackground 对象。

## 调用线索

[0x41fe6840](functions/0x41fe6840.c) → [0x41fe67e0](functions/0x41fe67e0.c) · [0x41fe4d64](functions/0x41fe4d64.c) → [0x41fe67bc](functions/0x41fe67bc.c) · [0x41fe5254](functions/0x41fe5254.c) → [0x41fe68c8](functions/0x41fe68c8.c) · [0x41fe5290](functions/0x41fe5290.c) → [0x41fe88d8](functions/0x41fe88d8.c) · [0x41fe5378](functions/0x41fe5378.c) → [0x41fe6d58](functions/0x41fe6d58.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。
