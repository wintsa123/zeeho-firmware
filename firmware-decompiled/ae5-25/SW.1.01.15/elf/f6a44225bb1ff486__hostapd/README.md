<!-- index_readmes.py -->

# hostapd · ARM:LE:32:v8 · f6a44225bb1f

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 2,371 · 未确认 1,744 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 51 · 已解释 0 · 剩余疑点 51

原件路径 `filesystems/spsdk/bin/hostapd`

原件 SHA-256 `f6a44225bb1ff4867b59edc791d11b8eb5579b15219157b910ed8de090a10cca`

分析输入 SHA-256 `f6a44225bb1ff4867b59edc791d11b8eb5579b15219157b910ed8de090a10cca`

## 建议阅读顺序

应用、系统库和驱动 · entry、\_FINI\_0、free。以下功能依据静态注释推断。

- [0x18f80](functions/0x18f80.c) 调用 \_\_libc\_start\_main 启动 C 运行时并传入主函数入口。
- [0x19024](functions/0x19024.c) ELF 退出清理，0xd01f0 标记非零时直接返回，否则调用 0x18fd4 并将该字节置 1。
- [0x30a18](functions/0x30a18.c) 将调用转发给外部函数 free，用于释放堆内存。

## 调用线索

[0x19024](functions/0x19024.c) → [0x18fd4](functions/0x18fd4.c) · [0x16fbc](functions/0x16fbc.c) → [0x18fb0](functions/0x18fb0.c) · [0x18880](functions/0x18880.c) → [0x34208](functions/0x34208.c) · [0x18880](functions/0x18880.c) → [0x6007c](functions/0x6007c.c) · [0x18880](functions/0x18880.c) → [0x19540](functions/0x19540.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。
