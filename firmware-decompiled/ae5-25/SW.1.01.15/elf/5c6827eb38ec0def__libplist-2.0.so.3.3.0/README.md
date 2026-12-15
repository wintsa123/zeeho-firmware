<!-- index_readmes.py -->

# libplist-2.0.so.3.3.0 · ARM:LE:32:v8 · 5c6827eb38ec

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 206 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 0 · 已判定 0 · 待运行验证 0

原件路径 `filesystems/spsdk/lib/libplist-2.0.so.3.3.0`

原件 SHA-256 `5c6827eb38ec0def0d046efaab5ee0e451dc6c6f6735196b1cda8e99d5d69c5a`

分析输入 SHA-256 `5c6827eb38ec0def0d046efaab5ee0e451dc6c6f6735196b1cda8e99d5d69c5a`

## 建议阅读顺序

共享库 · plist\_to\_xml、plist\_from\_xml、plist\_from\_bin。以下功能依据静态注释推断。

- [0x1463c](functions/0x1463c.c) 实现 plist\_to\_xml：处理相关业务逻辑；调用 FUN\_00013398、FUN\_00011e2c、FUN\_00011eb0、FUN\_00013db8、FUN\_00011e60，使用字符串 "&lt;?xml version="1.0" encoding="UTF-8"?&gt; &lt;!DOCT…"，读写参数对象字段。
- [0x146b0](functions/0x146b0.c) 实现 plist\_from\_xml：处理相关业务逻辑；调用 FUN\_00013ac0、free、plist\_free、FUN\_00013a60、strncmp，使用字符串 "!DOCTYPE"，并访问全局量 LAB\_000146ca，根据条件分支处理。
- [0x15f58](functions/0x15f58.c) 实现 plist\_from\_bin：处理相关业务逻辑；调用 memcmp、VectorShiftRight、CARRY4、FUN\_000120a8、FUN\_000153f4，使用字符串 "bplist"，根据条件分支处理，读写参数对象字段。

## 调用线索

[0x1463c](functions/0x1463c.c) → [0x13398](functions/0x13398.c) · [0x1463c](functions/0x1463c.c) → [0x11e2c](functions/0x11e2c.c) · [0x1463c](functions/0x1463c.c) → [0x11eb0](functions/0x11eb0.c) · [0x1463c](functions/0x1463c.c) → [0x13db8](functions/0x13db8.c) · [0x1463c](functions/0x1463c.c) → [0x11e60](functions/0x11e60.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `5c6827eb38ec0def` 和地址查找待复核项。
