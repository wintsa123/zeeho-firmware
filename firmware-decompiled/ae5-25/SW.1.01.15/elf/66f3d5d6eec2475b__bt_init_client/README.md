<!-- index_readmes.py -->

# bt_init_client · ARM:LE:32:v8 · 66f3d5d6eec2

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 59 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 0 · 已判定 0 · 待运行验证 0

原件路径 `filesystems/spsdk/bin/bt_init_client`

原件 SHA-256 `66f3d5d6eec2475bb11d92a3237b56cf3a3288e2b6af2750d5568eb25bf926fc`

分析输入 SHA-256 `66f3d5d6eec2475bb11d92a3237b56cf3a3288e2b6af2750d5568eb25bf926fc`

## 建议阅读顺序

用户态程序 · entry。以下功能依据静态注释推断。

- [0x10d54](functions/0x10d54.c) 调用 \_\_libc\_start\_main 启动 C 运行时并传入主函数入口。
- [0x10e14](functions/0x10e14.c) 内部函数：中止执行流程或报告断言失败；调用 printf、spbt::SPBlueTooth::GetInstance、FUN\_000111e8、FUN\_00011a38、FUN\_000117b8，使用字符串 "\[BT-INIT-CLIENT\] \[%s\] %s in "，并访问全局量 DAT\_000230f4，根据条件分支处理。
- [0x110c4](functions/0x110c4.c) 内部函数：初始化全局对象并登记析构回调；调用 std::ios\_base::Init::Init、\_\_aeabi\_atexit，操作全局量 DAT\_000230e0、DAT\_00023068，根据条件分支处理。

## 调用线索

[0x10e14](functions/0x10e14.c) → [0x111e8](functions/0x111e8.c) · [0x10e14](functions/0x10e14.c) → [0x11a38](functions/0x11a38.c) · [0x10e14](functions/0x10e14.c) → [0x117b8](functions/0x117b8.c) · [0x10e14](functions/0x10e14.c) → [0x117dc](functions/0x117dc.c) · [0x10e14](functions/0x10e14.c) → [0x11a5c](functions/0x11a5c.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `66f3d5d6eec2475b` 和地址查找待复核项。
