<!-- index_readmes.py -->

# libusb_usbdisc_upgrade.so · ARM:LE:32:v8 · e33f9a58f004 函数索引

[上级组件](../README.md) · [机器索引](../decompile-index.json)

正文 41 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 0 · 已判定 0 · 待运行验证 0

建议从 0x109dc → 0x10a64 → 0x10aec 读起。地址与名称来自索引，功能来自正文首行，已注释仍可能是推断。

用 `rg -n "待确认|截断|只读候选|unresolved|partial|conditional" README.md` 筛选疑点，按地址查找原文。

[0x107e0–0x11074](#range-0)

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x107e0](0x107e0.c) | `_DT_INIT` | 将调用转交给 entry。 | 已注释 | — |
| [0x10800](0x10800.c) | `UsbDisc_fsize` | 通过过程链接表转发对 UsbDisc\_fsize 的调用。 | 已注释 | — |
| [0x1080c](0x1080c.c) | `open_seek` | 通过过程链接表转发对 open\_seek 的调用。 | 已注释 | — |
| [0x10824](0x10824.c) | `<EXTERNAL>::fclose` | 通过过程链接表转发对 fclose 的调用。 | 已注释 | — |
| [0x10830](0x10830.c) | `<EXTERNAL>::atapiInitRequest` | 通过过程链接表转发对 atapiInitRequest 的调用。 | 已注释 | — |
| [0x1083c](0x1083c.c) | `<EXTERNAL>::memset` | 通过过程链接表转发对 memset 的调用。 | 已注释 | — |
| [0x10848](0x10848.c) | `checkCARDPort` | 通过过程链接表转发对 checkCARDPort 的调用。 | 已注释 | — |
| [0x10854](0x10854.c) | `<EXTERNAL>::free` | 通过过程链接表转发对 free 的调用。 | 已注释 | — |
| [0x10860](0x10860.c) | `<EXTERNAL>::access` | 通过过程链接表转发对 access 的调用。 | 已注释 | — |
| [0x1086c](0x1086c.c) | `<EXTERNAL>::fseek` | 通过过程链接表转发对 fseek 的调用。 | 已注释 | — |
| [0x10878](0x10878.c) | `<EXTERNAL>::ioctl` | 通过过程链接表转发对 ioctl 的调用。 | 已注释 | — |
| [0x10884](0x10884.c) | `<EXTERNAL>::getODDdrv_fd` | 通过过程链接表转发对 getODDdrv\_fd 的调用。 | 已注释 | — |
| [0x10890](0x10890.c) | `<EXTERNAL>::fopen64` | 通过过程链接表转发对 fopen64 的调用。 | 已注释 | — |
| [0x1089c](0x1089c.c) | `<EXTERNAL>::ftell` | 通过过程链接表转发对 ftell 的调用。 | 已注释 | — |
| [0x108a8](0x108a8.c) | `<EXTERNAL>::printf` | 通过过程链接表转发对 printf 的调用。 | 已注释 | — |
| [0x108b4](0x108b4.c) | `<EXTERNAL>::malloc` | 通过过程链接表转发对 malloc 的调用。 | 已注释 | — |
| [0x108c0](0x108c0.c) | `checkUSBPort` | 通过过程链接表转发对 checkUSBPort 的调用。 | 已注释 | — |
| [0x108cc](0x108cc.c) | `<EXTERNAL>::puts` | 通过过程链接表转发对 puts 的调用。 | 已注释 | — |
| [0x108d8](0x108d8.c) | `<EXTERNAL>::snprintf` | 通过过程链接表转发对 snprintf 的调用。 | 已注释 | — |
| [0x108e4](0x108e4.c) | `<EXTERNAL>::fread` | 通过过程链接表转发对 fread 的调用。 | 已注释 | — |
| [0x108f0](0x108f0.c) | `UsbDisc_Upgrade_Data` | 通过过程链接表转发对 UsbDisc\_Upgrade\_Data 的调用。 | 已注释 | — |
| [0x108fc](0x108fc.c) | `<EXTERNAL>::__cxa_finalize` | 通过过程链接表转发对 \_\_cxa\_finalize 的调用。 | 已注释 | — |
| [0x10908](0x10908.c) | `<EXTERNAL>::sprintf` | 通过过程链接表转发对 sprintf 的调用。 | 已注释 | — |
| [0x10914](0x10914.c) | `entry` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | — |
| [0x10938](0x10938.c) | `FUN_00010938` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x10964](0x10964.c) | `FUN_00010964` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x10998](0x10998.c) | `_FINI_0` | ELF 退出清理，0x22084 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x108fc 调用 \_\_cxa\_finalize，再调用 0x10938 并将该字节置 1。 | 已确认（静态）、重点复核 | — |
| [0x109d8](0x109d8.c) | `_INIT_0` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x109dc](0x109dc.c) | `UsbDisc_Upgrade_Data` | 实现 UsbDisc\_Upgrade\_Data：处理相关业务逻辑；调用 atapiInitRequest、getODDdrv\_fd、puts、ioctl、printf，使用字符串 "open ODD drv fail."，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x10a64](0x10a64.c) | `UsbDisc_Upgrade_Start` | 实现 UsbDisc\_Upgrade\_Start：初始化、分配或创建对象并建立所需关联；调用 atapiInitRequest、printf、getODDdrv\_fd、puts、ioctl，使用字符串 "Size= 0x %lx "，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x10aec](0x10aec.c) | `UsbDisc_Upgrade_Status` | 实现 UsbDisc\_Upgrade\_Status：处理相关业务逻辑；调用 atapiInitRequest、getODDdrv\_fd、puts、ioctl，使用字符串 "open ODD drv fail."，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x10b6c](0x10b6c.c) | `UsbDisc_Upgrade_CheckSum` | 实现 UsbDisc\_Upgrade\_CheckSum：检查条件或比较数据并返回判断结果；调用 atapiInitRequest、printf、getODDdrv\_fd、puts、ioctl，使用字符串 "Sectors= 0x %lx "，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x10bf4](0x10bf4.c) | `UsbDisc_Upgrade_Memory_Init` | 实现 UsbDisc\_Upgrade\_Memory\_Init：初始化、分配或创建对象并建立所需关联；调用 atapiInitRequest、getODDdrv\_fd、puts、ioctl、printf，使用字符串 "open ODD drv fail."，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x10c60](0x10c60.c) | `open_seek` | 打开 seek。 | 已注释 | — |
| [0x10cc0](0x10cc0.c) | `checkCARDPort` | 检查 CARDPort。 | 已注释 | — |
| [0x10d44](0x10d44.c) | `checkUSBPort` | 检查 USBPort。 | 已注释 | — |
| [0x10de0](0x10de0.c) | `UsbDisc_fsize` | 实现 UsbDisc\_fsize：处理相关业务逻辑；调用 fseek、ftell、printf，使用字符串 "%s ,fseek failed "，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x10e38](0x10e38.c) | `UsbDisc_get_FileSize` | 实现 UsbDisc\_get\_FileSize：检查条件或比较数据并返回判断结果；返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x10e4c](0x10e4c.c) | `UsbDisc_Get_Percent` | 实现 UsbDisc\_Get\_Percent：查询、读取或获取所需数据；返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x10e60](0x10e60.c) | `UsbDisc_Upgrade` | 实现 UsbDisc\_Upgrade：处理相关业务逻辑；调用 malloc、puts、checkUSBPort、checkCARDPort、printf，使用字符串 "malloc failed"，并访问全局量 DAT\_0001107c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x11074](0x11074.c) | `_DT_FINI` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
