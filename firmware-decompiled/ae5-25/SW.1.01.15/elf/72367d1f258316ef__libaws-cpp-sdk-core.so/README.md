<!-- index_readmes.py -->

# libaws-cpp-sdk-core.so · ARM:LE:32:v8 · 72367d1f2583

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 35,558 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 0 · 已判定 0 · 待运行验证 0

原件路径 `filesystems/spsdk/lib/libaws-cpp-sdk-core.so`

原件 SHA-256 `72367d1f258316efdfbf458974df230f1876ff066d12961f84b41f8c937477a0`

分析输入 SHA-256 `72367d1f258316efdfbf458974df230f1876ff066d12961f84b41f8c937477a0`

## 建议阅读顺序

AWS SDK。以下功能依据静态注释推断。

- [0x3129bc](functions/0x3129bc.c) 取请求序列化内容，若字符串非空则新建 stringstream 写入并返回其 iostream 共享指针，空串返回空指针
- [0x312d7c](functions/0x312d7c.c) 预签名请求入口：先调用虚方法 0x90 设置预签名相关请求参数，再调用虚方法 0x18 把请求写入传入 URI
- [0x312e1c](functions/0x312e1c.c) 保存请求签名完成回调 std::function&lt;void(const HttpRequest&amp;)&gt; 到成员偏移 +0x5c

## 调用线索

[0x2e6bcc](functions/0x2e6bcc.c) → [0x3128c8](functions/0x3128c8.c) · [0x2ea61c](functions/0x2ea61c.c) → [0x37b1b4](functions/0x37b1b4.c) · [0x2f6e14](functions/0x2f6e14.c) → [0x370e24](functions/0x370e24.c) · [0x2fbfa4](functions/0x2fbfa4.c) → [0x315270](functions/0x315270.c) · [0x30c540](functions/0x30c540.c) → [0x3725c8](functions/0x3725c8.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `72367d1f258316ef` 和地址查找待复核项。
