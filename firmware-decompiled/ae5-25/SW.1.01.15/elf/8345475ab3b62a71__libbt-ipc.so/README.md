<!-- index_readmes.py -->

# libbt-ipc.so · ARM:LE:32:v8 · 8345475ab3b6

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json) · [内嵌载荷与地址映射](../embedded-review.md)

正文 3,030 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 274 · 控制流预警 24 · 已判定 4 · 待运行验证 20

原件路径 `filesystems/spsdk/lib/BW2231/libbt-ipc.so`

原件 SHA-256 `8345475ab3b62a715a7fc3fa53ee884baa0067a2e29eb579cb55accdcfa53abc`

分析输入 SHA-256 `8345475ab3b62a715a7fc3fa53ee884baa0067a2e29eb579cb55accdcfa53abc`

## 建议阅读顺序

蓝牙服务。以下功能依据静态注释推断。

- [0x30e38](functions/0x30e38.c) 记录系统复位原因到全局变量 bt\_thread\_dead 并输出调试日志的 HAL 复位接口。
- [0x30eac](functions/0x30eac.c) 获取 host control 实例并调用其虚表初始化/启动回调完成 HUART 初始化。
- [0x30ed8](functions/0x30ed8.c) 按开关参数控制蓝牙芯片使能：关闭时调用底层回调并延时，开启时轮询芯片检测直到就绪。

## 调用线索

[0x2d5d0](functions/0x2d5d0.c) → [0x30d60](functions/0x30d60.c) · [0x30de4](functions/0x30de4.c) → [0x30d84](functions/0x30d84.c) · [0x31428](functions/0x31428.c) → [0x31030](functions/0x31030.c) · [0x31494](functions/0x31494.c) → [0x31030](functions/0x31030.c) · [0x317bc](functions/0x317bc.c) → [0x31030](functions/0x31030.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `8345475ab3b62a71` 和地址查找待复核项。

| 误识别地址 | 原名称 | 排除依据 |
| --- | --- | --- |
| 0xa0012 | FUN\_000a0012 | BW2231 版 libbt-ipc.so 的 .rodata 0x9fe38 起连续 256 个小端半字与按 0xa001 反射多项式逐项计算的 CRC16 表完全相同。该处为下标 237 的表值 0x4dc0，且不满足 ARM 字对齐 |
| 0x120010 | FUN\_00120010 | 非代码节 .bss |
| 0x17000c | FUN\_0017000c | 非代码节 .bss |
