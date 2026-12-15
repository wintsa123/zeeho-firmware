<!-- index_readmes.py -->

# libspnvm.so · ARM:LE:32:v8 · b936fb93f76b

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 47 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 0 · 已判定 0 · 待运行验证 0

原件路径 `filesystems/spsdk/lib/libspnvm.so`

原件 SHA-256 `b936fb93f76baa78277a16637c773e1263b06307f3f4ff43f5f5b624ab0bc207`

分析输入 SHA-256 `b936fb93f76baa78277a16637c773e1263b06307f3f4ff43f5f5b624ab0bc207`

## 建议阅读顺序

共享库 · SP\_NVM\_Initialize、SP\_NVM\_Init\_Section\_Params、SP\_NVM\_Init\_Section\_DMem。以下功能依据静态注释推断。

- [0x1148c](functions/0x1148c.c) 实现 SP\_NVM\_Initialize：初始化、分配或创建对象并建立所需关联；调用 memset、strcpy、\_\_android\_log\_print、GL\_SemaphoreCreate，使用字符串 "/media/flash/nvm"，根据条件分支处理，返回处理结果。
- [0x11508](functions/0x11508.c) 实现 SP\_NVM\_Init\_Section\_Params：初始化、分配或创建对象并建立所需关联；调用 GL\_SemaphoreTake、FUN\_00010bf0、malloc、memset、sync，使用字符串 "PFC\_NVM"，并访问全局量 LAB\_00011616，根据条件分支处理。
- [0x11758](functions/0x11758.c) 实现 SP\_NVM\_Init\_Section\_DMem：初始化、分配或创建对象并建立所需关联；调用 GL\_SemaphoreTake、FUN\_00010bf0、FUN\_00010e8c、GL\_SemaphoreGive、\_\_android\_log\_print，使用字符串 "PFC\_NVM"，根据条件分支处理，读写参数对象字段。

## 调用线索

[0x11508](functions/0x11508.c) → [0x10bf0](functions/0x10bf0.c) · [0x11508](functions/0x11508.c) → [0x10c14](functions/0x10c14.c) · [0x11508](functions/0x11508.c) → [0x10e70](functions/0x10e70.c) · [0x11508](functions/0x11508.c) → [0x10d1c](functions/0x10d1c.c) · [0x11508](functions/0x11508.c) → [0x10c98](functions/0x10c98.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `b936fb93f76baa78` 和地址查找待复核项。
