<!-- index_readmes.py -->

# libstdc++.so.6.0.28 · ARM:LE:32:v8 · ff4a28c5680b

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 5,711 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 150 · 已判定 0 · 待运行验证 150

原件路径 `filesystems/rootfs/lib/libstdc++.so.6.0.28`

原件 SHA-256 `ff4a28c5680bc9a4aabc91a273bcc8e8a464b5b80d587d1ad3a2fa3faf8f8cf1`

分析输入 SHA-256 `ff4a28c5680bc9a4aabc91a273bcc8e8a464b5b80d587d1ad3a2fa3faf8f8cf1`

## 建议阅读顺序

共享库 · ignore。以下功能依据静态注释推断。

- [0x41c996e8](functions/0x41c996e8.c) 实现 \_\_cxa\_throw\_bad\_array\_length：构造异常对象并抛出异常；调用 \_\_cxa\_allocate\_exception、\_\_cxa\_throw，操作全局量 PTR\_\_bad\_array\_length\_41d63218。
- [0x41c9a7b8](functions/0x41c9a7b8.c) 实现 ignore：处理相关业务逻辑；调用 std::istream::ignore、sentry::sentry、ios::clear，操作全局量 LAB\_41c9a876、LAB\_41c9a852，根据条件分支处理，包含循环遍历。
- [0x41c9a934](functions/0x41c9a934.c) 实现 ignore：处理相关业务逻辑；调用 std::wistream::ignore、sentry::sentry、wios::clear，操作全局量 LAB\_41c9a9fa、LAB\_41c9a9d6，根据条件分支处理，包含循环遍历。

## 调用线索

[0x41c95820](functions/0x41c95820.c) → [0x41c9a6f0](functions/0x41c9a6f0.c) · [0x41c95924](functions/0x41c95924.c) → [0x41d2980c](functions/0x41d2980c.c) · [0x41c9617c](functions/0x41c9617c.c) → [0x41d29774](functions/0x41d29774.c) · [0x41c994b8](functions/0x41c994b8.c) → [0x41cb9f38](functions/0x41cb9f38.c) · [0x41c9a774](functions/0x41c9a774.c) → [0x41c9a714](functions/0x41c9a714.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `ff4a28c5680bc9a4` 和地址查找待复核项。

| 误识别地址 | 原名称 | 排除依据 |
| --- | --- | --- |
| 0x41ccfb10 | FUN\_41ccfb10 | 宽字符串 replace 的符号范围为 \[0x41ccf9b0, 0x41ccfb28)。0x41ccf9c0 的 LDR.W 读取此处的 0x978a4，后五个字亦有 PC 相对加载。这里是字面量池 |
