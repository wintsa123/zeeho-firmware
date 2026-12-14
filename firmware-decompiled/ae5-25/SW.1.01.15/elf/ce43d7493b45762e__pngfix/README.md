<!-- index_readmes.py -->

# pngfix · ARM:LE:32:v8 · ce43d7493b45

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 96 · 未确认 37 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 0 · 已解释 0 · 剩余疑点 0

原件路径 `filesystems/spsdk/bin/pngfix`

原件 SHA-256 `ce43d7493b45762e3c909793a33fabfb98964fd6c60155c162a153d51cfa04fb`

分析输入 SHA-256 `ce43d7493b45762e3c909793a33fabfb98964fd6c60155c162a153d51cfa04fb`

## 建议阅读顺序

应用、系统库和驱动 · entry、\_FINI\_0、\_DT\_INIT。以下功能依据静态注释推断。

- [0x116e8](functions/0x116e8.c) 调用 \_\_libc\_start\_main 启动 C 运行时并传入主函数入口。
- [0x1178c](functions/0x1178c.c) ELF 退出清理，0x280f8 标记非零时直接返回，否则调用 0x1173c 并将该字节置 1。
- [0x10e20](functions/0x10e20.c) 将调用转交给 FUN\_00011718，不传入参数。

## 调用线索

[0x10e20](functions/0x10e20.c) → [0x11718](functions/0x11718.c) · [0x1178c](functions/0x1178c.c) → [0x1173c](functions/0x1173c.c) · [0x110bc](functions/0x110bc.c) → [0x11874](functions/0x11874.c) · [0x110bc](functions/0x110bc.c) → [0x11a94](functions/0x11a94.c) · [0x110bc](functions/0x110bc.c) → [0x120d0](functions/0x120d0.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。
