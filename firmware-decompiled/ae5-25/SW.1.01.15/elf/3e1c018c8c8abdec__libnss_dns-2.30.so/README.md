<!-- index_readmes.py -->

# libnss_dns-2.30.so · ARM:LE:32:v8 · 3e1c018c8c8a

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 46 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 0 · 已判定 0 · 待运行验证 0

原件路径 `filesystems/rootfs/lib/libnss_dns-2.30.so`

原件 SHA-256 `3e1c018c8c8abdecaeda48fa32c6a8af4a96d060a33b1835dac2ed5c6775274a`

分析输入 SHA-256 `3e1c018c8c8abdecaeda48fa32c6a8af4a96d060a33b1835dac2ed5c6775274a`

## 建议阅读顺序

共享库。以下功能依据静态注释推断。

- [0x10b3c](functions/0x10b3c.c) 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 \_\_ns\_name\_unpack、coprocessor\_movefromRt、\_\_ns\_name\_ntop、\_\_res\_hnok、\_\_ns\_get16，操作全局量 LAB\_00010b94、LAB\_00010dde，根据条件分支处理，包含循环遍历。
- [0x10f04](functions/0x10f04.c) 内部函数：中止执行流程或报告断言失败；调用 \_\_ns\_name\_unpack、coprocessor\_movefromRt、\_\_ns\_name\_ntop、strlen、\_\_ns\_get16，操作全局量 LAB\_00010f6e、LAB\_000115c4，根据条件分支处理，包含循环遍历。
- [0x1160c](functions/0x1160c.c) 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 coprocessor\_movefromRt、strchr、\_\_res\_context\_hostalias、\_\_res\_context\_search、FUN\_00010f04，操作全局量 LAB\_000116f0、LAB\_0001176e，根据条件分支处理，读写参数对象字段。

## 调用线索

[0x1160c](functions/0x1160c.c) → [0x10f04](functions/0x10f04.c) · [0x10910](functions/0x10910.c) → [0x10a74](functions/0x10a74.c) · [0x10af8](functions/0x10af8.c) → [0x10a98](functions/0x10a98.c) · [0x117d0](functions/0x117d0.c) → [0x1160c](functions/0x1160c.c) · [0x1187c](functions/0x1187c.c) → [0x1160c](functions/0x1160c.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `3e1c018c8c8abdec` 和地址查找待复核项。
