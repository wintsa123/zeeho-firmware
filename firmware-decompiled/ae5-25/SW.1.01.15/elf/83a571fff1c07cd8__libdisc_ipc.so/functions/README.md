<!-- index_readmes.py -->

# libdisc_ipc.so · ARM:LE:32:v8 · 83a571fff1c0 函数索引

[上级组件](../README.md) · [机器索引](../decompile-index.json)

正文 224 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 0 · 已判定 0 · 待运行验证 0

建议从 0x13668 → 0x13690 → 0x136d0 读起。地址与名称来自索引，功能来自正文首行，已注释仍可能是推断。

用 `rg -n "待确认|截断|只读候选|unresolved|partial|conditional" README.md` 筛选疑点，按地址查找原文。

[0x134f0–0x163d8](#range-0)

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x134f0](0x134f0.c) | `_DT_INIT` | 将调用转交给 entry。 | 已注释 | — |
| [0x1351c](0x1351c.c) | `<EXTERNAL>::strncpy` | 通过过程链接表转发对 strncpy 的调用。 | 已注释 | — |
| [0x13528](0x13528.c) | `<EXTERNAL>::memset` | 通过过程链接表转发对 memset 的调用。 | 已注释 | — |
| [0x13534](0x13534.c) | `<EXTERNAL>::free` | 通过过程链接表转发对 free 的调用。 | 已注释 | — |
| [0x13540](0x13540.c) | `<EXTERNAL>::__android_log_print` | 通过过程链接表转发对 \_\_android\_log\_print 的调用。 | 已注释 | — |
| [0x1354c](0x1354c.c) | `<EXTERNAL>::strlen` | 通过过程链接表转发对 strlen 的调用。 | 已注释 | — |
| [0x13558](0x13558.c) | `<EXTERNAL>::IPC_FunctionCall_timeout` | 通过过程链接表转发对 IPC\_FunctionCall\_timeout 的调用。 | 已注释 | — |
| [0x13564](0x13564.c) | `<EXTERNAL>::memcpy` | 通过过程链接表转发对 memcpy 的调用。 | 已注释 | — |
| [0x13570](0x13570.c) | `<EXTERNAL>::IPC_FunctionCall` | 通过过程链接表转发对 IPC\_FunctionCall 的调用。 | 已注释 | — |
| [0x1357c](0x1357c.c) | `<EXTERNAL>::strcpy` | 通过过程链接表转发对 strcpy 的调用。 | 已注释 | — |
| [0x13588](0x13588.c) | `<EXTERNAL>::malloc` | 通过过程链接表转发对 malloc 的调用。 | 已注释 | — |
| [0x13594](0x13594.c) | `<EXTERNAL>::__cxa_finalize` | 通过过程链接表转发对 \_\_cxa\_finalize 的调用。 | 已注释 | — |
| [0x135a0](0x135a0.c) | `entry` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | — |
| [0x135c4](0x135c4.c) | `FUN_000135c4` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x135f0](0x135f0.c) | `FUN_000135f0` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x13624](0x13624.c) | `_FINI_0` | ELF 退出清理，0x27050 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x13594 调用 \_\_cxa\_finalize，再调用 0x135c4 并将该字节置 1。 | 已确认（静态）、重点复核 | — |
| [0x13664](0x13664.c) | `_INIT_0` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x13668](0x13668.c) | `DI_IF_Initialize` | 实现 DI\_IF\_Initialize：初始化、分配或创建对象并建立所需关联；调用 IPC\_FunctionCall，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x13690](0x13690.c) | `DI_IF_Open` | 实现 DI\_IF\_Open：初始化、分配或创建对象并建立所需关联；调用 IPC\_FunctionCall，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x136d0](0x136d0.c) | `DI_IF_TrayOut` | 实现 DI\_IF\_TrayOut：处理相关业务逻辑；调用 IPC\_FunctionCall，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x136fa](0x136fa.c) | `DI_IF_TrayIn` | 实现 DI\_IF\_TrayIn：处理相关业务逻辑；调用 IPC\_FunctionCall，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x13724](0x13724.c) | `DI_IF_DiscStandBy` | 实现 DI\_IF\_DiscStandBy：处理相关业务逻辑；调用 IPC\_FunctionCall，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1374e](0x1374e.c) | `DI_IF_DiscResume` | 实现 DI\_IF\_DiscResume：处理相关业务逻辑；调用 IPC\_FunctionCall，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x13778](0x13778.c) | `DI_IF_Close` | 实现 DI\_IF\_Close：清理、释放相关资源或注销对象；调用 IPC\_FunctionCall，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x137a2](0x137a2.c) | `DI_IF_Finalize` | 实现 DI\_IF\_Finalize：清理、释放相关资源或注销对象；调用 IPC\_FunctionCall，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x137ca](0x137ca.c) | `DI_IF_SetCPSInfo` | 实现 DI\_IF\_SetCPSInfo：设置、写入或发送数据；调用 IPC\_FunctionCall，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x137f4](0x137f4.c) | `DI_IF_ReSetCPSInfo` | 实现 DI\_IF\_ReSetCPSInfo：设置、写入或发送数据；调用 IPC\_FunctionCall，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1381e](0x1381e.c) | `DI_IF_DiscStop` | 实现 DI\_IF\_DiscStop：清理、释放相关资源或注销对象；调用 IPC\_FunctionCall，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x13848](0x13848.c) | `DI_IF_Servo_GetVersion` | 实现 DI\_IF\_Servo\_GetVersion：查询、读取或获取所需数据；调用 IPC\_FunctionCall、strncpy，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1387e](0x1387e.c) | `DI_IF_ChangeServoSpeed` | 实现 DI\_IF\_ChangeServoSpeed：处理相关业务逻辑；调用 IPC\_FunctionCall，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x138aa](0x138aa.c) | `DI_IF_GetCurSupportDiscType` | 实现 DI\_IF\_GetCurSupportDiscType：查询、读取或获取所需数据；调用 IPC\_FunctionCall，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x138e2](0x138e2.c) | `DI_IF_SetCurSupportDiscType` | 实现 DI\_IF\_SetCurSupportDiscType：设置、写入或发送数据；调用 IPC\_FunctionCall，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1390c](0x1390c.c) | `DI_IF_DiscStartUp` | 实现 DI\_IF\_DiscStartUp：初始化、分配或创建对象并建立所需关联；调用 IPC\_FunctionCall，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x13934](0x13934.c) | `DI_IF_RegisterCallback` | 实现 DI\_IF\_RegisterCallback：初始化、分配或创建对象并建立所需关联；调用 IPC\_FunctionCall，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x13962](0x13962.c) | `DI_IF_GetDiDataStructure` | 实现 DI\_IF\_GetDiDataStructure：查询、读取或获取所需数据；调用 memset、IPC\_FunctionCall、memcpy，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x139dc](0x139dc.c) | `DI_IF_GetDiscType` | 实现 DI\_IF\_GetDiscType：查询、读取或获取所需数据；调用 IPC\_FunctionCall，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x13a14](0x13a14.c) | `DI_IF_GetDiHandle` | 实现 DI\_IF\_GetDiHandle：解析输入并执行相应处理流程；调用 IPC\_FunctionCall，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x13a4c](0x13a4c.c) | `DI_IF_GetDiscState` | 实现 DI\_IF\_GetDiscState：查询、读取或获取所需数据；调用 IPC\_FunctionCall，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x13a84](0x13a84.c) | `DI_IF_GetDiscInsideFlg` | 实现 DI\_IF\_GetDiscInsideFlg：查询、读取或获取所需数据；调用 IPC\_FunctionCall，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x13abc](0x13abc.c) | `DI_IF_DisableServoFillBuffer` | 实现 DI\_IF\_DisableServoFillBuffer：清理、释放相关资源或注销对象；调用 IPC\_FunctionCall，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x13ae4](0x13ae4.c) | `DVD_IF_LoadVMGStruct` | 实现 DVD\_IF\_LoadVMGStruct：查询、读取或获取所需数据；调用 IPC\_FunctionCall，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x13b0c](0x13b0c.c) | `DVD_IF_Initialize` | 实现 DVD\_IF\_Initialize：初始化、分配或创建对象并建立所需关联；调用 IPC\_FunctionCall\_timeout，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x13b60](0x13b60.c) | `DVD_IF_Finalize` | 实现 DVD\_IF\_Finalize：清理、释放相关资源或注销对象；调用 IPC\_FunctionCall\_timeout，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x13b88](0x13b88.c) | `DVD_IF_DiscInsert` | 实现 DVD\_IF\_DiscInsert：设置、写入或发送数据；调用 IPC\_FunctionCall，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x13bb0](0x13bb0.c) | `DVD_IF_DiscEject` | 实现 DVD\_IF\_DiscEject：处理相关业务逻辑；调用 IPC\_FunctionCall\_timeout，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x13bd8](0x13bd8.c) | `DVD_IF_CMD` | 实现 DVD\_IF\_CMD：处理相关业务逻辑；调用 IPC\_FunctionCall\_timeout、IPC\_FunctionCall，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x13c18](0x13c18.c) | `DVD_IF_PowerOffResume` | 实现 DVD\_IF\_PowerOffResume：处理相关业务逻辑；调用 memcpy、IPC\_FunctionCall，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x13c4c](0x13c4c.c) | `DVD_IF_GetCmdPermission` | 实现 DVD\_IF\_GetCmdPermission：查询、读取或获取所需数据；调用 IPC\_FunctionCall，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x13c8c](0x13c8c.c) | `DVD_IF_Get_TitleTotalNum` | 实现 DVD\_IF\_Get\_TitleTotalNum：查询、读取或获取所需数据；调用 IPC\_FunctionCall，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x13cc4](0x13cc4.c) | `DVD_IF_Get_CurrentTitleNum` | 实现 DVD\_IF\_Get\_CurrentTitleNum：查询、读取或获取所需数据；调用 IPC\_FunctionCall，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x13cfc](0x13cfc.c) | `DVD_IF_Get_ChapterTotalNum` | 实现 DVD\_IF\_Get\_ChapterTotalNum：查询、读取或获取所需数据；调用 IPC\_FunctionCall，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x13d3a](0x13d3a.c) | `DVD_IF_Get_CurrentChapterNum` | 实现 DVD\_IF\_Get\_CurrentChapterNum：查询、读取或获取所需数据；调用 IPC\_FunctionCall，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x13d72](0x13d72.c) | `DVD_IF_Get_CurrentTitleTotalTime` | 实现 DVD\_IF\_Get\_CurrentTitleTotalTime：查询、读取或获取所需数据；调用 IPC\_FunctionCall，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x13daa](0x13daa.c) | `DVD_IF_Get_CurrentTitleElapsedTime` | 实现 DVD\_IF\_Get\_CurrentTitleElapsedTime：查询、读取或获取所需数据；调用 IPC\_FunctionCall，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x13de2](0x13de2.c) | `DVD_IF_Get_ChapterTotalTimeInCurrentTitle` | 实现 DVD\_IF\_Get\_ChapterTotalTimeInCurrentTitle：查询、读取或获取所需数据；调用 IPC\_FunctionCall，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x13e20](0x13e20.c) | `DVD_IF_Get_CurrentChapterElapsedTime` | 实现 DVD\_IF\_Get\_CurrentChapterElapsedTime：查询、读取或获取所需数据；调用 IPC\_FunctionCall，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x13e58](0x13e58.c) | `DVD_IF_Get_AngleTotalNum` | 实现 DVD\_IF\_Get\_AngleTotalNum：查询、读取或获取所需数据；调用 IPC\_FunctionCall，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x13e90](0x13e90.c) | `DVD_IF_Get_CurrentAngleNum` | 实现 DVD\_IF\_Get\_CurrentAngleNum：查询、读取或获取所需数据；调用 IPC\_FunctionCall，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x13ec8](0x13ec8.c) | `DVD_IF_Get_VideoStreamAttribute` | 实现 DVD\_IF\_Get\_VideoStreamAttribute：查询、读取或获取所需数据；调用 IPC\_FunctionCall，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x13f0a](0x13f0a.c) | `DVD_IF_Get_AudioStreamTotalNum` | 实现 DVD\_IF\_Get\_AudioStreamTotalNum：查询、读取或获取所需数据；调用 IPC\_FunctionCall，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x13f42](0x13f42.c) | `DVD_IF_Get_CurrentAudioStreamNum` | 实现 DVD\_IF\_Get\_CurrentAudioStreamNum：查询、读取或获取所需数据；调用 IPC\_FunctionCall，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x13f86](0x13f86.c) | `DVD_IF_Get_AudioStreamAttribute` | 实现 DVD\_IF\_Get\_AudioStreamAttribute：查询、读取或获取所需数据；调用 IPC\_FunctionCall，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x13fce](0x13fce.c) | `DVD_IF_Get_SubpictureStreamTotalNum` | 实现 DVD\_IF\_Get\_SubpictureStreamTotalNum：查询、读取或获取所需数据；调用 IPC\_FunctionCall，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x14006](0x14006.c) | `DVD_IF_Get_CurrentSubpictureStreamNum` | 实现 DVD\_IF\_Get\_CurrentSubpictureStreamNum：查询、读取或获取所需数据；调用 IPC\_FunctionCall，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1403e](0x1403e.c) | `DVD_IF_Get_SubpictureStreamAttribute` | 实现 DVD\_IF\_Get\_SubpictureStreamAttribute：查询、读取或获取所需数据；调用 IPC\_FunctionCall，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x14082](0x14082.c) | `DVD_IF_Get_SubpictureOnOffFlag` | 实现 DVD\_IF\_Get\_SubpictureOnOffFlag：查询、读取或获取所需数据；调用 IPC\_FunctionCall，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x140bc](0x140bc.c) | `DVD_IF_Set_SubpictureOnOffFlag` | 实现 DVD\_IF\_Set\_SubpictureOnOffFlag：设置、写入或发送数据；调用 IPC\_FunctionCall，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x140ec](0x140ec.c) | `DVD_IF_Get_MenuLanguageTotalNum` | 实现 DVD\_IF\_Get\_MenuLanguageTotalNum：查询、读取或获取所需数据；调用 IPC\_FunctionCall，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x14124](0x14124.c) | `DVD_IF_Get_CurrentMenuDescriptionLanguageNum` | 实现 DVD\_IF\_Get\_CurrentMenuDescriptionLanguageNum：查询、读取或获取所需数据；调用 IPC\_FunctionCall，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1415c](0x1415c.c) | `DVD_IF_Get_MenuLanguageAttribute` | 实现 DVD\_IF\_Get\_MenuLanguageAttribute：查询、读取或获取所需数据；调用 IPC\_FunctionCall，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x141a2](0x141a2.c) | `DVD_IF_Get_RepeatMode` | 实现 DVD\_IF\_Get\_RepeatMode：查询、读取或获取所需数据；调用 IPC\_FunctionCall，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x141da](0x141da.c) | `DVD_IF_Get_RepeatABMode` | 实现 DVD\_IF\_Get\_RepeatABMode：查询、读取或获取所需数据；调用 IPC\_FunctionCall，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x14212](0x14212.c) | `DVD_IF_Get_PlaybackSpeed` | 实现 DVD\_IF\_Get\_PlaybackSpeed：查询、读取或获取所需数据；调用 IPC\_FunctionCall，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1424a](0x1424a.c) | `DVD_IF_Get_PlaybackStatus` | 实现 DVD\_IF\_Get\_PlaybackStatus：查询、读取或获取所需数据；调用 IPC\_FunctionCall，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x14282](0x14282.c) | `DVD_IF_Get_Bitrate` | 实现 DVD\_IF\_Get\_Bitrate：查询、读取或获取所需数据；调用 IPC\_FunctionCall，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x142ba](0x142ba.c) | `DVD_IF_Get_CurrentTitlePlaybackType` | 实现 DVD\_IF\_Get\_CurrentTitlePlaybackType：查询、读取或获取所需数据；调用 IPC\_FunctionCall，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x142f2](0x142f2.c) | `DVD_IF_Get_PlayerParentalLevel` | 实现 DVD\_IF\_Get\_PlayerParentalLevel：查询、读取或获取所需数据；调用 IPC\_FunctionCall，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1432a](0x1432a.c) | `DVD_IF_Get_PowerOffResumeInfo` | 实现 DVD\_IF\_Get\_PowerOffResumeInfo：查询、读取或获取所需数据；调用 memset、IPC\_FunctionCall、memcpy，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1436c](0x1436c.c) | `DVD_IF_Get_HighLightStatus` | 实现 DVD\_IF\_Get\_HighLightStatus：查询、读取或获取所需数据；调用 IPC\_FunctionCall，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x143a6](0x143a6.c) | `DVD_IF_Get_MenuStatus` | 实现 DVD\_IF\_Get\_MenuStatus：查询、读取或获取所需数据；调用 IPC\_FunctionCall，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x143e0](0x143e0.c) | `DVD_GetVersion` | 实现 DVD\_GetVersion：查询、读取或获取所需数据；调用 IPC\_FunctionCall、\_\_android\_log\_print，使用字符串 "DiscPlayerIPC"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x14430](0x14430.c) | `DVD_GetSerial` | 实现 DVD\_GetSerial：查询、读取或获取所需数据；调用 IPC\_FunctionCall、\_\_android\_log\_print，使用字符串 "DiscPlayerIPC"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x14480](0x14480.c) | `DVD_IF_Get_TotalAudioChannel` | 实现 DVD\_IF\_Get\_TotalAudioChannel：查询、读取或获取所需数据；调用 IPC\_FunctionCall，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x144b8](0x144b8.c) | `DVD_IF_Get_CurAudioChannel` | 实现 DVD\_IF\_Get\_CurAudioChannel：查询、读取或获取所需数据；调用 IPC\_FunctionCall，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x144f0](0x144f0.c) | `DVD_IF_GetCurPlayBackVideoAttribute` | 实现 DVD\_IF\_GetCurPlayBackVideoAttribute：查询、读取或获取所需数据；调用 IPC\_FunctionCall，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x14538](0x14538.c) | `DVD_IF_GetCurPlayBackBitRateKbps` | 实现 DVD\_IF\_GetCurPlayBackBitRateKbps：查询、读取或获取所需数据；调用 IPC\_FunctionCall，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x14570](0x14570.c) | `DVD_IF_GetCurPlayBackVideoCodec` | 实现 DVD\_IF\_GetCurPlayBackVideoCodec：查询、读取或获取所需数据；调用 IPC\_FunctionCall，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x145a8](0x145a8.c) | `DVD_IF_GetCurPlayBackDiscType` | 实现 DVD\_IF\_GetCurPlayBackDiscType：查询、读取或获取所需数据；调用 IPC\_FunctionCall，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x145e0](0x145e0.c) | `DVD_IF_Set_MenuDescriptionLanguageCode` | 实现 DVD\_IF\_Set\_MenuDescriptionLanguageCode：设置、写入或发送数据；调用 IPC\_FunctionCall，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x14610](0x14610.c) | `DVD_IF_Set_PlayAudioMixingModeForKaraoke` | 实现 DVD\_IF\_Set\_PlayAudioMixingModeForKaraoke：设置、写入或发送数据；调用 IPC\_FunctionCall，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x14640](0x14640.c) | `DVD_IF_Set_CountryCode` | 实现 DVD\_IF\_Set\_CountryCode：设置、写入或发送数据；调用 IPC\_FunctionCall，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x14670](0x14670.c) | `DVD_IF_Set_ParentalLevel` | 实现 DVD\_IF\_Set\_ParentalLevel：设置、写入或发送数据；调用 IPC\_FunctionCall，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x146a0](0x146a0.c) | `DVD_IF_Set_VideoAspectRatio` | 实现 DVD\_IF\_Set\_VideoAspectRatio：设置、写入或发送数据；调用 IPC\_FunctionCall，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x146d0](0x146d0.c) | `DVD_IF_Set_VideoDisplayMode` | 实现 DVD\_IF\_Set\_VideoDisplayMode：设置、写入或发送数据；调用 IPC\_FunctionCall，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x14700](0x14700.c) | `DVD_IF_Set_PlayerConfigForAudio` | 实现 DVD\_IF\_Set\_PlayerConfigForAudio：设置、写入或发送数据；调用 IPC\_FunctionCall，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x14730](0x14730.c) | `DVD_IF_Set_InitialLanguageCodeForAudio` | 实现 DVD\_IF\_Set\_InitialLanguageCodeForAudio：设置、写入或发送数据；调用 IPC\_FunctionCall，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x14760](0x14760.c) | `DVD_IF_Set_InitialLanguageCodeExtForAudio` | 实现 DVD\_IF\_Set\_InitialLanguageCodeExtForAudio：设置、写入或发送数据；调用 IPC\_FunctionCall，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x14790](0x14790.c) | `DVD_IF_Set_InitialLanguageCodeForSubPicture` | 实现 DVD\_IF\_Set\_InitialLanguageCodeForSubPicture：设置、写入或发送数据；调用 IPC\_FunctionCall，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x147c0](0x147c0.c) | `DVD_IF_Set_InitialLanguageCodeExtForSubPicture` | 实现 DVD\_IF\_Set\_InitialLanguageCodeExtForSubPicture：设置、写入或发送数据；调用 IPC\_FunctionCall，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x147f0](0x147f0.c) | `DVD_IF_Set_PlayerRegionCode` | 实现 DVD\_IF\_Set\_PlayerRegionCode：设置、写入或发送数据；调用 IPC\_FunctionCall，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x14820](0x14820.c) | `DVD_IF_SetValue_InChangePML` | 实现 DVD\_IF\_SetValue\_InChangePML：设置、写入或发送数据；调用 IPC\_FunctionCall，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x14850](0x14850.c) | `DVD_IF_ResetRootDirectory` | 实现 DVD\_IF\_ResetRootDirectory：清理、释放相关资源或注销对象；调用 strlen、malloc、\_\_android\_log\_print、strcpy、IPC\_FunctionCall，使用字符串 "DiscPlayerIPC"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x148c0](0x148c0.c) | `DVD_IF_IsDiscEjectActive` | 实现 DVD\_IF\_IsDiscEjectActive：检查条件或比较数据并返回判断结果；调用 IPC\_FunctionCall，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x148e8](0x148e8.c) | `DVD_IF_ResolutionNeedRsume` | 实现 DVD\_IF\_ResolutionNeedRsume：处理相关业务逻辑；调用 IPC\_FunctionCall，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x14910](0x14910.c) | `DVD_IF_SetTouchCoordinate` | 实现 DVD\_IF\_SetTouchCoordinate：设置、写入或发送数据；调用 IPC\_FunctionCall，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x14948](0x14948.c) | `DVD_IF_Set_UOPForcePermittedFlag` | 实现 DVD\_IF\_Set\_UOPForcePermittedFlag：设置、写入或发送数据；调用 IPC\_FunctionCall，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x14972](0x14972.c) | `DVD_IF_RegisterCCCallback` | 实现 DVD\_IF\_RegisterCCCallback：初始化、分配或创建对象并建立所需关联；调用 IPC\_FunctionCall，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1499c](0x1499c.c) | `DVD_IF_SetShuffleOnOff` | 实现 DVD\_IF\_SetShuffleOnOff：设置、写入或发送数据；调用 IPC\_FunctionCall，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x149cc](0x149cc.c) | `DVD_IF_GetShuffleOnOff` | 实现 DVD\_IF\_GetShuffleOnOff：查询、读取或获取所需数据；调用 IPC\_FunctionCall，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x14a06](0x14a06.c) | `DVD_IF_GetTVFormat` | 实现 DVD\_IF\_GetTVFormat：转换、编码或序列化数据；调用 IPC\_FunctionCall，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x14a3e](0x14a3e.c) | `CDDA_IF_Initialize` | 实现 CDDA\_IF\_Initialize：初始化、分配或创建对象并建立所需关联；调用 IPC\_FunctionCall，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x14a74](0x14a74.c) | `CDDA_IF_Finalize` | 实现 CDDA\_IF\_Finalize：清理、释放相关资源或注销对象；调用 IPC\_FunctionCall，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x14a9c](0x14a9c.c) | `CDDA_IF_DiscInsert` | 实现 CDDA\_IF\_DiscInsert：设置、写入或发送数据；调用 memset、memcpy、IPC\_FunctionCall，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x14ae2](0x14ae2.c) | `CDDA_IF_DiscEject` | 实现 CDDA\_IF\_DiscEject：处理相关业务逻辑；调用 IPC\_FunctionCall，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x14b0a](0x14b0a.c) | `CDDA_IF_CMD` | 实现 CDDA\_IF\_CMD：处理相关业务逻辑；调用 IPC\_FunctionCall，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x14b36](0x14b36.c) | `CDDA_IF_CDG_Drv_Init` | 实现 CDDA\_IF\_CDG\_Drv\_Init：初始化、分配或创建对象并建立所需关联；调用 IPC\_FunctionCall，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x14b5e](0x14b5e.c) | `CDDA_IF_Get_TotalTrkNum` | 实现 CDDA\_IF\_Get\_TotalTrkNum：查询、读取或获取所需数据；调用 IPC\_FunctionCall，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x14b96](0x14b96.c) | `CDDA_IF_Get_LastTrklNum` | 实现 CDDA\_IF\_Get\_LastTrklNum：查询、读取或获取所需数据；调用 IPC\_FunctionCall，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x14bce](0x14bce.c) | `CDDA_IF_Get_CurrentTrklNum` | 实现 CDDA\_IF\_Get\_CurrentTrklNum：查询、读取或获取所需数据；调用 IPC\_FunctionCall，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x14c06](0x14c06.c) | `CDDA_IF_Get_CurrentTrkElapsedTime` | 实现 CDDA\_IF\_Get\_CurrentTrkElapsedTime：查询、读取或获取所需数据；调用 IPC\_FunctionCall，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x14c3e](0x14c3e.c) | `CDDA_IF_Get_TrkTotalTime` | 实现 CDDA\_IF\_Get\_TrkTotalTime：查询、读取或获取所需数据；调用 IPC\_FunctionCall，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x14c7c](0x14c7c.c) | `CDDA_IF_Get_DiscTotalTime` | 实现 CDDA\_IF\_Get\_DiscTotalTime：查询、读取或获取所需数据；调用 IPC\_FunctionCall，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x14cb4](0x14cb4.c) | `CDDA_IF_Get_DiscElapsedTime` | 实现 CDDA\_IF\_Get\_DiscElapsedTime：查询、读取或获取所需数据；调用 IPC\_FunctionCall，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x14cec](0x14cec.c) | `CDDA_IF_Get_RepeatMode` | 实现 CDDA\_IF\_Get\_RepeatMode：查询、读取或获取所需数据；调用 IPC\_FunctionCall，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x14d24](0x14d24.c) | `CDDA_IF_Get_RepeatABMode` | 实现 CDDA\_IF\_Get\_RepeatABMode：查询、读取或获取所需数据；调用 IPC\_FunctionCall，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x14d5c](0x14d5c.c) | `CDDA_IF_Get_PlaybackSpeed` | 实现 CDDA\_IF\_Get\_PlaybackSpeed：查询、读取或获取所需数据；调用 IPC\_FunctionCall，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x14d94](0x14d94.c) | `CDDA_IF_Get_PlaybackStatus` | 实现 CDDA\_IF\_Get\_PlaybackStatus：查询、读取或获取所需数据；调用 IPC\_FunctionCall，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x14dcc](0x14dcc.c) | `CDDA_IF_Set_PlaybackMode` | 实现 CDDA\_IF\_Set\_PlaybackMode：设置、写入或发送数据；调用 IPC\_FunctionCall，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x14df6](0x14df6.c) | `CDDA_IF_Get_PlaybackMode` | 实现 CDDA\_IF\_Get\_PlaybackMode：查询、读取或获取所需数据；调用 IPC\_FunctionCall，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x14e2e](0x14e2e.c) | `CDDA_IF_Get_PowerOffResumeInfo` | 实现 CDDA\_IF\_Get\_PowerOffResumeInfo：查询、读取或获取所需数据；调用 IPC\_FunctionCall，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x14e74](0x14e74.c) | `CDDA_IF_PowerOffResume` | 实现 CDDA\_IF\_PowerOffResume：处理相关业务逻辑；调用 memset、memcpy、IPC\_FunctionCall，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x14ec8](0x14ec8.c) | `CDDA_GetVersion` | 实现 CDDA\_GetVersion：查询、读取或获取所需数据；调用 IPC\_FunctionCall、\_\_android\_log\_print，使用字符串 "DiscPlayerIPC"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x14f18](0x14f18.c) | `CDDA_GetSerial` | 实现 CDDA\_GetSerial：查询、读取或获取所需数据；调用 IPC\_FunctionCall、\_\_android\_log\_print，使用字符串 "DiscPlayerIPC"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x14f68](0x14f68.c) | `CDDA_IF_GetTrkTextInfo` | 实现 CDDA\_IF\_GetTrkTextInfo：查询、读取或获取所需数据；调用 memset、IPC\_FunctionCall、memcpy，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x14fce](0x14fce.c) | `CDDA_IF_IsTextInfoExist` | 实现 CDDA\_IF\_IsTextInfoExist：检查条件或比较数据并返回判断结果；调用 IPC\_FunctionCall，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x15008](0x15008.c) | `CDDA_IF_AddTrack2ChkBxList` | 实现 CDDA\_IF\_AddTrack2ChkBxList：设置、写入或发送数据；调用 IPC\_FunctionCall，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x15038](0x15038.c) | `CDDA_IF_RemoveTrackFromChkBxList` | 实现 CDDA\_IF\_RemoveTrackFromChkBxList：清理、释放相关资源或注销对象；调用 IPC\_FunctionCall，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x15068](0x15068.c) | `CDDA_IF_IsTrackIsInChkBxList` | 实现 CDDA\_IF\_IsTrackIsInChkBxList：检查条件或比较数据并返回判断结果；调用 IPC\_FunctionCall，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x15098](0x15098.c) | `CDDA_IF_IsChkBxListEmpty` | 实现 CDDA\_IF\_IsChkBxListEmpty：检查条件或比较数据并返回判断结果；调用 IPC\_FunctionCall，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x150c0](0x150c0.c) | `CDDA_IF_ResetChkBxList` | 实现 CDDA\_IF\_ResetChkBxList：清理、释放相关资源或注销对象；调用 IPC\_FunctionCall，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x150e8](0x150e8.c) | `CDDA_IF_MarkPlay` | 实现 CDDA\_IF\_MarkPlay：处理相关业务逻辑；调用 IPC\_FunctionCall，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x15110](0x15110.c) | `CDDA_IF_IsMarkPlayState` | 实现 CDDA\_IF\_IsMarkPlayState：检查条件或比较数据并返回判断结果；调用 IPC\_FunctionCall，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x15138](0x15138.c) | `CDDA_IF_StartRipping` | 实现 CDDA\_IF\_StartRipping：初始化、分配或创建对象并建立所需关联；调用 IPC\_FunctionCall，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x15170](0x15170.c) | `CDDA_IF_RipCancel` | 实现 CDDA\_IF\_RipCancel：处理相关业务逻辑；调用 IPC\_FunctionCall，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x15198](0x15198.c) | `CDDA_IF_IsRipActive` | 实现 CDDA\_IF\_IsRipActive：检查条件或比较数据并返回判断结果；调用 IPC\_FunctionCall，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x151c0](0x151c0.c) | `CDDA_IF_GetRipProgress` | 实现 CDDA\_IF\_GetRipProgress：查询、读取或获取所需数据；调用 IPC\_FunctionCall，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x15204](0x15204.c) | `CDDA_IF_Rip_GetRipSpeed` | 实现 CDDA\_IF\_Rip\_GetRipSpeed：查询、读取或获取所需数据；调用 IPC\_FunctionCall，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1523c](0x1523c.c) | `CDDA_IF_Rip_SetRipSpeed` | 实现 CDDA\_IF\_Rip\_SetRipSpeed：设置、写入或发送数据；调用 IPC\_FunctionCall，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x15266](0x15266.c) | `CDDA_IF_RipCancel_DevRemove` | 实现 CDDA\_IF\_RipCancel\_DevRemove：清理、释放相关资源或注销对象；调用 IPC\_FunctionCall，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x15290](0x15290.c) | `CDDA_IF_ResetRootDirectory` | 实现 CDDA\_IF\_ResetRootDirectory：清理、释放相关资源或注销对象；调用 strlen、malloc、\_\_android\_log\_print、strcpy、IPC\_FunctionCall，使用字符串 "DiscPlayerIPC"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x15300](0x15300.c) | `CDDA_IF_Get_AudioCodec` | 实现 CDDA\_IF\_Get\_AudioCodec：查询、读取或获取所需数据；调用 IPC\_FunctionCall，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x15338](0x15338.c) | `VCD_IF_Initialize` | 实现 VCD\_IF\_Initialize：初始化、分配或创建对象并建立所需关联；调用 IPC\_FunctionCall，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1536c](0x1536c.c) | `VCD_IF_Finalize` | 实现 VCD\_IF\_Finalize：清理、释放相关资源或注销对象；调用 IPC\_FunctionCall，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x15394](0x15394.c) | `VCD_IF_DiscInsert` | 实现 VCD\_IF\_DiscInsert：设置、写入或发送数据；调用 memset、memcpy、IPC\_FunctionCall，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x153da](0x153da.c) | `VCD_IF_DiscEject` | 实现 VCD\_IF\_DiscEject：处理相关业务逻辑；调用 IPC\_FunctionCall，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x15402](0x15402.c) | `VCD_IF_CMD` | 实现 VCD\_IF\_CMD：处理相关业务逻辑；调用 IPC\_FunctionCall，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x15430](0x15430.c) | `VCD_IF_ResetRootDirectory` | 实现 VCD\_IF\_ResetRootDirectory：清理、释放相关资源或注销对象；调用 strlen、malloc、\_\_android\_log\_print、strcpy、IPC\_FunctionCall，使用字符串 "DiscPlayerIPC"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x154a0](0x154a0.c) | `VCD_IF_Get_TotalTrkNum` | 实现 VCD\_IF\_Get\_TotalTrkNum：查询、读取或获取所需数据；调用 IPC\_FunctionCall，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x154d8](0x154d8.c) | `VCD_IF_Get_CurrentTrklNum` | 实现 VCD\_IF\_Get\_CurrentTrklNum：查询、读取或获取所需数据；调用 IPC\_FunctionCall，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x15510](0x15510.c) | `VCD_IF_Get_CurrentTrkElapsedTime` | 实现 VCD\_IF\_Get\_CurrentTrkElapsedTime：查询、读取或获取所需数据；调用 IPC\_FunctionCall，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x15548](0x15548.c) | `VCD_IF_Get_CurrentTrkTotalTime` | 实现 VCD\_IF\_Get\_CurrentTrkTotalTime：查询、读取或获取所需数据；调用 IPC\_FunctionCall，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x15580](0x15580.c) | `VCD_IF_Get_DiscTotalTime` | 实现 VCD\_IF\_Get\_DiscTotalTime：查询、读取或获取所需数据；调用 IPC\_FunctionCall，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x155b8](0x155b8.c) | `VCD_IF_Get_DiscElapsedTime` | 实现 VCD\_IF\_Get\_DiscElapsedTime：查询、读取或获取所需数据；调用 IPC\_FunctionCall，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x155f0](0x155f0.c) | `VCD_IF_Get_RepeatMode` | 实现 VCD\_IF\_Get\_RepeatMode：查询、读取或获取所需数据；调用 IPC\_FunctionCall，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x15628](0x15628.c) | `VCD_IF_Get_RepeatABMode` | 实现 VCD\_IF\_Get\_RepeatABMode：查询、读取或获取所需数据；调用 IPC\_FunctionCall，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x15660](0x15660.c) | `VCD_IF_Get_AudioChannel` | 实现 VCD\_IF\_Get\_AudioChannel：查询、读取或获取所需数据；调用 IPC\_FunctionCall，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x15698](0x15698.c) | `VCD_IF_Get_PlaybackSpeed` | 实现 VCD\_IF\_Get\_PlaybackSpeed：查询、读取或获取所需数据；调用 IPC\_FunctionCall，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x156d0](0x156d0.c) | `VCD_IF_Get_PlaybackStatus` | 实现 VCD\_IF\_Get\_PlaybackStatus：查询、读取或获取所需数据；调用 IPC\_FunctionCall，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x15708](0x15708.c) | `VCD_IF_Get_PowerOffResumeInfo` | 实现 VCD\_IF\_Get\_PowerOffResumeInfo：查询、读取或获取所需数据；调用 memset、IPC\_FunctionCall、memcpy，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x15756](0x15756.c) | `VCD_IF_PowerOffResume` | 实现 VCD\_IF\_PowerOffResume：处理相关业务逻辑；调用 memset、memcpy、IPC\_FunctionCall，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x157ac](0x157ac.c) | `VCD_GetVersion` | 实现 VCD\_GetVersion：查询、读取或获取所需数据；调用 IPC\_FunctionCall、\_\_android\_log\_print，使用字符串 "DiscPlayerIPC"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x157fc](0x157fc.c) | `VCD_GetSerial` | 实现 VCD\_GetSerial：查询、读取或获取所需数据；调用 IPC\_FunctionCall、\_\_android\_log\_print，使用字符串 "DiscPlayerIPC"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1584c](0x1584c.c) | `VCD_IF_Get_DiscType` | 实现 VCD\_IF\_Get\_DiscType：查询、读取或获取所需数据；调用 IPC\_FunctionCall，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x15884](0x15884.c) | `VCD_IF_GetCurPlayBackVideoAttribute` | 实现 VCD\_IF\_GetCurPlayBackVideoAttribute：查询、读取或获取所需数据；调用 IPC\_FunctionCall，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x158cc](0x158cc.c) | `VCD_IF_GetCurPlayBackVideoCodec` | 实现 VCD\_IF\_GetCurPlayBackVideoCodec：查询、读取或获取所需数据；调用 IPC\_FunctionCall，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x15904](0x15904.c) | `VCD_IF_GetCurPlayBackBitRateKbps` | 实现 VCD\_IF\_GetCurPlayBackBitRateKbps：查询、读取或获取所需数据；调用 IPC\_FunctionCall，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1593c](0x1593c.c) | `VCD_IF_Get_RandMode` | 实现 VCD\_IF\_Get\_RandMode：查询、读取或获取所需数据；调用 IPC\_FunctionCall，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x15974](0x15974.c) | `VCD_IF_Set_RandMode` | 实现 VCD\_IF\_Set\_RandMode：设置、写入或发送数据；调用 IPC\_FunctionCall，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1599e](0x1599e.c) | `VCD_IF_Get_AudioLanguage` | 实现 VCD\_IF\_Get\_AudioLanguage：查询、读取或获取所需数据；调用 IPC\_FunctionCall，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x159d6](0x159d6.c) | `VCD_IF_Get_AudioTotalLanguage` | 实现 VCD\_IF\_Get\_AudioTotalLanguage：查询、读取或获取所需数据；调用 IPC\_FunctionCall，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x15a0e](0x15a0e.c) | `VCD_IF_Get_AudioTotalChannel` | 实现 VCD\_IF\_Get\_AudioTotalChannel：查询、读取或获取所需数据；调用 IPC\_FunctionCall，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x15a46](0x15a46.c) | `VCD_IF_Get_OgtCurrentNum` | 实现 VCD\_IF\_Get\_OgtCurrentNum：查询、读取或获取所需数据；调用 IPC\_FunctionCall，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x15a7e](0x15a7e.c) | `VCD_IF_Get_OgtTotalNum` | 实现 VCD\_IF\_Get\_OgtTotalNum：查询、读取或获取所需数据；调用 IPC\_FunctionCall，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x15ab6](0x15ab6.c) | `VCD_IF_IS_PBCMode` | 实现 VCD\_IF\_IS\_PBCMode：检查条件或比较数据并返回判断结果；调用 IPC\_FunctionCall，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x15aee](0x15aee.c) | `VCD_IF_Get_ListHeader` | 实现 VCD\_IF\_Get\_ListHeader：查询、读取或获取所需数据；调用 IPC\_FunctionCall，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x15b26](0x15b26.c) | `VCD_IF_Get_Menu_Status` | 实现 VCD\_IF\_Get\_Menu\_Status：查询、读取或获取所需数据；调用 IPC\_FunctionCall，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x15b60](0x15b60.c) | `VCD_IF_IsDiscEjectActive` | 实现 VCD\_IF\_IsDiscEjectActive：检查条件或比较数据并返回判断结果；调用 IPC\_FunctionCall，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x15b88](0x15b88.c) | `DVDVR_IF_Initialize` | 实现 DVDVR\_IF\_Initialize：初始化、分配或创建对象并建立所需关联；调用 IPC\_FunctionCall，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x15bbc](0x15bbc.c) | `DVDVR_IF_Finalize` | 实现 DVDVR\_IF\_Finalize：清理、释放相关资源或注销对象；调用 IPC\_FunctionCall，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x15be4](0x15be4.c) | `DVDVR_IF_DiscInsert` | 实现 DVDVR\_IF\_DiscInsert：设置、写入或发送数据；调用 IPC\_FunctionCall，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x15c0c](0x15c0c.c) | `DVDVR_IF_DiscEject` | 实现 DVDVR\_IF\_DiscEject：处理相关业务逻辑；调用 IPC\_FunctionCall，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x15c34](0x15c34.c) | `DVDVR_IF_CMD` | 实现 DVDVR\_IF\_CMD：处理相关业务逻辑；调用 IPC\_FunctionCall，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x15c64](0x15c64.c) | `DVDVR_IF_Get_TitleTotalNum` | 实现 DVDVR\_IF\_Get\_TitleTotalNum：查询、读取或获取所需数据；调用 IPC\_FunctionCall，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x15ca4](0x15ca4.c) | `DVDVR_IF_Get_CurrentTitleNum` | 实现 DVDVR\_IF\_Get\_CurrentTitleNum：查询、读取或获取所需数据；调用 IPC\_FunctionCall，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x15cdc](0x15cdc.c) | `DVDVR_IF_Get_ChapterTotalNum` | 实现 DVDVR\_IF\_Get\_ChapterTotalNum：查询、读取或获取所需数据；调用 IPC\_FunctionCall，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x15d1e](0x15d1e.c) | `DVDVR_IF_Get_CurrentChapterNum` | 实现 DVDVR\_IF\_Get\_CurrentChapterNum：查询、读取或获取所需数据；调用 IPC\_FunctionCall，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x15d56](0x15d56.c) | `DVDVR_IF_Get_CurrentTitleTotalTime` | 实现 DVDVR\_IF\_Get\_CurrentTitleTotalTime：查询、读取或获取所需数据；调用 IPC\_FunctionCall，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x15d8e](0x15d8e.c) | `DVDVR_IF_Get_CurrentTitleElapsedTime` | 实现 DVDVR\_IF\_Get\_CurrentTitleElapsedTime：查询、读取或获取所需数据；调用 IPC\_FunctionCall，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x15dc6](0x15dc6.c) | `DVDVR_IF_Get_CurrentChapterTotalTimeInCurrentTitle` | 实现 DVDVR\_IF\_Get\_CurrentChapterTotalTimeInCurrentTitle：查询、读取或获取所需数据；调用 IPC\_FunctionCall，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x15dfe](0x15dfe.c) | `DVDVR_IF_Get_CurrentChapterElapsedTime` | 实现 DVDVR\_IF\_Get\_CurrentChapterElapsedTime：查询、读取或获取所需数据；调用 IPC\_FunctionCall，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x15e36](0x15e36.c) | `DVDVR_IF_Get_TitleDuration` | 实现 DVDVR\_IF\_Get\_TitleDuration：查询、读取或获取所需数据；调用 IPC\_FunctionCall，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x15e7a](0x15e7a.c) | `DVDVR_IF_Get_TitleTXTInfo` | 实现 DVDVR\_IF\_Get\_TitleTXTInfo：查询、读取或获取所需数据；调用 IPC\_FunctionCall，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x15ec2](0x15ec2.c) | `DVDVR_IF_Get_TitleRecordDate` | 实现 DVDVR\_IF\_Get\_TitleRecordDate：查询、读取或获取所需数据；调用 IPC\_FunctionCall，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x15f0e](0x15f0e.c) | `DVDVR_IF_Get_VideoStreamAttribute` | 实现 DVDVR\_IF\_Get\_VideoStreamAttribute：查询、读取或获取所需数据；调用 IPC\_FunctionCall，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x15f56](0x15f56.c) | `DVDVR_IF_Get_AudioStreamTotalNum` | 实现 DVDVR\_IF\_Get\_AudioStreamTotalNum：查询、读取或获取所需数据；调用 IPC\_FunctionCall，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x15f8e](0x15f8e.c) | `DVDVR_IF_Get_CurrentAudioStreamNum` | 实现 DVDVR\_IF\_Get\_CurrentAudioStreamNum：查询、读取或获取所需数据；调用 IPC\_FunctionCall，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x15fc6](0x15fc6.c) | `DVDVR_IF_Get_AudioStreamAttribute` | 实现 DVDVR\_IF\_Get\_AudioStreamAttribute：查询、读取或获取所需数据；调用 IPC\_FunctionCall，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1601a](0x1601a.c) | `DVDVR_IF_Get_RepeatMode` | 实现 DVDVR\_IF\_Get\_RepeatMode：查询、读取或获取所需数据；调用 IPC\_FunctionCall，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x16052](0x16052.c) | `DVDVR_IF_Get_RepeatABMode` | 实现 DVDVR\_IF\_Get\_RepeatABMode：查询、读取或获取所需数据；调用 IPC\_FunctionCall，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1608a](0x1608a.c) | `DVDVR_IF_Get_PlaybackSpeed` | 实现 DVDVR\_IF\_Get\_PlaybackSpeed：查询、读取或获取所需数据；调用 IPC\_FunctionCall，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x160c2](0x160c2.c) | `DVDVR_IF_Get_PlaybackStatus` | 实现 DVDVR\_IF\_Get\_PlaybackStatus：查询、读取或获取所需数据；调用 IPC\_FunctionCall，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x160fa](0x160fa.c) | `DVDVR_IF_Get_Bitrate` | 实现 DVDVR\_IF\_Get\_Bitrate：查询、读取或获取所需数据；调用 IPC\_FunctionCall，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x16132](0x16132.c) | `DVDVR_IF_Get_PGCMode` | 实现 DVDVR\_IF\_Get\_PGCMode：查询、读取或获取所需数据；调用 IPC\_FunctionCall，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1616a](0x1616a.c) | `DVDVR_IF_Set_VideoAspectRatio` | 实现 DVDVR\_IF\_Set\_VideoAspectRatio：设置、写入或发送数据；调用 IPC\_FunctionCall，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1619a](0x1619a.c) | `DVDVR_IF_Set_VideoDisplayMode` | 实现 DVDVR\_IF\_Set\_VideoDisplayMode：设置、写入或发送数据；调用 IPC\_FunctionCall，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x161ca](0x161ca.c) | `DVDVR_IF_GetResumeInfo` | 实现 DVDVR\_IF\_GetResumeInfo：查询、读取或获取所需数据；调用 IPC\_FunctionCall，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1620c](0x1620c.c) | `DVDVR_IF_GetCurPlayBackVideoAttribute` | 实现 DVDVR\_IF\_GetCurPlayBackVideoAttribute：查询、读取或获取所需数据；调用 IPC\_FunctionCall，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x16254](0x16254.c) | `DVDVR_IF_GetCurPlayBackVideoCodec` | 实现 DVDVR\_IF\_GetCurPlayBackVideoCodec：查询、读取或获取所需数据；调用 IPC\_FunctionCall，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1628c](0x1628c.c) | `DVDVR_IF_GetCurPlayBackBitRateKbps` | 实现 DVDVR\_IF\_GetCurPlayBackBitRateKbps：查询、读取或获取所需数据；调用 IPC\_FunctionCall，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x162c4](0x162c4.c) | `DVDVR_IF_GetCurPlayBackDiscType` | 实现 DVDVR\_IF\_GetCurPlayBackDiscType：查询、读取或获取所需数据；调用 IPC\_FunctionCall，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x162fc](0x162fc.c) | `DVDVR_IF_Resume` | 实现 DVDVR\_IF\_Resume：处理相关业务逻辑；调用 IPC\_FunctionCall，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1632c](0x1632c.c) | `DVDVR_IF_ResetRootDirectory` | 实现 DVDVR\_IF\_ResetRootDirectory：清理、释放相关资源或注销对象；调用 strlen、malloc、\_\_android\_log\_print、strcpy、IPC\_FunctionCall，使用字符串 "DiscPlayerIPC"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1639c](0x1639c.c) | `DVDVR_IF_IsDiscEjectActive` | 实现 DVDVR\_IF\_IsDiscEjectActive：检查条件或比较数据并返回判断结果；调用 IPC\_FunctionCall，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x163d8](0x163d8.c) | `_DT_FINI` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
