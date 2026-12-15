<!-- index_readmes.py -->

# libgcc_s.so.1 · ARM:LE:32:v8 · b05ce8d43cd0

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 1,238 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 4 · 已判定 3 · 待运行验证 1

原件路径 `filesystems/rootfs/lib/libgcc_s.so.1`

原件 SHA-256 `b05ce8d43cd0453b6e22eeb6dac2e055da667fccf319205e542acaca020dc0a7`

分析输入 SHA-256 `b05ce8d43cd0453b6e22eeb6dac2e055da667fccf319205e542acaca020dc0a7`

## 建议阅读顺序

共享库 · thunk\_FUN\_420d9474。以下功能依据静态注释推断。

- [0x420cf488](functions/0x420cf488.c) 实现 \_Unwind\_GetDataRelBase：中止执行流程或报告断言失败；调用 abort。
- [0x420d9490](functions/0x420d9490.c) 实现 thunk\_FUN\_420d9474：处理相关业务逻辑；调用 \_Unwind\_VRS\_Get，返回处理结果。
- [0x420cf48e](functions/0x420cf48e.c) 实现 \_Unwind\_GetTextRelBase：中止执行流程或报告断言失败；调用 abort。

## 调用线索

[0x420cf1f8](functions/0x420cf1f8.c) → [0x420cf490](functions/0x420cf490.c) · [0x420cf514](functions/0x420cf514.c) → [0x420cf4b4](functions/0x420cf4b4.c) · [0x420cfe94](functions/0x420cfe94.c) → [0x420cfc06](functions/0x420cfc06.c) · [0x420d00e4](functions/0x420d00e4.c) → [0x420d00f0](functions/0x420d00f0.c) · [0x420d045c](functions/0x420d045c.c) → [0x420d0638](functions/0x420d0638.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `b05ce8d43cd0453b` 和地址查找待复核项。
