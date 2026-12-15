<!-- index_readmes.py -->

# wpa_supplicant · ARM:LE:32:v8 · 5679ba03f7a3

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 4,260 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 118 · 已判定 9 · 待运行验证 109

原件路径 `filesystems/spsdk/bin/wpa_supplicant`

原件 SHA-256 `5679ba03f7a309ecde1a9528178d34ac95be762b01c95e467d8804b3697fcffe`

分析输入 SHA-256 `5679ba03f7a309ecde1a9528178d34ac95be762b01c95e467d8804b3697fcffe`

## 建议阅读顺序

用户态程序 · entry、thunk\_FUN\_0001e9f0、thunk\_FUN\_0004513c。以下功能依据静态注释推断。

- [0x1a22c](functions/0x1a22c.c) 调用 \_\_libc\_start\_main 启动 C 运行时并传入主函数入口。
- [0x1ea38](functions/0x1ea38.c) 实现 thunk\_FUN\_0001e9f0：处理相关业务逻辑；调用 FUN\_0001e480、FUN\_0001e5ee，使用字符串 "wpa\_bss\_flush"，根据条件分支处理，包含循环遍历。
- [0x45164](functions/0x45164.c) 实现 thunk\_FUN\_0004513c：处理相关业务逻辑；根据条件分支处理，使用常量 0x8000、0x400000、0x800000，返回处理结果。

## 调用线索

[0x1ea38](functions/0x1ea38.c) → [0x1e480](functions/0x1e480.c) · [0x1ea38](functions/0x1ea38.c) → [0x1e5ee](functions/0x1e5ee.c) · [0x183d0](functions/0x183d0.c) → [0x1a25c](functions/0x1a25c.c) · [0x19f60](functions/0x19f60.c) → [0x251ec](functions/0x251ec.c) · [0x19f60](functions/0x19f60.c) → [0x252ba](functions/0x252ba.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `5679ba03f7a309ec` 和地址查找待复核项。
