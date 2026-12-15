<!-- index_readmes.py -->

# libgocdfu.so · ARM:LE:32:v8 · 8477e054a797

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 114 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 1 · 已判定 1 · 待运行验证 0

原件路径 `filesystems/spsdk/lib/libgocdfu.so`

原件 SHA-256 `8477e054a7975ecfae496559697817b9526b307d821757540fca67b20ba03c0b`

分析输入 SHA-256 `8477e054a7975ecfae496559697817b9526b307d821757540fca67b20ba03c0b`

## 建议阅读顺序

共享库 · bt\_serial\_open、bt\_serial\_close、upgrade\_uart。以下功能依据静态注释推断。

- [0x11924](functions/0x11924.c) 实现 bt\_serial\_open：初始化、分配或创建对象并建立所需关联；调用 \_\_log\_print、open、\_\_err\_print、ioctl、tcgetattr，使用字符串 "uart:%s, baudrate:%d "，并访问全局量 DAT\_00012e46，根据条件分支处理。
- [0x11b40](functions/0x11b40.c) 实现 bt\_serial\_close：清理、释放相关资源或注销对象；调用 close，根据条件分支处理，返回处理结果。
- [0x12000](functions/0x12000.c) 实现 upgrade\_uart：处理相关业务逻辑；调用 smSetUpgradeFilePath、sleep、bt\_serial\_open、UpgradeHostSetSerialHandle、get\_time\_s，操作全局量 DAT\_00023578、DAT\_0002351c，根据条件分支处理，返回处理结果。

## 调用线索

[0x11434](functions/0x11434.c) → [0x117b0](functions/0x117b0.c) · [0x11838](functions/0x11838.c) → [0x117d4](functions/0x117d4.c) · [0x118f8](functions/0x118f8.c) → [0x12b60](functions/0x12b60.c) · [0x122d0](functions/0x122d0.c) → [0x12148](functions/0x12148.c) · [0x1230c](functions/0x1230c.c) → [0x12148](functions/0x12148.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `8477e054a7975ecf` 和地址查找待复核项。
