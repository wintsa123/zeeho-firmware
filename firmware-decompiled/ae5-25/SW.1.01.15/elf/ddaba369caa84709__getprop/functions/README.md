<!-- index_readmes.py -->

# getprop · ARM:LE:32:v8 · ddaba369caa8 函数索引

[上级组件](../README.md) · [机器索引](../decompile-index.json)

正文 27 · 未确认 6 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 0 · 已解释 0 · 剩余疑点 0

建议从 0x106bc → 0x10568 → 0x106ec 读起。地址与名称来自索引，功能来自正文首行，已注释仍可能是推断。

用 `rg -n "待确认|截断|只读候选|unresolved|partial|conditional" README.md` 筛选疑点，按地址查找原文。

[0x10568–0x108e8](#range-0)

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x10568](0x10568.c) | `_DT_INIT` | 将调用转交给 FUN\_000106ec，不传入参数。 | 已注释 | — |
| [0x10598](0x10598.c) | `<EXTERNAL>::property_list` | 通过过程链接表转发对 property\_list 的调用。 | 已注释 | — |
| [0x105a4](0x105a4.c) | `<EXTERNAL>::free` | 通过过程链接表转发对 free 的调用。 | 已注释 | — |
| [0x105b0](0x105b0.c) | `<EXTERNAL>::memcpy` | 通过过程链接表转发对 memcpy 的调用。 | 已注释 | — |
| [0x105bc](0x105bc.c) | `<EXTERNAL>::realloc` | 通过过程链接表转发对 realloc 的调用。 | 已注释 | — |
| [0x105c8](0x105c8.c) | `<EXTERNAL>::puts` | 通过过程链接表转发对 puts 的调用。 | 已注释 | — |
| [0x105d4](0x105d4.c) | `<EXTERNAL>::malloc` | 通过过程链接表转发对 malloc 的调用。 | 已注释 | — |
| [0x105e0](0x105e0.c) | `<EXTERNAL>::__system_properties_init` | 通过过程链接表转发对 \_\_system\_properties\_init 的调用。 | 已注释 | — |
| [0x105ec](0x105ec.c) | `<EXTERNAL>::__libc_start_main` | 通过过程链接表转发对 \_\_libc\_start\_main 的调用。 | 已注释 | — |
| [0x10604](0x10604.c) | `<EXTERNAL>::strlen` | 通过过程链接表转发对 strlen 的调用。 | 已注释 | — |
| [0x10610](0x10610.c) | `<EXTERNAL>::snprintf` | 通过过程链接表转发对 snprintf 的调用。 | 已注释 | — |
| [0x1062c](0x1062c.c) | `<EXTERNAL>::property_get` | 通过过程链接表转发对 property\_get 的调用。 | 已注释 | — |
| [0x10638](0x10638.c) | `<EXTERNAL>::abort` | 通过过程链接表转发对 abort 的调用。 | 已注释 | — |
| [0x10644](0x10644.c) | `FUN_00010644` | 功能未能确认；可见对 \_\_system\_properties\_init、property\_list 的调用。 | 待确认 | — |
| [0x106bc](0x106bc.c) | `entry` | 调用 \_\_libc\_start\_main 启动 C 运行时并传入主函数入口。 | 已注释 | — |
| [0x106ec](0x106ec.c) | `FUN_000106ec` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | — |
| [0x10710](0x10710.c) | `FUN_00010710` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x10734](0x10734.c) | `FUN_00010734` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x10760](0x10760.c) | `_FINI_0` | 功能未能确认；函数体调用了 FUN\_00010710。 | 待确认 | — |
| [0x10778](0x10778.c) | `_INIT_0` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1078e](0x1078e.c) | `FUN_0001078e` | 功能未能确认；可见对 realloc、abort 的调用。 | 待确认 | — |
| [0x10824](0x10824.c) | `FUN_00010824` | 功能未能确认；可见计算字符串长度、复制指定字节数的内存的操作。 | 待确认 | — |
| [0x1083e](0x1083e.c) | `FUN_0001083e` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x10864](0x10864.c) | `FUN_00010864` | 功能未能确认；可见对 qsort 的调用。 | 待确认 | — |
| [0x1087c](0x1087c.c) | `FUN_0001087c` | 调用 snprintf 向有长度限制的缓冲区写入格式化文本。 | 已注释 | — |
| [0x108a4](0x108a4.c) | `FUN_000108a4` | 功能未能确认；可见对 \_DT\_INIT 的调用。 | 待确认 | — |
| [0x108e8](0x108e8.c) | `_DT_FINI` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
