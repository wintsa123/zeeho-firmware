<!-- index_readmes.py -->

# libgcc_s.so.1 · ARM:LE:32:v8 · b05ce8d43cd0

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 1,238 · 未确认 655 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 4 · 已解释 0 · 剩余疑点 4

原件路径 `filesystems/rootfs/lib/libgcc_s.so.1`

原件 SHA-256 `b05ce8d43cd0453b6e22eeb6dac2e055da667fccf319205e542acaca020dc0a7`

分析输入 SHA-256 `b05ce8d43cd0453b6e22eeb6dac2e055da667fccf319205e542acaca020dc0a7`

## 建议阅读顺序

应用、系统库和驱动 · \_Unwind\_GetDataRelBase、\_FINI\_0、pthread\_getspecific。以下功能依据静态注释推断。

- [0x420cf488](functions/0x420cf488.c) 功能未能确认；可见对 abort 的调用。
- [0x420cf514](functions/0x420cf514.c) ELF 退出清理，0x420eb0fc 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x420cf268 调用 \_\_cxa\_finalize，再调用 0x420cf4b4 并将该字节置 1。
- [0x420d9a90](functions/0x420d9a90.c) 将调用转发给外部函数 pthread\_getspecific。

## 调用线索

[0x420cf514](functions/0x420cf514.c) → [0x420cf4b4](functions/0x420cf4b4.c) · [0x420cf1f8](functions/0x420cf1f8.c) → [0x420cf490](functions/0x420cf490.c) · [0x420cfe94](functions/0x420cfe94.c) → [0x420cfc06](functions/0x420cfc06.c) · [0x420d00e4](functions/0x420d00e4.c) → [0x420d00f0](functions/0x420d00f0.c) · [0x420d045c](functions/0x420d045c.c) → [0x420d0638](functions/0x420d0638.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。
