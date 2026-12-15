<!-- index_readmes.py -->

# libbt_log.so · ARM:LE:32:v8 · 22b34ee35a5e

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 18 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 0 · 已判定 0 · 待运行验证 0

原件路径 `filesystems/spsdk/lib/BW2231/libbt_log.so`

原件 SHA-256 `22b34ee35a5ec3a03df2edfd12810a5bfee1f501966feb8074e1a782cca15e0f`

分析输入 SHA-256 `22b34ee35a5ec3a03df2edfd12810a5bfee1f501966feb8074e1a782cca15e0f`

## 建议阅读顺序

蓝牙服务。以下功能依据静态注释推断。

- [0x10654](functions/0x10654.c) 实现 logsystem\_set\_level：设置、写入或发送数据；操作全局量 DAT\_00021044，返回处理结果。
- [0x10670](functions/0x10670.c) 实现 \_\_bt\_stack\_log\_print：输出日志或调试信息；调用 malloc、memset、vsnprintf、strstr、\_\_android\_log\_print，使用字符串 "vsnprintf return fail,ret:%d"，并访问全局量 DAT\_00021044，根据条件分支处理。
- [0x10664](functions/0x10664.c) 返回全局数据 DAT\_00021044。

## 调用线索

[0x10500](functions/0x10500.c) → [0x1058c](functions/0x1058c.c) · [0x10610](functions/0x10610.c) → [0x105b0](functions/0x105b0.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `22b34ee35a5ec3a0` 和地址查找待复核项。
