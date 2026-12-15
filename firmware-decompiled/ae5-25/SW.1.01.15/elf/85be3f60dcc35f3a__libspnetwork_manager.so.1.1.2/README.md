<!-- index_readmes.py -->

# libspnetwork_manager.so.1.1.2 · ARM:LE:32:v8 · 85be3f60dcc3

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 108 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 0 · 已判定 0 · 待运行验证 0

原件路径 `filesystems/spsdk/lib/libspnetwork_manager.so.1.1.2`、`filesystems/spsdk/lib/libspnetwork_manager.so.1.1.3`

原件 SHA-256 `85be3f60dcc35f3a315c556adc4f54817ae9255c272c02510844a1134430e9c5`

分析输入 SHA-256 `85be3f60dcc35f3a315c556adc4f54817ae9255c272c02510844a1134430e9c5`

## 建议阅读顺序

共享库 · do\_splat、do\_move\_forward、do\_move\_backward。以下功能依据静态注释推断。

- [0x1314c](functions/0x1314c.c) 实现 do\_splat：处理相关业务逻辑；包含循环遍历，读写参数对象字段。
- [0x13182](functions/0x13182.c) 实现 do\_move\_forward：复制、移动或整理数据；操作全局量 LAB\_00012fa8。
- [0x1318c](functions/0x1318c.c) 实现 do\_move\_backward：复制、移动或整理数据；操作全局量 LAB\_00012fa8。

## 调用线索

[0x12d9c](functions/0x12d9c.c) → [0x13080](functions/0x13080.c) · [0x13104](functions/0x13104.c) → [0x130a4](functions/0x130a4.c) · [0x13334](functions/0x13334.c) → [0x131f4](functions/0x131f4.c) · [0x13334](functions/0x13334.c) → [0x132d8](functions/0x132d8.c) · [0x1339c](functions/0x1339c.c) → [0x131f4](functions/0x131f4.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `85be3f60dcc35f3a` 和地址查找待复核项。
