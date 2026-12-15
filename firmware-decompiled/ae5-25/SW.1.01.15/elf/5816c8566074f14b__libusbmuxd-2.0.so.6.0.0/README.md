<!-- index_readmes.py -->

# libusbmuxd-2.0.so.6.0.0 · ARM:LE:32:v8 · 5816c8566074

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 157 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 0 · 已判定 0 · 待运行验证 0

原件路径 `filesystems/spsdk/lib/libusbmuxd-2.0.so.6.0.0`

原件 SHA-256 `5816c8566074f14b27e94b3a079b759356c5bc31d7fc405df7e06f1c8b7e9871`

分析输入 SHA-256 `5816c8566074f14b27e94b3a079b759356c5bc31d7fc405df7e06f1c8b7e9871`

## 建议阅读顺序

USB 服务。以下功能依据静态注释推断。

- [0x13200](functions/0x13200.c) 实现 usbmuxd\_events\_subscribe：处理相关业务逻辑；调用 pthread\_once、pthread\_mutex\_lock、malloc、pthread\_mutex\_unlock、fprintf，使用字符串 "\[libusbmuxd\] ERROR: %s: malloc failed "，并访问全局量 DAT\_000271d0，根据条件分支处理。
- [0x1337c](functions/0x1337c.c) 实现 usbmuxd\_events\_unsubscribe：处理相关业务逻辑；调用 pthread\_mutex\_lock、FUN\_0001564c、memcpy、free、FUN\_000156ac，操作全局量 DAT\_000271e0、DAT\_000271bc，根据条件分支处理，包含循环遍历。
- [0x1346c](functions/0x1346c.c) 实现 usbmuxd\_subscribe：处理相关业务逻辑；调用 block、usbmuxd\_events\_unsubscribe、pthread\_once、pthread\_mutex\_lock、malloc，使用字符串 "\[libusbmuxd\] ERROR: %s: malloc failed "，并访问全局量 DAT\_000271d8，根据条件分支处理。

## 调用线索

[0x13200](functions/0x13200.c) → [0x155d4](functions/0x155d4.c) · [0x13200](functions/0x13200.c) → [0x15550](functions/0x15550.c) · [0x13200](functions/0x13200.c) → [0x15534](functions/0x15534.c) · [0x1337c](functions/0x1337c.c) → [0x1564c](functions/0x1564c.c) · [0x1337c](functions/0x1337c.c) → [0x156ac](functions/0x156ac.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `5816c8566074f14b` 和地址查找待复核项。
