<!-- index_readmes.py -->

# gocsdk · ARM:LE:32:v8 · 37a84ae70d96

[上级分类](../README.md) · [全部函数与疑点](functions/README.md) · [组件索引](decompile-index.json) · [外部符号](external-symbols.json)

正文 1,407 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 10 · 已判定 4 · 待运行验证 6

原件路径 `filesystems/spsdk/bin/gocsdk`

原件 SHA-256 `37a84ae70d966a04165e861d49995ff29e6f07639fc6f497acf3078f95d6e1fd`

分析输入 SHA-256 `37a84ae70d966a04165e861d49995ff29e6f07639fc6f497acf3078f95d6e1fd`

## 建议阅读顺序

用户态程序 · main、delay\_disconnect\_sco、delay\_connect\_avrcp。以下功能依据静态注释推断。

- [0x1de28](functions/0x1de28.c) 实现 main：处理相关业务逻辑；调用 FUN\_0001e62c、get\_log\_level、FUN\_0001f20c、\_\_android\_log\_print、get\_time\_ms，使用字符串 "MD909"，并访问全局量 LAB\_0001de50，根据条件分支处理。
- [0x21db0](functions/0x21db0.c) 实现 delay\_disconnect\_sco：清理、释放相关资源或注销对象；调用 FUN\_0001e62c、get\_log\_level、\_\_android\_log\_print、hfp\_get\_connection\_addr\_by\_index、hfp\_is\_audio\_connected\_by\_addr，使用字符串 "goc\_app"，并访问全局量 DAT\_000c04fc，根据条件分支处理。
- [0x2204c](functions/0x2204c.c) 实现 delay\_connect\_avrcp：初始化、分配或创建对象并建立所需关联；调用 avrcp\_get\_status、a2dp\_get\_connection、FUN\_00020ef8、avrcp\_connect、\_\_stack\_chk\_fail，操作全局量 DAT\_000c0520，根据条件分支处理。

## 调用线索

[0x1de28](functions/0x1de28.c) → [0x1e62c](functions/0x1e62c.c) · [0x1de28](functions/0x1de28.c) → [0x1f20c](functions/0x1f20c.c) · [0x1de28](functions/0x1de28.c) → [0x1fa6c](functions/0x1fa6c.c) · [0x1de28](functions/0x1de28.c) → [0x1f7fc](functions/0x1f7fc.c) · [0x1de28](functions/0x1de28.c) → [0x39db8](functions/0x39db8.c)

仅列伪代码中与本组件唯一符号同名的调用样例，需对照指令复核。

## 待复核

在 `functions/README.md` 查待确认、截断和控制流列。用 `rg -n "WARNING:|halt_" functions -g "*.c"` 定位原始警告。

在 [入口复查表](../../../../entry-review.tsv) 用组件摘要前缀 `37a84ae70d966a04` 和地址查找待复核项。
