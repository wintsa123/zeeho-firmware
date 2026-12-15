<!-- index_readmes.py -->

# hostapd · ARM:LE:32:v8 · f6a44225bb1f

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 2,371 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 51 · 已判定 3 · 待运行验证 48

原件路径 `filesystems/spsdk/bin/hostapd`

原件 SHA-256 `f6a44225bb1ff4867b59edc791d11b8eb5579b15219157b910ed8de090a10cca`

分析输入 SHA-256 `f6a44225bb1ff4867b59edc791d11b8eb5579b15219157b910ed8de090a10cca`

## 建议阅读顺序

用户态程序 · entry、thunk\_FUN\_00083f44、thunk\_FUN\_000282c0。以下功能依据静态注释推断。

- [0x18f80](functions/0x18f80.c) 调用 \_\_libc\_start\_main 启动 C 运行时并传入主函数入口。
- [0x27dcc](functions/0x27dcc.c) 实现 thunk\_FUN\_00083f44：处理相关业务逻辑；调用 FUN\_00083db8、free，包含循环遍历，读写参数对象字段。
- [0x283c8](functions/0x283c8.c) 实现 thunk\_FUN\_000282c0：处理相关业务逻辑；调用 FUN\_000337a0、FUN\_00028230、realloc、FUN\_00033fae、FUN\_00034118，使用字符串 "%s: SA Query timer for STA %02x:%02x:%02x:%02…"，根据条件分支处理，读写参数对象字段。

## 调用线索

[0x27dcc](functions/0x27dcc.c) → [0x83db8](functions/0x83db8.c) · [0x283c8](functions/0x283c8.c) → [0x337a0](functions/0x337a0.c) · [0x283c8](functions/0x283c8.c) → [0x28230](functions/0x28230.c) · [0x283c8](functions/0x283c8.c) → [0x33fae](functions/0x33fae.c) · [0x283c8](functions/0x283c8.c) → [0x34118](functions/0x34118.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `f6a44225bb1ff486` 和地址查找待复核项。
