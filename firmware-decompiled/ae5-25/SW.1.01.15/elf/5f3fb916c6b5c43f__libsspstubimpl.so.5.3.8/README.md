<!-- index_readmes.py -->

# libsspstubimpl.so.5.3.8 · ARM:LE:32:v8 · 5f3fb916c6b5

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 38 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 0 · 已判定 0 · 待运行验证 0

原件路径 `filesystems/spsdk/lib/libsspstubimpl.so.5.3.8`

原件 SHA-256 `5f3fb916c6b5c43fe51ab36219b553ebc88a89e66a0b03666f2c69dc7f602e6d`

分析输入 SHA-256 `5f3fb916c6b5c43fe51ab36219b553ebc88a89e66a0b03666f2c69dc7f602e6d`

## 建议阅读顺序

共享库 · processFrame、start、stop。以下功能依据静态注释推断。

- [0x11038](functions/0x11038.c) 实现 processFrame：解析输入并执行相应处理流程；调用 ScreenStreamPlayerStubImpl::processFrame、\_\_android\_log\_print，使用字符串 "ScreenStreamPlayerStubImpl"，根据条件分支处理，返回处理结果。
- [0x111f8](functions/0x111f8.c) 实现 start：初始化、分配或创建对象并建立所需关联；调用 ScreenStreamPlayerStubImpl::start、FUN\_00011080、CarPlayAutoTrace::CarPlayAutoTrace、std::\_\_cxx11::string::\_M\_dispose、CarPlayAutoTrace::\~CarPlayAutoTrace，使用字符串 "./Platform/ScreenStreamPlayerStubImpl.cpp"，返回处理结果。
- [0x1125c](functions/0x1125c.c) 实现 stop：清理、释放相关资源或注销对象；调用 ScreenStreamPlayerStubImpl::stop、FUN\_00011080、CarPlayAutoTrace::CarPlayAutoTrace、std::\_\_cxx11::string::\_M\_dispose、CarPlayAutoTrace::\~CarPlayAutoTrace，使用字符串 "./Platform/ScreenStreamPlayerStubImpl.cpp"，并访问全局量 DAT\_000115bd，返回处理结果。

## 调用线索

[0x111f8](functions/0x111f8.c) → [0x11080](functions/0x11080.c) · [0x1125c](functions/0x1125c.c) → [0x11080](functions/0x11080.c) · [0x10e6c](functions/0x10e6c.c) → [0x10f70](functions/0x10f70.c) · [0x10ff4](functions/0x10ff4.c) → [0x10f94](functions/0x10f94.c) · [0x11170](functions/0x11170.c) → [0x11080](functions/0x11080.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `5f3fb916c6b5c43f` 和地址查找待复核项。
