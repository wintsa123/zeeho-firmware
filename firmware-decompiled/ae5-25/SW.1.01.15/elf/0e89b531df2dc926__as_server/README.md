<!-- index_readmes.py -->

# as_server · ARM:LE:32:v8 · 0e89b531df2d

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 746 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 17 · 已判定 0 · 待运行验证 17

原件路径 `filesystems/spsdk/bin/as_server`

原件 SHA-256 `0e89b531df2dc926d4b902b23e8281557c47ddbabbd8fbe3295bff3480bd416e`

分析输入 SHA-256 `0e89b531df2dc926d4b902b23e8281557c47ddbabbd8fbe3295bff3480bd416e`

## 建议阅读顺序

用户态程序 · entry、caseD\_3、operator+。以下功能依据静态注释推断。

- [0x13ce8](functions/0x13ce8.c) 调用 \_\_libc\_start\_main 启动 C 运行时并传入主函数入口。
- [0x13dc4](functions/0x13dc4.c) 实现 caseD\_3：处理相关业务逻辑；调用 FUN\_0003a7c0，使用字符串 "&lt;3&gt;\[%s %s %s %d\] ERR:"，并访问全局量 DAT\_0003e11c，返回处理结果。
- [0x156fc](functions/0x156fc.c) 实现 operator+：处理相关业务逻辑；调用 std::TEMPNAMEPLACEHOLDERVALUE、std::\_\_throw\_logic\_error、operator\_delete、\_\_cxa\_end\_cleanup、std::\_\_cxx11::string::\_M\_create，使用字符串 "basic\_string::\_M\_construct null not valid"，并访问全局量 LAB\_00015736，根据条件分支处理。

## 调用线索

[0x13dc4](functions/0x13dc4.c) → [0x3a7c0](functions/0x3a7c0.c) · [0x131f8](functions/0x131f8.c) → [0x13d18](functions/0x13d18.c) · [0x13af4](functions/0x13af4.c) → [0x3a778](functions/0x3a778.c) · [0x13af4](functions/0x13af4.c) → [0x3a7c0](functions/0x3a7c0.c) · [0x13af4](functions/0x13af4.c) → [0x15524](functions/0x15524.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `0e89b531df2dc926` 和地址查找待复核项。
