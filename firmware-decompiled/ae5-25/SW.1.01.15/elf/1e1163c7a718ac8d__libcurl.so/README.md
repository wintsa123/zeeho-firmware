<!-- index_readmes.py -->

# libcurl.so · ARM:LE:32:v8 · 1e1163c7a718

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 1,295 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 33 · 已判定 3 · 待运行验证 30

原件路径 `filesystems/spsdk/lib/libcurl.so`、`filesystems/spsdk/lib/libcurl.so.4`、`filesystems/spsdk/lib/libcurl.so.4.8.0`

原件 SHA-256 `1e1163c7a718ac8ddc98e851b5ec6aa406fe5c0a09d4e35b4fb6bde0647c941b`

分析输入 SHA-256 `1e1163c7a718ac8ddc98e851b5ec6aa406fe5c0a09d4e35b4fb6bde0647c941b`

## 建议阅读顺序

共享库 · free、thunk\_FUN\_00023ad8、curl\_global\_init。以下功能依据静态注释推断。

- [0x18ee4](functions/0x18ee4.c) 实现 free：清理、释放相关资源或注销对象；操作全局量 DAT\_00075874。
- [0x23c1c](functions/0x23c1c.c) 实现 thunk\_FUN\_00023ad8：处理相关业务逻辑；调用 memcpy，操作全局量 DAT\_00075874、LAB\_00023b10，根据条件分支处理，包含循环遍历。
- [0x241b4](functions/0x241b4.c) 实现 curl\_global\_init：初始化、分配或创建对象并建立所需关联；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、sched\_yield、FUN\_0002405c，操作全局量 DAT\_00076dc0，根据条件分支处理，包含循环遍历。

## 调用线索

[0x241b4](functions/0x241b4.c) → [0x2405c](functions/0x2405c.c) · [0x17068](functions/0x17068.c) → [0x18190](functions/0x18190.c) · [0x18214](functions/0x18214.c) → [0x181b4](functions/0x181b4.c) · [0x18258](functions/0x18258.c) → [0x50620](functions/0x50620.c) · [0x183cc](functions/0x183cc.c) → [0x18390](functions/0x18390.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `1e1163c7a718ac8d` 和地址查找待复核项。
