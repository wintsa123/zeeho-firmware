<!-- index_readmes.py -->

# FLASH_DRIVER · ARM:LE:32:Cortex · 068f1673b2ec

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json) · [闪存驱动复核](../../wireless/aicbt/aicbt-review.md)

正文 11 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 0 · 已判定 0 · 待运行验证 0

原件路径 `partitions/FLASH_DRIVER.srec`

原件 SHA-256 `068f1673b2ec95bdbe68b937f0e4ba61f5791b9a0a437513b2c220ee561fda82`

分析输入 SHA-256 `2d185cbc9fc568c7877669fb9972cf09cb47dcf58faa82224f678e1fef37f4f8`

## 建议阅读顺序

闪存驱动。以下功能依据静态注释推断。

- [0x2000f000](functions/0x2000f000.c) 检查闪存控制字的锁定位，置位时依次写入两个控制字。容量半字大于 512 时对第二组寄存器重复检查。
- [0x2000f064](functions/0x2000f064.c) 锁定闪存控制器，先设置第一组控制字的位 7，容量超过 512 时再设置第二组同一位。
- [0x2000f0a0](functions/0x2000f0a0.c) 按容量和无符号地址选择闪存组，等待空闲后发起页擦除，保留第二组条件镜像地址写入，返回轮询结果。

## 调用线索

[0x2000f0a0](functions/0x2000f0a0.c) → [0x2000f544](functions/0x2000f544.c) · [0x2000f0a0](functions/0x2000f0a0.c) → [0x2000f57e](functions/0x2000f57e.c) · [0x2000f1c8](functions/0x2000f1c8.c) → [0x2000f544](functions/0x2000f544.c) · [0x2000f1c8](functions/0x2000f1c8.c) → [0x2000f57e](functions/0x2000f57e.c) · [0x2000f2b8](functions/0x2000f2b8.c) → [0x2000f544](functions/0x2000f544.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `068f1673b2ec95bd` 和地址查找待复核项。
