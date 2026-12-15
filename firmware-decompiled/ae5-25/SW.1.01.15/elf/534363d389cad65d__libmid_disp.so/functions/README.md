<!-- index_readmes.py -->

# libmid_disp.so · ARM:LE:32:v8 · 534363d389ca 函数索引

[上级组件](../README.md) · [机器索引](../decompile-index.json)

正文 115 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 0 · 已判定 0 · 待运行验证 0

建议从 0x11cc0 → 0x11d1c → 0x11d90 读起。地址与名称来自索引，功能来自正文首行，已注释仍可能是推断。

用 `rg -n "待确认|截断|只读候选|unresolved|partial|conditional" README.md` 筛选疑点，按地址查找原文。

[0x11b48–0x13fbc](#range-0)

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x11b48](0x11b48.c) | `_DT_INIT` | 将调用转交给 entry。 | 已注释 | — |
| [0x11b84](0x11b84.c) | `<EXTERNAL>::__android_log_print` | 通过过程链接表转发对 \_\_android\_log\_print 的调用。 | 已注释 | — |
| [0x11b90](0x11b90.c) | `<EXTERNAL>::ioctl` | 通过过程链接表转发对 ioctl 的调用。 | 已注释 | — |
| [0x11b9c](0x11b9c.c) | `<EXTERNAL>::memcpy` | 通过过程链接表转发对 memcpy 的调用。 | 已注释 | — |
| [0x11ba8](0x11ba8.c) | `<EXTERNAL>::IPC_FunctionCall` | 通过过程链接表转发对 IPC\_FunctionCall 的调用。 | 已注释 | — |
| [0x11bb4](0x11bb4.c) | `<EXTERNAL>::open64` | 通过过程链接表转发对 open64 的调用。 | 已注释 | — |
| [0x11bd0](0x11bd0.c) | `<EXTERNAL>::close` | 通过过程链接表转发对 close 的调用。 | 已注释 | — |
| [0x11bec](0x11bec.c) | `<EXTERNAL>::__cxa_finalize` | 通过过程链接表转发对 \_\_cxa\_finalize 的调用。 | 已注释 | — |
| [0x11bf8](0x11bf8.c) | `entry` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | — |
| [0x11c1c](0x11c1c.c) | `FUN_00011c1c` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x11c48](0x11c48.c) | `FUN_00011c48` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x11c7c](0x11c7c.c) | `_FINI_0` | ELF 退出清理，0x2504c 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x11bec 调用 \_\_cxa\_finalize，再调用 0x11c1c 并将该字节置 1。 | 已确认（静态）、重点复核 | — |
| [0x11cbc](0x11cbc.c) | `_INIT_0` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x11cc0](0x11cc0.c) | `MID_DISP_SetDispSpanMode` | 实现 MID\_DISP\_SetDispSpanMode：设置、写入或发送数据；调用 \_\_android\_log\_print、IPC\_FunctionCall，使用字符串 "DispMiddleware"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x11d1c](0x11d1c.c) | `MID_DISP_GetDispSpanMode` | 实现 MID\_DISP\_GetDispSpanMode：查询、读取或获取所需数据；调用 IPC\_FunctionCall、\_\_android\_log\_print，使用字符串 "DispMiddleware"，按多分支选择处理路径，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x11d90](0x11d90.c) | `MID_DISP_GetSrcAfd` | 实现 MID\_DISP\_GetSrcAfd：查询、读取或获取所需数据；调用 IPC\_FunctionCall、\_\_android\_log\_print，使用字符串 "DispMiddleware"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x11dd4](0x11dd4.c) | `MID_DISP_SetDispAspect` | 实现 MID\_DISP\_SetDispAspect：设置、写入或发送数据；调用 \_\_android\_log\_print、IPC\_FunctionCall，使用字符串 "DispMiddleware"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x11e5c](0x11e5c.c) | `MID_DISP_GetDispAspect` | 实现 MID\_DISP\_GetDispAspect：查询、读取或获取所需数据；调用 IPC\_FunctionCall、\_\_android\_log\_print，使用字符串 "DispMiddleware"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x11eac](0x11eac.c) | `MID_DISP_SetSrcWin` | 实现 MID\_DISP\_SetSrcWin：设置、写入或发送数据；调用 \_\_android\_log\_print、Start、Res、IPC\_FunctionCall，使用字符串 "DispMiddleware"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x11f38](0x11f38.c) | `MID_DISP_GetSrcWin` | 实现 MID\_DISP\_GetSrcWin：查询、读取或获取所需数据；调用 IPC\_FunctionCall、\_\_android\_log\_print，使用字符串 "DispMiddleware"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x11f98](0x11f98.c) | `MID_DISP_GetCodecSize` | 实现 MID\_DISP\_GetCodecSize：检查条件或比较数据并返回判断结果；调用 IPC\_FunctionCall、\_\_android\_log\_print，使用字符串 "DispMiddleware"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x11fe0](0x11fe0.c) | `MID_DISP_GetSrcMemInfoEx` | 实现 MID\_DISP\_GetSrcMemInfoEx：查询、读取或获取所需数据；调用 IPC\_FunctionCall、\_\_android\_log\_print，使用字符串 "DispMiddleware"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x12034](0x12034.c) | `MID_DISP_GetSrcMemInfo` | 实现 MID\_DISP\_GetSrcMemInfo：查询、读取或获取所需数据；操作全局量 LAB\_00011bc4。 | 已确认（静态）、重点复核 | — |
| [0x12040](0x12040.c) | `MID_DISP_SetExtScanInfo` | 实现 MID\_DISP\_SetExtScanInfo：解析输入并执行相应处理流程；调用 \_\_android\_log\_print、IPC\_FunctionCall，使用字符串 "DispMiddleware"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x12108](0x12108.c) | `MID_DISP_GetExtScanInfo` | 实现 MID\_DISP\_GetExtScanInfo：解析输入并执行相应处理流程；调用 IPC\_FunctionCall、\_\_android\_log\_print，使用字符串 "DispMiddleware"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x12160](0x12160.c) | `MID_DISP_SetDispWin` | 实现 MID\_DISP\_SetDispWin：设置、写入或发送数据；调用 \_\_android\_log\_print、Start、Res、IPC\_FunctionCall，使用字符串 "DispMiddleware"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x121ec](0x121ec.c) | `MID_DISP_GetDispWin` | 实现 MID\_DISP\_GetDispWin：查询、读取或获取所需数据；调用 IPC\_FunctionCall、\_\_android\_log\_print，使用字符串 "DispMiddleware"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x12250](0x12250.c) | `MID_DISP_SetSrcWin_and_SetDispWin` | 实现 MID\_DISP\_SetSrcWin\_and\_SetDispWin：设置、写入或发送数据；调用 \_\_android\_log\_print、Start、Res、IPC\_FunctionCall，使用字符串 "DispMiddleware"，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x12314](0x12314.c) | `MID_DISP_SetDmixPlane` | 实现 MID\_DISP\_SetDmixPlane：设置、写入或发送数据；调用 \_\_android\_log\_print、Start、Res、IPC\_FunctionCall，使用字符串 "DispMiddleware"，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x12394](0x12394.c) | `MID_DISP_GetDmixPlane` | 实现 MID\_DISP\_GetDmixPlane：查询、读取或获取所需数据；调用 IPC\_FunctionCall、\_\_android\_log\_print，使用字符串 "DispMiddleware"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x123f8](0x123f8.c) | `MID_DISP_EnableOsdScaling` | 实现 MID\_DISP\_EnableOsdScaling：初始化、分配或创建对象并建立所需关联；调用 \_\_android\_log\_print、IPC\_FunctionCall，使用字符串 "DispMiddleware"，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x12488](0x12488.c) | `MID_DISP_DisableOsdScaling` | 实现 MID\_DISP\_DisableOsdScaling：清理、释放相关资源或注销对象；调用 \_\_android\_log\_print、IPC\_FunctionCall，使用字符串 "DispMiddleware"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x124d8](0x124d8.c) | `MID_DISP_UpdateScaling` | 实现 MID\_DISP\_UpdateScaling：设置、写入或发送数据；调用 \_\_android\_log\_print、IPC\_FunctionCall，使用字符串 "DispMiddleware"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x12534](0x12534.c) | `MID_DISP_SetDispFrmRate` | 实现 MID\_DISP\_SetDispFrmRate：设置、写入或发送数据；调用 \_\_android\_log\_print、IPC\_FunctionCall，使用字符串 "DispMiddleware"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1257c](0x1257c.c) | `MID_DISP_GetDispFrmRate` | 实现 MID\_DISP\_GetDispFrmRate：查询、读取或获取所需数据；调用 IPC\_FunctionCall、\_\_android\_log\_print，使用字符串 "DispMiddleware"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x125b8](0x125b8.c) | `MID_DISP_SetHue` | 实现 MID\_DISP\_SetHue：设置、写入或发送数据；调用 \_\_android\_log\_print、IPC\_FunctionCall，使用字符串 "DispMiddleware"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x12600](0x12600.c) | `MID_DISP_GetHue` | 实现 MID\_DISP\_GetHue：查询、读取或获取所需数据；调用 IPC\_FunctionCall、\_\_android\_log\_print，使用字符串 "DispMiddleware"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1265c](0x1265c.c) | `MID_DISP_SetSaturation` | 实现 MID\_DISP\_SetSaturation：设置、写入或发送数据；调用 \_\_android\_log\_print、IPC\_FunctionCall，使用字符串 "DispMiddleware"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x126b8](0x126b8.c) | `MID_DISP_GetSaturation` | 实现 MID\_DISP\_GetSaturation：查询、读取或获取所需数据；调用 IPC\_FunctionCall、\_\_android\_log\_print，使用字符串 "DispMiddleware"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x12728](0x12728.c) | `MID_DISP_SetContrast` | 实现 MID\_DISP\_SetContrast：设置、写入或发送数据；调用 \_\_android\_log\_print、IPC\_FunctionCall，使用字符串 "DispMiddleware"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1277c](0x1277c.c) | `MID_DISP_GetContrast` | 实现 MID\_DISP\_GetContrast：查询、读取或获取所需数据；调用 IPC\_FunctionCall、\_\_android\_log\_print，使用字符串 "DispMiddleware"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x127d8](0x127d8.c) | `MID_DISP_SetBrightness` | 实现 MID\_DISP\_SetBrightness：设置、写入或发送数据；调用 \_\_android\_log\_print、IPC\_FunctionCall，使用字符串 "DispMiddleware"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1282c](0x1282c.c) | `MID_DISP_GetBrightness` | 实现 MID\_DISP\_GetBrightness：查询、读取或获取所需数据；调用 IPC\_FunctionCall、\_\_android\_log\_print，使用字符串 "DispMiddleware"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x12888](0x12888.c) | `MID_DISP_SetBgColor` | 实现 MID\_DISP\_SetBgColor：设置、写入或发送数据；调用 \_\_android\_log\_print、IPC\_FunctionCall，使用字符串 "DispMiddleware"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x128e4](0x128e4.c) | `MID_DISP_SetBleEnable` | 实现 MID\_DISP\_SetBleEnable：初始化、分配或创建对象并建立所需关联；调用 IPC\_FunctionCall、\_\_android\_log\_print，使用字符串 "DispMiddleware"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x12924](0x12924.c) | `MID_DISP_SetSrcPlaneEnableEx` | 实现 MID\_DISP\_SetSrcPlaneEnableEx：初始化、分配或创建对象并建立所需关联；调用 IPC\_FunctionCall、\_\_android\_log\_print，使用字符串 "DispMiddleware"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x12964](0x12964.c) | `MID_DISP_SetSrcPlaneEnable` | 实现 MID\_DISP\_SetSrcPlaneEnable：初始化、分配或创建对象并建立所需关联；调用 \_\_android\_log\_print、MID\_DISP\_SetSrcPlaneEnableEx、IPC\_FunctionCall，使用字符串 "DispMiddleware"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1298c](0x1298c.c) | `MID_DISP_GetSrcPlaneEnableEx` | 实现 MID\_DISP\_GetSrcPlaneEnableEx：初始化、分配或创建对象并建立所需关联；调用 IPC\_FunctionCall、\_\_android\_log\_print，使用字符串 "DispMiddleware"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x129d4](0x129d4.c) | `MID_DISP_GetSrcPlaneEnable` | 实现 MID\_DISP\_GetSrcPlaneEnable：初始化、分配或创建对象并建立所需关联；操作全局量 LAB\_00011b6c。 | 已确认（静态）、重点复核 | — |
| [0x129dc](0x129dc.c) | `MID_DISP_SetDacOutputPath` | 实现 MID\_DISP\_SetDacOutputPath：设置、写入或发送数据；调用 IPC\_FunctionCall、\_\_android\_log\_print，使用字符串 "DispMiddleware"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x12a10](0x12a10.c) | `MID_DISP_GetVersion` | 将 0 写入 \*param\_1。 | 已注释 | — |
| [0x12a18](0x12a18.c) | `MID_DISP_SetMaskSel` | 实现 MID\_DISP\_SetMaskSel：设置、写入或发送数据；调用 \_\_android\_log\_print、IPC\_FunctionCall，使用字符串 "DispMiddleware"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x12a68](0x12a68.c) | `MID_DISP_SetForceDispMode` | 实现 MID\_DISP\_SetForceDispMode：设置、写入或发送数据；调用 \_\_android\_log\_print、IPC\_FunctionCall，使用字符串 "DispMiddleware"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x12aac](0x12aac.c) | `MID_DISP_SetDispEnableEx` | 实现 MID\_DISP\_SetDispEnableEx：初始化、分配或创建对象并建立所需关联；调用 \_\_android\_log\_print、IPC\_FunctionCall，使用字符串 "DispMiddleware"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x12b14](0x12b14.c) | `MID_DISP_GetDispEnableEx` | 实现 MID\_DISP\_GetDispEnableEx：初始化、分配或创建对象并建立所需关联；调用 IPC\_FunctionCall、\_\_android\_log\_print，使用字符串 "DispMiddleware"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x12b54](0x12b54.c) | `MID_DISP_DirectFlipBufferEx` | 实现 MID\_DISP\_DirectFlipBufferEx：处理相关业务逻辑；调用 memcpy、IPC\_FunctionCall、\_\_android\_log\_print，使用字符串 "DispMiddleware"，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x12b98](0x12b98.c) | `MID_DISP_GetActivePlane` | 实现 MID\_DISP\_GetActivePlane：查询、读取或获取所需数据；调用 IPC\_FunctionCall、\_\_android\_log\_print，使用字符串 "DispMiddleware"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x12bd4](0x12bd4.c) | `MID_DISP_GetATGFormat` | 实现 MID\_DISP\_GetATGFormat：转换、编码或序列化数据；调用 IPC\_FunctionCall、\_\_android\_log\_print，使用字符串 "DispMiddleware"，按多分支选择处理路径，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x12c48](0x12c48.c) | `MID_DISP_GetDTGFormat` | 实现 MID\_DISP\_GetDTGFormat：转换、编码或序列化数据；调用 IPC\_FunctionCall、\_\_android\_log\_print，使用字符串 "DispMiddleware"，并访问全局量 LAB\_00012c90，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x12cf0](0x12cf0.c) | `MID_DISP_SetVpp2BackgroundLayer` | 实现 MID\_DISP\_SetVpp2BackgroundLayer：设置、写入或发送数据；调用 IPC\_FunctionCall、\_\_android\_log\_print，使用字符串 "DispMiddleware"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x12d24](0x12d24.c) | `MID_DISP_GetVpp2BackgroundLayer` | 实现 MID\_DISP\_GetVpp2BackgroundLayer：查询、读取或获取所需数据；调用 IPC\_FunctionCall、\_\_android\_log\_print，使用字符串 "DispMiddleware"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x12d64](0x12d64.c) | `MID_DISP_SetG2dBackgroundLayer` | 实现 MID\_DISP\_SetG2dBackgroundLayer：设置、写入或发送数据；调用 IPC\_FunctionCall、\_\_android\_log\_print，使用字符串 "DispMiddleware"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x12d98](0x12d98.c) | `MID_DISP_GetG2dBackgroundLayer` | 实现 MID\_DISP\_GetG2dBackgroundLayer：查询、读取或获取所需数据；调用 IPC\_FunctionCall、\_\_android\_log\_print，使用字符串 "DispMiddleware"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x12dd8](0x12dd8.c) | `MID_DISP_SetDispDisableDirectly` | 实现 MID\_DISP\_SetDispDisableDirectly：清理、释放相关资源或注销对象；调用 \_\_android\_log\_print、IPC\_FunctionCall，使用字符串 "DispMiddleware"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x12e1c](0x12e1c.c) | `MID_DISP_GetDeintEnable` | 实现 MID\_DISP\_GetDeintEnable：初始化、分配或创建对象并建立所需关联；读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x12e24](0x12e24.c) | `MID_PQ_Entry` | 实现 MID\_PQ\_Entry：处理相关业务逻辑；调用 memcpy、IPC\_FunctionCall、\_\_android\_log\_print，使用字符串 "DispMiddleware"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x12e94](0x12e94.c) | `MID_DISP_SetSysMode` | 实现 MID\_DISP\_SetSysMode：设置、写入或发送数据；调用 IPC\_FunctionCall、\_\_android\_log\_print，使用字符串 "DispMiddleware"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x12ec8](0x12ec8.c) | `MID_DISP_GetSysMode` | 实现 MID\_DISP\_GetSysMode：查询、读取或获取所需数据；调用 IPC\_FunctionCall、\_\_android\_log\_print，使用字符串 "DispMiddleware"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x12f04](0x12f04.c) | `MID_DISP_SetVideoSrcToDisp` | 实现 MID\_DISP\_SetVideoSrcToDisp：设置、写入或发送数据；调用 IPC\_FunctionCall、\_\_android\_log\_print，使用字符串 "DispMiddleware"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x12f38](0x12f38.c) | `MID_DISP_SetVideoSrcToDispWithRatio` | 实现 MID\_DISP\_SetVideoSrcToDispWithRatio：设置、写入或发送数据；调用 IPC\_FunctionCall、\_\_android\_log\_print，使用字符串 "DispMiddleware"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x12f70](0x12f70.c) | `MID_DISP_GetVideoSrcToDisp` | 实现 MID\_DISP\_GetVideoSrcToDisp：查询、读取或获取所需数据；调用 IPC\_FunctionCall、\_\_android\_log\_print，使用字符串 "DispMiddleware"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x12fac](0x12fac.c) | `MID_DISP_Set_Video_Luma` | 实现 MID\_DISP\_Set\_Video\_Luma：设置、写入或发送数据；调用 \_\_android\_log\_print、IPC\_FunctionCall，使用字符串 "DispMiddleware"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x13010](0x13010.c) | `MID_DISP_Get_Video_Luma` | 实现 MID\_DISP\_Get\_Video\_Luma：查询、读取或获取所需数据；调用 IPC\_FunctionCall、\_\_android\_log\_print，使用字符串 "DispMiddleware"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1307c](0x1307c.c) | `MID_DISP_Set_Osd_Luma` | 实现 MID\_DISP\_Set\_Osd\_Luma：设置、写入或发送数据；调用 \_\_android\_log\_print、IPC\_FunctionCall，使用字符串 "DispMiddleware"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x130e0](0x130e0.c) | `MID_DISP_Get_Osd_Luma` | 实现 MID\_DISP\_Get\_Osd\_Luma：查询、读取或获取所需数据；调用 IPC\_FunctionCall、\_\_android\_log\_print，使用字符串 "DispMiddleware"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1314c](0x1314c.c) | `MID_TVD_SetContrast` | 实现 MID\_TVD\_SetContrast：设置、写入或发送数据；调用 \_\_android\_log\_print、IPC\_FunctionCall，使用字符串 "DispMiddleware"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1319c](0x1319c.c) | `MID_TVD_SetBrightness` | 实现 MID\_TVD\_SetBrightness：设置、写入或发送数据；调用 \_\_android\_log\_print、IPC\_FunctionCall，使用字符串 "DispMiddleware"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x131ec](0x131ec.c) | `MID_TVD_SetSaturation` | 实现 MID\_TVD\_SetSaturation：设置、写入或发送数据；调用 \_\_android\_log\_print、IPC\_FunctionCall，使用字符串 "DispMiddleware"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1323c](0x1323c.c) | `MID_TVD_SetHue` | 实现 MID\_TVD\_SetHue：设置、写入或发送数据；调用 \_\_android\_log\_print、IPC\_FunctionCall，使用字符串 "DispMiddleware"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1328c](0x1328c.c) | `MID_DISP_Set_Video_FCA` | 实现 MID\_DISP\_Set\_Video\_FCA：设置、写入或发送数据；调用 \_\_android\_log\_print、IPC\_FunctionCall，使用字符串 "DispMiddleware"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x13338](0x13338.c) | `MID_DISP_Get_Video_FCA` | 实现 MID\_DISP\_Get\_Video\_FCA：查询、读取或获取所需数据；调用 IPC\_FunctionCall、\_\_android\_log\_print，使用字符串 "DispMiddleware"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x133f0](0x133f0.c) | `MID_DISP_Dump_Vpp_Buf` | 实现 MID\_DISP\_Dump\_Vpp\_Buf：输出日志或调试信息；调用 IPC\_FunctionCall、\_\_android\_log\_print，使用字符串 "DispMiddleware"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x13424](0x13424.c) | `MID_DISP_SetOverscanMode` | 实现 MID\_DISP\_SetOverscanMode：设置、写入或发送数据；调用 IPC\_FunctionCall、\_\_android\_log\_print，使用字符串 "DispMiddleware"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x13458](0x13458.c) | `MID_DISP_GetOverscanMode` | 实现 MID\_DISP\_GetOverscanMode：查询、读取或获取所需数据；调用 IPC\_FunctionCall、\_\_android\_log\_print，使用字符串 "DispMiddleware"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x13494](0x13494.c) | `MID_DISP_Scene_Select` | 实现 MID\_DISP\_Scene\_Select：查询、读取或获取所需数据；调用 IPC\_FunctionCall、\_\_android\_log\_print，使用字符串 "DispMiddleware"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x134c8](0x134c8.c) | `MID_DISP_Gamma_Change` | 实现 MID\_DISP\_Gamma\_Change：处理相关业务逻辑；调用 \_\_android\_log\_print、IPC\_FunctionCall，使用字符串 "DispMiddleware"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1350c](0x1350c.c) | `MID_DISP_PQ_Disable` | 实现 MID\_DISP\_PQ\_Disable：清理、释放相关资源或注销对象；调用 \_\_android\_log\_print、IPC\_FunctionCall，使用字符串 "DispMiddleware"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x13550](0x13550.c) | `MID_DISP_Black_Panel` | 实现 MID\_DISP\_Black\_Panel：处理相关业务逻辑；调用 IPC\_FunctionCall、\_\_android\_log\_print，使用字符串 "DispMiddleware"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x13584](0x13584.c) | `MID_DISP_Set_VppBlackScreenAfterClose` | 实现 MID\_DISP\_Set\_VppBlackScreenAfterClose：清理、释放相关资源或注销对象；调用 IPC\_FunctionCall、\_\_android\_log\_print，使用字符串 "DispMiddleware"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x135b8](0x135b8.c) | `MID_DISP_SetSupFrontPanelLayerON` | 实现 MID\_DISP\_SetSupFrontPanelLayerON：设置、写入或发送数据；调用 IPC\_FunctionCall、\_\_android\_log\_print，使用字符串 "DispMiddleware"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x135ec](0x135ec.c) | `MID_DISP_SetSupFrontPanelLayerOFF` | 实现 MID\_DISP\_SetSupFrontPanelLayerOFF：设置、写入或发送数据；调用 IPC\_FunctionCall、\_\_android\_log\_print，使用字符串 "DispMiddleware"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x13620](0x13620.c) | `MID_DISP_Set_HomeUIEnable` | 实现 MID\_DISP\_Set\_HomeUIEnable：初始化、分配或创建对象并建立所需关联；调用 IPC\_FunctionCall、\_\_android\_log\_print，使用字符串 "DispMiddleware"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x13654](0x13654.c) | `MID_DISP_Set_DisplayModeBgc` | 实现 MID\_DISP\_Set\_DisplayModeBgc：设置、写入或发送数据；调用 IPC\_FunctionCall、\_\_android\_log\_print，使用字符串 "DispMiddleware"，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1368c](0x1368c.c) | `MID_DISP_Set_DisplayMode` | 实现 MID\_DISP\_Set\_DisplayMode：设置、写入或发送数据；调用 IPC\_FunctionCall、\_\_android\_log\_print，使用字符串 "DispMiddleware"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x136c0](0x136c0.c) | `MID_DISP_Get_DisplayModeBgc` | 实现 MID\_DISP\_Get\_DisplayModeBgc：查询、读取或获取所需数据；调用 IPC\_FunctionCall、\_\_android\_log\_print，使用字符串 "DispMiddleware"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x13714](0x13714.c) | `MID_DISP_Get_DisplayMode` | 实现 MID\_DISP\_Get\_DisplayMode：查询、读取或获取所需数据；调用 IPC\_FunctionCall、\_\_android\_log\_print，使用字符串 "DispMiddleware"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x13750](0x13750.c) | `MID_DISP_Set_DispOutputRatio` | 实现 MID\_DISP\_Set\_DispOutputRatio：设置、写入或发送数据；调用 \_\_android\_log\_print、IPC\_FunctionCall，使用字符串 "DispMiddleware"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1379c](0x1379c.c) | `MID_DISP_Get_DispOutputRatio` | 实现 MID\_DISP\_Get\_DispOutputRatio：查询、读取或获取所需数据；调用 IPC\_FunctionCall、\_\_android\_log\_print，使用字符串 "DispMiddleware"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x137dc](0x137dc.c) | `MID_DISP_Set_ClosedCaptionEnable` | 实现 MID\_DISP\_Set\_ClosedCaptionEnable：初始化、分配或创建对象并建立所需关联；调用 IPC\_FunctionCall、\_\_android\_log\_print，使用字符串 "DispMiddleware"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x13810](0x13810.c) | `MID_DISP_Get_ClosedCaptionEnable` | 实现 MID\_DISP\_Get\_ClosedCaptionEnable：初始化、分配或创建对象并建立所需关联；调用 IPC\_FunctionCall、\_\_android\_log\_print，使用字符串 "DispMiddleware"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1384c](0x1384c.c) | `MID_DISP_Set_CVBS_DAC_Switch` | 实现 MID\_DISP\_Set\_CVBS\_DAC\_Switch：设置、写入或发送数据；调用 IPC\_FunctionCall，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1386a](0x1386a.c) | `MID_DISP_Set_System_NP_Format` | 实现 MID\_DISP\_Set\_System\_NP\_Format：转换、编码或序列化数据；调用 IPC\_FunctionCall，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x13888](0x13888.c) | `MID_DISP_Panel_Tool_READ` | 实现 MID\_DISP\_Panel\_Tool\_READ：查询、读取或获取所需数据；调用 open64、\_\_android\_log\_print、ioctl、IPC\_FunctionCall、memcpy，使用字符串 "/dev/chunkmem"，并访问全局量 LAB\_000138ec，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x13998](0x13998.c) | `MID_DISP_Panel_Tool_WRITE` | 实现 MID\_DISP\_Panel\_Tool\_WRITE：设置、写入或发送数据；调用 open64、\_\_android\_log\_print、ioctl、memcpy、IPC\_FunctionCall，使用字符串 "/dev/chunkmem"，并访问全局量 LAB\_000139fe，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x13a94](0x13a94.c) | `MID_DISP_PQ_Tool_READ` | 实现 MID\_DISP\_PQ\_Tool\_READ：查询、读取或获取所需数据；调用 open64、\_\_android\_log\_print、ioctl、IPC\_FunctionCall、memcpy，使用字符串 "/dev/chunkmem"，并访问全局量 LAB\_00013afa，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x13ba8](0x13ba8.c) | `MID_DISP_PQ_Tool_WRITE` | 实现 MID\_DISP\_PQ\_Tool\_WRITE：设置、写入或发送数据；调用 open64、\_\_android\_log\_print、ioctl、memcpy、IPC\_FunctionCall，使用字符串 "/dev/chunkmem"，并访问全局量 LAB\_00013c0a，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x13ca0](0x13ca0.c) | `MID_DISP_SDBG_CMD_READ` | 实现 MID\_DISP\_SDBG\_CMD\_READ：查询、读取或获取所需数据；调用 IPC\_FunctionCall、\_\_android\_log\_print，使用字符串 "DispMiddleware"，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x13cd0](0x13cd0.c) | `MID_DISP_SDBG_CMD_WRITE` | 实现 MID\_DISP\_SDBG\_CMD\_WRITE：设置、写入或发送数据；调用 IPC\_FunctionCall、\_\_android\_log\_print，使用字符串 "DispMiddleware"，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x13cd4](0x13cd4.c) | `MID_DISP_SetSharpness` | 实现 MID\_DISP\_SetSharpness：设置、写入或发送数据；调用 \_\_android\_log\_print、IPC\_FunctionCall，使用字符串 "DispMiddleware"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x13d24](0x13d24.c) | `MID_DISP_Set_Osd_Crop` | 实现 MID\_DISP\_Set\_Osd\_Crop：设置、写入或发送数据；调用 \_\_android\_log\_print、start、IPC\_FunctionCall，使用字符串 "DispMiddleware"，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x13dac](0x13dac.c) | `MID_DISP_Get_Osd_Crop` | 实现 MID\_DISP\_Get\_Osd\_Crop：查询、读取或获取所需数据；调用 IPC\_FunctionCall、\_\_android\_log\_print、start，使用字符串 "DispMiddleware"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x13e58](0x13e58.c) | `MID_DISP_SetSpreadSpectrum` | 实现 MID\_DISP\_SetSpreadSpectrum：设置、写入或发送数据；调用 \_\_android\_log\_print、IPC\_FunctionCall，使用字符串 "DispMiddleware"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x13eb4](0x13eb4.c) | `MID_DISP_SetColortemp` | 实现 MID\_DISP\_SetColortemp：设置、写入或发送数据；调用 \_\_android\_log\_print、IPC\_FunctionCall，使用字符串 "DispMiddleware"，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x13f18](0x13f18.c) | `MID_DISP_Set_OSD_Window_Scaling` | 实现 MID\_DISP\_Set\_OSD\_Window\_Scaling：设置、写入或发送数据；调用 \_\_android\_log\_print、IPC\_FunctionCall，使用字符串 "DispMiddleware"，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x13fbc](0x13fbc.c) | `_DT_FINI` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
