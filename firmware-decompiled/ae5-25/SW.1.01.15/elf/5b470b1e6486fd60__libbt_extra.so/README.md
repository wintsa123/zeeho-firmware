<!-- index_readmes.py -->

# libbt_extra.so · ARM:LE:32:v8 · 5b470b1e6486

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 288 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 34 · 已判定 1 · 待运行验证 33

原件路径 `filesystems/spsdk/lib/libbt_extra.so`

原件 SHA-256 `5b470b1e6486fd60f80ef86fae24a7936a70b4c57e598b8a3cb1c3644a5a35ae`

分析输入 SHA-256 `5b470b1e6486fd60f80ef86fae24a7936a70b4c57e598b8a3cb1c3644a5a35ae`

## 建议阅读顺序

蓝牙服务。以下功能依据静态注释推断。

- [0x14d38](functions/0x14d38.c) 实现 bt\_audio\_track\_create：中止执行流程或报告断言失败；调用 printf、abort、audio\_track\_pcm\_cfg、audio\_track\_pcm\_enable、audio\_track\_hfp\_pcm\_create，使用字符串 "\[%s\]\[%s\]\[line is %d\] CHECK\_ASSERT is not succ…"，根据条件分支处理，返回处理结果。
- [0x14df0](functions/0x14df0.c) 实现 bt\_audio\_track\_destory：中止执行流程或报告断言失败；调用 printf、abort、audio\_track\_impl\_destory，使用字符串 "\[%s\]\[%s\]\[line is %d\] CHECK\_ASSERT is not succ…"，根据条件分支处理，返回处理结果。
- [0x14e20](functions/0x14e20.c) 实现 bt\_audio\_track\_clear：中止执行流程或报告断言失败；调用 printf、abort、BtAudioAdapterWaitSem::GetInstance、DataMemoryBarrier、\_\_cxa\_guard\_acquire，使用字符串 "\[%s\]\[%s\]\[line is %d\] CHECK\_ASSERT is not succ…"，并访问全局量 LAB\_000158f0，根据条件分支处理。

## 调用线索

[0x14600](functions/0x14600.c) → [0x14c70](functions/0x14c70.c) · [0x14cf4](functions/0x14cf4.c) → [0x14c94](functions/0x14c94.c) · [0x18238](functions/0x18238.c) → [0x18124](functions/0x18124.c) · [0x18238](functions/0x18238.c) → [0x18164](functions/0x18164.c) · [0x182c0](functions/0x182c0.c) → [0x18124](functions/0x18124.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `5b470b1e6486fd60` 和地址查找待复核项。
