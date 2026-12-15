<!-- index_readmes.py -->

# libCJsonObject.so.1.0.0 · ARM:LE:32:v8 · 54fef6a5cb34

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 200 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 0 · 已判定 0 · 待运行验证 0

原件路径 `filesystems/spsdk/lib/libCJsonObject.so.1.0.0`

原件 SHA-256 `54fef6a5cb3484fcd8b590f954c286c67085329afb8b547f273898319c22e799`

分析输入 SHA-256 `54fef6a5cb3484fcd8b590f954c286c67085329afb8b547f273898319c22e799`

## 建议阅读顺序

共享库 · AddEmptySubObject、AddEmptySubArray、ResetTraversing。以下功能依据静态注释推断。

- [0x14edc](functions/0x14edc.c) 实现 AddEmptySubObject：检查条件或比较数据并返回判断结果；调用 neb::CJsonObject::AddEmptySubObject、FUN\_00014c80、std::\_\_cxx11::string::\_M\_replace、FUN\_000149b4、FUN\_00014a08，操作全局量 LAB\_00014ffe，根据条件分支处理，读写参数对象字段。
- [0x15058](functions/0x15058.c) 实现 AddEmptySubArray：检查条件或比较数据并返回判断结果；调用 neb::CJsonObject::AddEmptySubArray、FUN\_00014c80、std::\_\_cxx11::string::\_M\_replace、FUN\_000149b4、FUN\_00014c70，操作全局量 LAB\_0001517a，根据条件分支处理，读写参数对象字段。
- [0x151d4](functions/0x151d4.c) 实现 ResetTraversing：清理、释放相关资源或注销对象；调用 neb::CJsonObject::ResetTraversing，根据条件分支处理，返回处理结果。

## 调用线索

[0x14edc](functions/0x14edc.c) → [0x14c80](functions/0x14c80.c) · [0x14edc](functions/0x14edc.c) → [0x149b4](functions/0x149b4.c) · [0x14edc](functions/0x14edc.c) → [0x14a08](functions/0x14a08.c) · [0x15058](functions/0x15058.c) → [0x14c80](functions/0x14c80.c) · [0x15058](functions/0x15058.c) → [0x149b4](functions/0x149b4.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `54fef6a5cb3484fc` 和地址查找待复核项。
