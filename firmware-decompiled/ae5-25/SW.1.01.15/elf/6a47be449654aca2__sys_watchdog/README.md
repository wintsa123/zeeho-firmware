<!-- index_readmes.py -->

# sys_watchdog · ARM:LE:32:v8 · 6a47be449654

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 39 · 未确认 17 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 0 · 已解释 0 · 剩余疑点 0

原件路径 `filesystems/spsdk/bin/sys_watchdog`

原件 SHA-256 `6a47be449654aca231931f3c3e9953b6f25afbc1020d9e23fd1091d0dc6b4387`

分析输入 SHA-256 `6a47be449654aca231931f3c3e9953b6f25afbc1020d9e23fd1091d0dc6b4387`

## 建议阅读顺序

应用、系统库和驱动 · entry、\_FINI\_0、\_DT\_INIT。以下功能依据静态注释推断。

- [0x10898](functions/0x10898.c) 调用 \_\_libc\_start\_main 启动 C 运行时并传入主函数入口。
- [0x1093c](functions/0x1093c.c) ELF 退出清理，0x22060 标记非零时直接返回，否则调用 0x108ec 并将该字节置 1。
- [0x105a4](functions/0x105a4.c) 将调用转交给 FUN\_000108c8，不传入参数。

## 调用线索

[0x105a4](functions/0x105a4.c) → [0x108c8](functions/0x108c8.c) · [0x1093c](functions/0x1093c.c) → [0x108ec](functions/0x108ec.c) · [0x1067c](functions/0x1067c.c) → [0x10c24](functions/0x10c24.c) · [0x1067c](functions/0x1067c.c) → [0x10c80](functions/0x10c80.c) · [0x1067c](functions/0x1067c.c) → [0x109b0](functions/0x109b0.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。
