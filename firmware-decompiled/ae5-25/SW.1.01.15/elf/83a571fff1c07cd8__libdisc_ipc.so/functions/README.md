<!-- index_readmes.py -->

# libdisc_ipc.so · ARM:LE:32:v8 · 83a571fff1c0 函数索引

[上级组件](../README.md) · [机器索引](../decompile-index.json)

正文 224 · 未确认 206 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 0 · 已解释 0 · 剩余疑点 0

建议从 0x13624 → 0x135a0 → 0x134f0 读起。地址与名称来自索引，功能来自正文首行，已注释仍可能是推断。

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
| [0x13624](0x13624.c) | `_FINI_0` | ELF 退出清理，0x27050 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x13594 调用 \_\_cxa\_finalize，再调用 0x135c4 并将该字节置 1。 | 已注释、指令复核、重点复核 | — |
| [0x13664](0x13664.c) | `_INIT_0` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x13668](0x13668.c) | `DI_IF_Initialize` | 功能未能确认；可见对 IPC\_FunctionCall 的调用。 | 待确认 | — |
| [0x13690](0x13690.c) | `DI_IF_Open` | 功能未能确认；可见对 IPC\_FunctionCall 的调用。 | 待确认 | — |
| [0x136d0](0x136d0.c) | `DI_IF_TrayOut` | 功能未能确认；可见对 IPC\_FunctionCall 的调用。 | 待确认 | — |
| [0x136fa](0x136fa.c) | `DI_IF_TrayIn` | 功能未能确认；可见对 IPC\_FunctionCall 的调用。 | 待确认 | — |
| [0x13724](0x13724.c) | `DI_IF_DiscStandBy` | 功能未能确认；可见对 IPC\_FunctionCall 的调用。 | 待确认 | — |
| [0x1374e](0x1374e.c) | `DI_IF_DiscResume` | 功能未能确认；可见对 IPC\_FunctionCall 的调用。 | 待确认 | — |
| [0x13778](0x13778.c) | `DI_IF_Close` | 功能未能确认；可见对 IPC\_FunctionCall 的调用。 | 待确认 | — |
| [0x137a2](0x137a2.c) | `DI_IF_Finalize` | 功能未能确认；可见对 IPC\_FunctionCall 的调用。 | 待确认 | — |
| [0x137ca](0x137ca.c) | `DI_IF_SetCPSInfo` | 功能未能确认；可见对 IPC\_FunctionCall 的调用。 | 待确认 | — |
| [0x137f4](0x137f4.c) | `DI_IF_ReSetCPSInfo` | 功能未能确认；可见对 IPC\_FunctionCall 的调用。 | 待确认 | — |
| [0x1381e](0x1381e.c) | `DI_IF_DiscStop` | 功能未能确认；可见对 IPC\_FunctionCall 的调用。 | 待确认 | — |
| [0x13848](0x13848.c) | `DI_IF_Servo_GetVersion` | 功能未能确认；可见对 IPC\_FunctionCall、strncpy 的调用。 | 待确认 | — |
| [0x1387e](0x1387e.c) | `DI_IF_ChangeServoSpeed` | 功能未能确认；可见对 IPC\_FunctionCall 的调用。 | 待确认 | — |
| [0x138aa](0x138aa.c) | `DI_IF_GetCurSupportDiscType` | 功能未能确认；可见对 IPC\_FunctionCall 的调用。 | 待确认 | — |
| [0x138e2](0x138e2.c) | `DI_IF_SetCurSupportDiscType` | 功能未能确认；可见对 IPC\_FunctionCall 的调用。 | 待确认 | — |
| [0x1390c](0x1390c.c) | `DI_IF_DiscStartUp` | 功能未能确认；可见对 IPC\_FunctionCall 的调用。 | 待确认 | — |
| [0x13934](0x13934.c) | `DI_IF_RegisterCallback` | 功能未能确认；可见对 IPC\_FunctionCall 的调用。 | 待确认 | — |
| [0x13962](0x13962.c) | `DI_IF_GetDiDataStructure` | 功能未能确认；可见对 IPC\_FunctionCall、memcpy 的调用。 | 待确认 | — |
| [0x139dc](0x139dc.c) | `DI_IF_GetDiscType` | 功能未能确认；可见对 IPC\_FunctionCall 的调用。 | 待确认 | — |
| [0x13a14](0x13a14.c) | `DI_IF_GetDiHandle` | 功能未能确认；可见对 IPC\_FunctionCall 的调用。 | 待确认 | — |
| [0x13a4c](0x13a4c.c) | `DI_IF_GetDiscState` | 功能未能确认；可见对 IPC\_FunctionCall 的调用。 | 待确认 | — |
| [0x13a84](0x13a84.c) | `DI_IF_GetDiscInsideFlg` | 功能未能确认；可见对 IPC\_FunctionCall 的调用。 | 待确认 | — |
| [0x13abc](0x13abc.c) | `DI_IF_DisableServoFillBuffer` | 功能未能确认；可见对 IPC\_FunctionCall 的调用。 | 待确认 | — |
| [0x13ae4](0x13ae4.c) | `DVD_IF_LoadVMGStruct` | 功能未能确认；可见对 IPC\_FunctionCall 的调用。 | 待确认 | — |
| [0x13b0c](0x13b0c.c) | `DVD_IF_Initialize` | 功能未能确认；可见对 IPC\_FunctionCall\_timeout 的调用。 | 待确认 | — |
| [0x13b60](0x13b60.c) | `DVD_IF_Finalize` | 功能未能确认；可见对 IPC\_FunctionCall\_timeout 的调用。 | 待确认 | — |
| [0x13b88](0x13b88.c) | `DVD_IF_DiscInsert` | 功能未能确认；可见对 IPC\_FunctionCall 的调用。 | 待确认 | — |
| [0x13bb0](0x13bb0.c) | `DVD_IF_DiscEject` | 功能未能确认；可见对 IPC\_FunctionCall\_timeout 的调用。 | 待确认 | — |
| [0x13bd8](0x13bd8.c) | `DVD_IF_CMD` | 功能未能确认；可见对 IPC\_FunctionCall\_timeout、IPC\_FunctionCall 的调用。 | 待确认 | — |
| [0x13c18](0x13c18.c) | `DVD_IF_PowerOffResume` | 功能未能确认；可见对 memcpy、IPC\_FunctionCall 的调用。 | 待确认 | — |
| [0x13c4c](0x13c4c.c) | `DVD_IF_GetCmdPermission` | 功能未能确认；可见对 IPC\_FunctionCall 的调用。 | 待确认 | — |
| [0x13c8c](0x13c8c.c) | `DVD_IF_Get_TitleTotalNum` | 功能未能确认；可见对 IPC\_FunctionCall 的调用。 | 待确认 | — |
| [0x13cc4](0x13cc4.c) | `DVD_IF_Get_CurrentTitleNum` | 功能未能确认；可见对 IPC\_FunctionCall 的调用。 | 待确认 | — |
| [0x13cfc](0x13cfc.c) | `DVD_IF_Get_ChapterTotalNum` | 功能未能确认；可见对 IPC\_FunctionCall 的调用。 | 待确认 | — |
| [0x13d3a](0x13d3a.c) | `DVD_IF_Get_CurrentChapterNum` | 功能未能确认；可见对 IPC\_FunctionCall 的调用。 | 待确认 | — |
| [0x13d72](0x13d72.c) | `DVD_IF_Get_CurrentTitleTotalTime` | 功能未能确认；可见对 IPC\_FunctionCall 的调用。 | 待确认 | — |
| [0x13daa](0x13daa.c) | `DVD_IF_Get_CurrentTitleElapsedTime` | 功能未能确认；可见对 IPC\_FunctionCall 的调用。 | 待确认 | — |
| [0x13de2](0x13de2.c) | `DVD_IF_Get_ChapterTotalTimeInCurrentTitle` | 功能未能确认；可见对 IPC\_FunctionCall 的调用。 | 待确认 | — |
| [0x13e20](0x13e20.c) | `DVD_IF_Get_CurrentChapterElapsedTime` | 功能未能确认；可见对 IPC\_FunctionCall 的调用。 | 待确认 | — |
| [0x13e58](0x13e58.c) | `DVD_IF_Get_AngleTotalNum` | 功能未能确认；可见对 IPC\_FunctionCall 的调用。 | 待确认 | — |
| [0x13e90](0x13e90.c) | `DVD_IF_Get_CurrentAngleNum` | 功能未能确认；可见对 IPC\_FunctionCall 的调用。 | 待确认 | — |
| [0x13ec8](0x13ec8.c) | `DVD_IF_Get_VideoStreamAttribute` | 功能未能确认；可见对 IPC\_FunctionCall 的调用。 | 待确认 | — |
| [0x13f0a](0x13f0a.c) | `DVD_IF_Get_AudioStreamTotalNum` | 功能未能确认；可见对 IPC\_FunctionCall 的调用。 | 待确认 | — |
| [0x13f42](0x13f42.c) | `DVD_IF_Get_CurrentAudioStreamNum` | 功能未能确认；可见对 IPC\_FunctionCall 的调用。 | 待确认 | — |
| [0x13f86](0x13f86.c) | `DVD_IF_Get_AudioStreamAttribute` | 功能未能确认；可见对 IPC\_FunctionCall 的调用。 | 待确认 | — |
| [0x13fce](0x13fce.c) | `DVD_IF_Get_SubpictureStreamTotalNum` | 功能未能确认；可见对 IPC\_FunctionCall 的调用。 | 待确认 | — |
| [0x14006](0x14006.c) | `DVD_IF_Get_CurrentSubpictureStreamNum` | 功能未能确认；可见对 IPC\_FunctionCall 的调用。 | 待确认 | — |
| [0x1403e](0x1403e.c) | `DVD_IF_Get_SubpictureStreamAttribute` | 功能未能确认；可见对 IPC\_FunctionCall 的调用。 | 待确认 | — |
| [0x14082](0x14082.c) | `DVD_IF_Get_SubpictureOnOffFlag` | 功能未能确认；可见对 IPC\_FunctionCall 的调用。 | 待确认 | — |
| [0x140bc](0x140bc.c) | `DVD_IF_Set_SubpictureOnOffFlag` | 功能未能确认；可见对 IPC\_FunctionCall 的调用。 | 待确认 | — |
| [0x140ec](0x140ec.c) | `DVD_IF_Get_MenuLanguageTotalNum` | 功能未能确认；可见对 IPC\_FunctionCall 的调用。 | 待确认 | — |
| [0x14124](0x14124.c) | `DVD_IF_Get_CurrentMenuDescriptionLanguageNum` | 功能未能确认；可见对 IPC\_FunctionCall 的调用。 | 待确认 | — |
| [0x1415c](0x1415c.c) | `DVD_IF_Get_MenuLanguageAttribute` | 功能未能确认；可见对 IPC\_FunctionCall 的调用。 | 待确认 | — |
| [0x141a2](0x141a2.c) | `DVD_IF_Get_RepeatMode` | 功能未能确认；可见对 IPC\_FunctionCall 的调用。 | 待确认 | — |
| [0x141da](0x141da.c) | `DVD_IF_Get_RepeatABMode` | 功能未能确认；可见对 IPC\_FunctionCall 的调用。 | 待确认 | — |
| [0x14212](0x14212.c) | `DVD_IF_Get_PlaybackSpeed` | 功能未能确认；可见对 IPC\_FunctionCall 的调用。 | 待确认 | — |
| [0x1424a](0x1424a.c) | `DVD_IF_Get_PlaybackStatus` | 功能未能确认；可见对 IPC\_FunctionCall 的调用。 | 待确认 | — |
| [0x14282](0x14282.c) | `DVD_IF_Get_Bitrate` | 功能未能确认；可见对 IPC\_FunctionCall 的调用。 | 待确认 | — |
| [0x142ba](0x142ba.c) | `DVD_IF_Get_CurrentTitlePlaybackType` | 功能未能确认；可见对 IPC\_FunctionCall 的调用。 | 待确认 | — |
| [0x142f2](0x142f2.c) | `DVD_IF_Get_PlayerParentalLevel` | 功能未能确认；可见对 IPC\_FunctionCall 的调用。 | 待确认 | — |
| [0x1432a](0x1432a.c) | `DVD_IF_Get_PowerOffResumeInfo` | 功能未能确认；可见对 IPC\_FunctionCall、memcpy 的调用。 | 待确认 | — |
| [0x1436c](0x1436c.c) | `DVD_IF_Get_HighLightStatus` | 功能未能确认；可见对 IPC\_FunctionCall 的调用。 | 待确认 | — |
| [0x143a6](0x143a6.c) | `DVD_IF_Get_MenuStatus` | 功能未能确认；可见对 IPC\_FunctionCall 的调用。 | 待确认 | — |
| [0x143e0](0x143e0.c) | `DVD_GetVersion` | 功能未能确认；可见对 IPC\_FunctionCall、\_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x14430](0x14430.c) | `DVD_GetSerial` | 功能未能确认；可见对 IPC\_FunctionCall、\_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x14480](0x14480.c) | `DVD_IF_Get_TotalAudioChannel` | 功能未能确认；可见对 IPC\_FunctionCall 的调用。 | 待确认 | — |
| [0x144b8](0x144b8.c) | `DVD_IF_Get_CurAudioChannel` | 功能未能确认；可见对 IPC\_FunctionCall 的调用。 | 待确认 | — |
| [0x144f0](0x144f0.c) | `DVD_IF_GetCurPlayBackVideoAttribute` | 功能未能确认；可见对 IPC\_FunctionCall 的调用。 | 待确认 | — |
| [0x14538](0x14538.c) | `DVD_IF_GetCurPlayBackBitRateKbps` | 功能未能确认；可见对 IPC\_FunctionCall 的调用。 | 待确认 | — |
| [0x14570](0x14570.c) | `DVD_IF_GetCurPlayBackVideoCodec` | 功能未能确认；可见对 IPC\_FunctionCall 的调用。 | 待确认 | — |
| [0x145a8](0x145a8.c) | `DVD_IF_GetCurPlayBackDiscType` | 功能未能确认；可见对 IPC\_FunctionCall 的调用。 | 待确认 | — |
| [0x145e0](0x145e0.c) | `DVD_IF_Set_MenuDescriptionLanguageCode` | 功能未能确认；可见对 IPC\_FunctionCall 的调用。 | 待确认 | — |
| [0x14610](0x14610.c) | `DVD_IF_Set_PlayAudioMixingModeForKaraoke` | 功能未能确认；可见对 IPC\_FunctionCall 的调用。 | 待确认 | — |
| [0x14640](0x14640.c) | `DVD_IF_Set_CountryCode` | 功能未能确认；可见对 IPC\_FunctionCall 的调用。 | 待确认 | — |
| [0x14670](0x14670.c) | `DVD_IF_Set_ParentalLevel` | 功能未能确认；可见对 IPC\_FunctionCall 的调用。 | 待确认 | — |
| [0x146a0](0x146a0.c) | `DVD_IF_Set_VideoAspectRatio` | 功能未能确认；可见对 IPC\_FunctionCall 的调用。 | 待确认 | — |
| [0x146d0](0x146d0.c) | `DVD_IF_Set_VideoDisplayMode` | 功能未能确认；可见对 IPC\_FunctionCall 的调用。 | 待确认 | — |
| [0x14700](0x14700.c) | `DVD_IF_Set_PlayerConfigForAudio` | 功能未能确认；可见对 IPC\_FunctionCall 的调用。 | 待确认 | — |
| [0x14730](0x14730.c) | `DVD_IF_Set_InitialLanguageCodeForAudio` | 功能未能确认；可见对 IPC\_FunctionCall 的调用。 | 待确认 | — |
| [0x14760](0x14760.c) | `DVD_IF_Set_InitialLanguageCodeExtForAudio` | 功能未能确认；可见对 IPC\_FunctionCall 的调用。 | 待确认 | — |
| [0x14790](0x14790.c) | `DVD_IF_Set_InitialLanguageCodeForSubPicture` | 功能未能确认；可见对 IPC\_FunctionCall 的调用。 | 待确认 | — |
| [0x147c0](0x147c0.c) | `DVD_IF_Set_InitialLanguageCodeExtForSubPicture` | 功能未能确认；可见对 IPC\_FunctionCall 的调用。 | 待确认 | — |
| [0x147f0](0x147f0.c) | `DVD_IF_Set_PlayerRegionCode` | 功能未能确认；可见对 IPC\_FunctionCall 的调用。 | 待确认 | — |
| [0x14820](0x14820.c) | `DVD_IF_SetValue_InChangePML` | 功能未能确认；可见对 IPC\_FunctionCall 的调用。 | 待确认 | — |
| [0x14850](0x14850.c) | `DVD_IF_ResetRootDirectory` | 功能未能确认；可见对 strlen、\_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x148c0](0x148c0.c) | `DVD_IF_IsDiscEjectActive` | 功能未能确认；可见对 IPC\_FunctionCall 的调用。 | 待确认 | — |
| [0x148e8](0x148e8.c) | `DVD_IF_ResolutionNeedRsume` | 功能未能确认；可见对 IPC\_FunctionCall 的调用。 | 待确认 | — |
| [0x14910](0x14910.c) | `DVD_IF_SetTouchCoordinate` | 功能未能确认；可见对 IPC\_FunctionCall 的调用。 | 待确认 | — |
| [0x14948](0x14948.c) | `DVD_IF_Set_UOPForcePermittedFlag` | 功能未能确认；可见对 IPC\_FunctionCall 的调用。 | 待确认 | — |
| [0x14972](0x14972.c) | `DVD_IF_RegisterCCCallback` | 功能未能确认；可见对 IPC\_FunctionCall 的调用。 | 待确认 | — |
| [0x1499c](0x1499c.c) | `DVD_IF_SetShuffleOnOff` | 功能未能确认；可见对 IPC\_FunctionCall 的调用。 | 待确认 | — |
| [0x149cc](0x149cc.c) | `DVD_IF_GetShuffleOnOff` | 功能未能确认；可见对 IPC\_FunctionCall 的调用。 | 待确认 | — |
| [0x14a06](0x14a06.c) | `DVD_IF_GetTVFormat` | 功能未能确认；可见对 IPC\_FunctionCall 的调用。 | 待确认 | — |
| [0x14a3e](0x14a3e.c) | `CDDA_IF_Initialize` | 功能未能确认；可见对 IPC\_FunctionCall 的调用。 | 待确认 | — |
| [0x14a74](0x14a74.c) | `CDDA_IF_Finalize` | 功能未能确认；可见对 IPC\_FunctionCall 的调用。 | 待确认 | — |
| [0x14a9c](0x14a9c.c) | `CDDA_IF_DiscInsert` | 功能未能确认；可见对 memcpy、IPC\_FunctionCall 的调用。 | 待确认 | — |
| [0x14ae2](0x14ae2.c) | `CDDA_IF_DiscEject` | 功能未能确认；可见对 IPC\_FunctionCall 的调用。 | 待确认 | — |
| [0x14b0a](0x14b0a.c) | `CDDA_IF_CMD` | 功能未能确认；可见对 IPC\_FunctionCall 的调用。 | 待确认 | — |
| [0x14b36](0x14b36.c) | `CDDA_IF_CDG_Drv_Init` | 功能未能确认；可见对 IPC\_FunctionCall 的调用。 | 待确认 | — |
| [0x14b5e](0x14b5e.c) | `CDDA_IF_Get_TotalTrkNum` | 功能未能确认；可见对 IPC\_FunctionCall 的调用。 | 待确认 | — |
| [0x14b96](0x14b96.c) | `CDDA_IF_Get_LastTrklNum` | 功能未能确认；可见对 IPC\_FunctionCall 的调用。 | 待确认 | — |
| [0x14bce](0x14bce.c) | `CDDA_IF_Get_CurrentTrklNum` | 功能未能确认；可见对 IPC\_FunctionCall 的调用。 | 待确认 | — |
| [0x14c06](0x14c06.c) | `CDDA_IF_Get_CurrentTrkElapsedTime` | 功能未能确认；可见对 IPC\_FunctionCall 的调用。 | 待确认 | — |
| [0x14c3e](0x14c3e.c) | `CDDA_IF_Get_TrkTotalTime` | 功能未能确认；可见对 IPC\_FunctionCall 的调用。 | 待确认 | — |
| [0x14c7c](0x14c7c.c) | `CDDA_IF_Get_DiscTotalTime` | 功能未能确认；可见对 IPC\_FunctionCall 的调用。 | 待确认 | — |
| [0x14cb4](0x14cb4.c) | `CDDA_IF_Get_DiscElapsedTime` | 功能未能确认；可见对 IPC\_FunctionCall 的调用。 | 待确认 | — |
| [0x14cec](0x14cec.c) | `CDDA_IF_Get_RepeatMode` | 功能未能确认；可见对 IPC\_FunctionCall 的调用。 | 待确认 | — |
| [0x14d24](0x14d24.c) | `CDDA_IF_Get_RepeatABMode` | 功能未能确认；可见对 IPC\_FunctionCall 的调用。 | 待确认 | — |
| [0x14d5c](0x14d5c.c) | `CDDA_IF_Get_PlaybackSpeed` | 功能未能确认；可见对 IPC\_FunctionCall 的调用。 | 待确认 | — |
| [0x14d94](0x14d94.c) | `CDDA_IF_Get_PlaybackStatus` | 功能未能确认；可见对 IPC\_FunctionCall 的调用。 | 待确认 | — |
| [0x14dcc](0x14dcc.c) | `CDDA_IF_Set_PlaybackMode` | 功能未能确认；可见对 IPC\_FunctionCall 的调用。 | 待确认 | — |
| [0x14df6](0x14df6.c) | `CDDA_IF_Get_PlaybackMode` | 功能未能确认；可见对 IPC\_FunctionCall 的调用。 | 待确认 | — |
| [0x14e2e](0x14e2e.c) | `CDDA_IF_Get_PowerOffResumeInfo` | 功能未能确认；可见对 IPC\_FunctionCall 的调用。 | 待确认 | — |
| [0x14e74](0x14e74.c) | `CDDA_IF_PowerOffResume` | 功能未能确认；可见对 memcpy、IPC\_FunctionCall 的调用。 | 待确认 | — |
| [0x14ec8](0x14ec8.c) | `CDDA_GetVersion` | 功能未能确认；可见对 IPC\_FunctionCall、\_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x14f18](0x14f18.c) | `CDDA_GetSerial` | 功能未能确认；可见对 IPC\_FunctionCall、\_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x14f68](0x14f68.c) | `CDDA_IF_GetTrkTextInfo` | 功能未能确认；可见对 IPC\_FunctionCall、memcpy 的调用。 | 待确认 | — |
| [0x14fce](0x14fce.c) | `CDDA_IF_IsTextInfoExist` | 功能未能确认；可见对 IPC\_FunctionCall 的调用。 | 待确认 | — |
| [0x15008](0x15008.c) | `CDDA_IF_AddTrack2ChkBxList` | 功能未能确认；可见对 IPC\_FunctionCall 的调用。 | 待确认 | — |
| [0x15038](0x15038.c) | `CDDA_IF_RemoveTrackFromChkBxList` | 功能未能确认；可见对 IPC\_FunctionCall 的调用。 | 待确认 | — |
| [0x15068](0x15068.c) | `CDDA_IF_IsTrackIsInChkBxList` | 功能未能确认；可见对 IPC\_FunctionCall 的调用。 | 待确认 | — |
| [0x15098](0x15098.c) | `CDDA_IF_IsChkBxListEmpty` | 功能未能确认；可见对 IPC\_FunctionCall 的调用。 | 待确认 | — |
| [0x150c0](0x150c0.c) | `CDDA_IF_ResetChkBxList` | 功能未能确认；可见对 IPC\_FunctionCall 的调用。 | 待确认 | — |
| [0x150e8](0x150e8.c) | `CDDA_IF_MarkPlay` | 功能未能确认；可见对 IPC\_FunctionCall 的调用。 | 待确认 | — |
| [0x15110](0x15110.c) | `CDDA_IF_IsMarkPlayState` | 功能未能确认；可见对 IPC\_FunctionCall 的调用。 | 待确认 | — |
| [0x15138](0x15138.c) | `CDDA_IF_StartRipping` | 功能未能确认；可见对 IPC\_FunctionCall 的调用。 | 待确认 | — |
| [0x15170](0x15170.c) | `CDDA_IF_RipCancel` | 功能未能确认；可见对 IPC\_FunctionCall 的调用。 | 待确认 | — |
| [0x15198](0x15198.c) | `CDDA_IF_IsRipActive` | 功能未能确认；可见对 IPC\_FunctionCall 的调用。 | 待确认 | — |
| [0x151c0](0x151c0.c) | `CDDA_IF_GetRipProgress` | 功能未能确认；可见对 IPC\_FunctionCall 的调用。 | 待确认 | — |
| [0x15204](0x15204.c) | `CDDA_IF_Rip_GetRipSpeed` | 功能未能确认；可见对 IPC\_FunctionCall 的调用。 | 待确认 | — |
| [0x1523c](0x1523c.c) | `CDDA_IF_Rip_SetRipSpeed` | 功能未能确认；可见对 IPC\_FunctionCall 的调用。 | 待确认 | — |
| [0x15266](0x15266.c) | `CDDA_IF_RipCancel_DevRemove` | 功能未能确认；可见对 IPC\_FunctionCall 的调用。 | 待确认 | — |
| [0x15290](0x15290.c) | `CDDA_IF_ResetRootDirectory` | 功能未能确认；可见对 strlen、\_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x15300](0x15300.c) | `CDDA_IF_Get_AudioCodec` | 功能未能确认；可见对 IPC\_FunctionCall 的调用。 | 待确认 | — |
| [0x15338](0x15338.c) | `VCD_IF_Initialize` | 功能未能确认；可见对 IPC\_FunctionCall 的调用。 | 待确认 | — |
| [0x1536c](0x1536c.c) | `VCD_IF_Finalize` | 功能未能确认；可见对 IPC\_FunctionCall 的调用。 | 待确认 | — |
| [0x15394](0x15394.c) | `VCD_IF_DiscInsert` | 功能未能确认；可见对 memcpy、IPC\_FunctionCall 的调用。 | 待确认 | — |
| [0x153da](0x153da.c) | `VCD_IF_DiscEject` | 功能未能确认；可见对 IPC\_FunctionCall 的调用。 | 待确认 | — |
| [0x15402](0x15402.c) | `VCD_IF_CMD` | 功能未能确认；可见对 IPC\_FunctionCall 的调用。 | 待确认 | — |
| [0x15430](0x15430.c) | `VCD_IF_ResetRootDirectory` | 功能未能确认；可见对 strlen、\_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x154a0](0x154a0.c) | `VCD_IF_Get_TotalTrkNum` | 功能未能确认；可见对 IPC\_FunctionCall 的调用。 | 待确认 | — |
| [0x154d8](0x154d8.c) | `VCD_IF_Get_CurrentTrklNum` | 功能未能确认；可见对 IPC\_FunctionCall 的调用。 | 待确认 | — |
| [0x15510](0x15510.c) | `VCD_IF_Get_CurrentTrkElapsedTime` | 功能未能确认；可见对 IPC\_FunctionCall 的调用。 | 待确认 | — |
| [0x15548](0x15548.c) | `VCD_IF_Get_CurrentTrkTotalTime` | 功能未能确认；可见对 IPC\_FunctionCall 的调用。 | 待确认 | — |
| [0x15580](0x15580.c) | `VCD_IF_Get_DiscTotalTime` | 功能未能确认；可见对 IPC\_FunctionCall 的调用。 | 待确认 | — |
| [0x155b8](0x155b8.c) | `VCD_IF_Get_DiscElapsedTime` | 功能未能确认；可见对 IPC\_FunctionCall 的调用。 | 待确认 | — |
| [0x155f0](0x155f0.c) | `VCD_IF_Get_RepeatMode` | 功能未能确认；可见对 IPC\_FunctionCall 的调用。 | 待确认 | — |
| [0x15628](0x15628.c) | `VCD_IF_Get_RepeatABMode` | 功能未能确认；可见对 IPC\_FunctionCall 的调用。 | 待确认 | — |
| [0x15660](0x15660.c) | `VCD_IF_Get_AudioChannel` | 功能未能确认；可见对 IPC\_FunctionCall 的调用。 | 待确认 | — |
| [0x15698](0x15698.c) | `VCD_IF_Get_PlaybackSpeed` | 功能未能确认；可见对 IPC\_FunctionCall 的调用。 | 待确认 | — |
| [0x156d0](0x156d0.c) | `VCD_IF_Get_PlaybackStatus` | 功能未能确认；可见对 IPC\_FunctionCall 的调用。 | 待确认 | — |
| [0x15708](0x15708.c) | `VCD_IF_Get_PowerOffResumeInfo` | 功能未能确认；可见对 IPC\_FunctionCall、memcpy 的调用。 | 待确认 | — |
| [0x15756](0x15756.c) | `VCD_IF_PowerOffResume` | 功能未能确认；可见对 memcpy、IPC\_FunctionCall 的调用。 | 待确认 | — |
| [0x157ac](0x157ac.c) | `VCD_GetVersion` | 功能未能确认；可见对 IPC\_FunctionCall、\_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x157fc](0x157fc.c) | `VCD_GetSerial` | 功能未能确认；可见对 IPC\_FunctionCall、\_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x1584c](0x1584c.c) | `VCD_IF_Get_DiscType` | 功能未能确认；可见对 IPC\_FunctionCall 的调用。 | 待确认 | — |
| [0x15884](0x15884.c) | `VCD_IF_GetCurPlayBackVideoAttribute` | 功能未能确认；可见对 IPC\_FunctionCall 的调用。 | 待确认 | — |
| [0x158cc](0x158cc.c) | `VCD_IF_GetCurPlayBackVideoCodec` | 功能未能确认；可见对 IPC\_FunctionCall 的调用。 | 待确认 | — |
| [0x15904](0x15904.c) | `VCD_IF_GetCurPlayBackBitRateKbps` | 功能未能确认；可见对 IPC\_FunctionCall 的调用。 | 待确认 | — |
| [0x1593c](0x1593c.c) | `VCD_IF_Get_RandMode` | 功能未能确认；可见对 IPC\_FunctionCall 的调用。 | 待确认 | — |
| [0x15974](0x15974.c) | `VCD_IF_Set_RandMode` | 功能未能确认；可见对 IPC\_FunctionCall 的调用。 | 待确认 | — |
| [0x1599e](0x1599e.c) | `VCD_IF_Get_AudioLanguage` | 功能未能确认；可见对 IPC\_FunctionCall 的调用。 | 待确认 | — |
| [0x159d6](0x159d6.c) | `VCD_IF_Get_AudioTotalLanguage` | 功能未能确认；可见对 IPC\_FunctionCall 的调用。 | 待确认 | — |
| [0x15a0e](0x15a0e.c) | `VCD_IF_Get_AudioTotalChannel` | 功能未能确认；可见对 IPC\_FunctionCall 的调用。 | 待确认 | — |
| [0x15a46](0x15a46.c) | `VCD_IF_Get_OgtCurrentNum` | 功能未能确认；可见对 IPC\_FunctionCall 的调用。 | 待确认 | — |
| [0x15a7e](0x15a7e.c) | `VCD_IF_Get_OgtTotalNum` | 功能未能确认；可见对 IPC\_FunctionCall 的调用。 | 待确认 | — |
| [0x15ab6](0x15ab6.c) | `VCD_IF_IS_PBCMode` | 功能未能确认；可见对 IPC\_FunctionCall 的调用。 | 待确认 | — |
| [0x15aee](0x15aee.c) | `VCD_IF_Get_ListHeader` | 功能未能确认；可见对 IPC\_FunctionCall 的调用。 | 待确认 | — |
| [0x15b26](0x15b26.c) | `VCD_IF_Get_Menu_Status` | 功能未能确认；可见对 IPC\_FunctionCall 的调用。 | 待确认 | — |
| [0x15b60](0x15b60.c) | `VCD_IF_IsDiscEjectActive` | 功能未能确认；可见对 IPC\_FunctionCall 的调用。 | 待确认 | — |
| [0x15b88](0x15b88.c) | `DVDVR_IF_Initialize` | 功能未能确认；可见对 IPC\_FunctionCall 的调用。 | 待确认 | — |
| [0x15bbc](0x15bbc.c) | `DVDVR_IF_Finalize` | 功能未能确认；可见对 IPC\_FunctionCall 的调用。 | 待确认 | — |
| [0x15be4](0x15be4.c) | `DVDVR_IF_DiscInsert` | 功能未能确认；可见对 IPC\_FunctionCall 的调用。 | 待确认 | — |
| [0x15c0c](0x15c0c.c) | `DVDVR_IF_DiscEject` | 功能未能确认；可见对 IPC\_FunctionCall 的调用。 | 待确认 | — |
| [0x15c34](0x15c34.c) | `DVDVR_IF_CMD` | 功能未能确认；可见对 IPC\_FunctionCall 的调用。 | 待确认 | — |
| [0x15c64](0x15c64.c) | `DVDVR_IF_Get_TitleTotalNum` | 功能未能确认；可见对 IPC\_FunctionCall 的调用。 | 待确认 | — |
| [0x15ca4](0x15ca4.c) | `DVDVR_IF_Get_CurrentTitleNum` | 功能未能确认；可见对 IPC\_FunctionCall 的调用。 | 待确认 | — |
| [0x15cdc](0x15cdc.c) | `DVDVR_IF_Get_ChapterTotalNum` | 功能未能确认；可见对 IPC\_FunctionCall 的调用。 | 待确认 | — |
| [0x15d1e](0x15d1e.c) | `DVDVR_IF_Get_CurrentChapterNum` | 功能未能确认；可见对 IPC\_FunctionCall 的调用。 | 待确认 | — |
| [0x15d56](0x15d56.c) | `DVDVR_IF_Get_CurrentTitleTotalTime` | 功能未能确认；可见对 IPC\_FunctionCall 的调用。 | 待确认 | — |
| [0x15d8e](0x15d8e.c) | `DVDVR_IF_Get_CurrentTitleElapsedTime` | 功能未能确认；可见对 IPC\_FunctionCall 的调用。 | 待确认 | — |
| [0x15dc6](0x15dc6.c) | `DVDVR_IF_Get_CurrentChapterTotalTimeInCurrentTitle` | 功能未能确认；可见对 IPC\_FunctionCall 的调用。 | 待确认 | — |
| [0x15dfe](0x15dfe.c) | `DVDVR_IF_Get_CurrentChapterElapsedTime` | 功能未能确认；可见对 IPC\_FunctionCall 的调用。 | 待确认 | — |
| [0x15e36](0x15e36.c) | `DVDVR_IF_Get_TitleDuration` | 功能未能确认；可见对 IPC\_FunctionCall 的调用。 | 待确认 | — |
| [0x15e7a](0x15e7a.c) | `DVDVR_IF_Get_TitleTXTInfo` | 功能未能确认；可见对 IPC\_FunctionCall 的调用。 | 待确认 | — |
| [0x15ec2](0x15ec2.c) | `DVDVR_IF_Get_TitleRecordDate` | 功能未能确认；可见对 IPC\_FunctionCall 的调用。 | 待确认 | — |
| [0x15f0e](0x15f0e.c) | `DVDVR_IF_Get_VideoStreamAttribute` | 功能未能确认；可见对 IPC\_FunctionCall 的调用。 | 待确认 | — |
| [0x15f56](0x15f56.c) | `DVDVR_IF_Get_AudioStreamTotalNum` | 功能未能确认；可见对 IPC\_FunctionCall 的调用。 | 待确认 | — |
| [0x15f8e](0x15f8e.c) | `DVDVR_IF_Get_CurrentAudioStreamNum` | 功能未能确认；可见对 IPC\_FunctionCall 的调用。 | 待确认 | — |
| [0x15fc6](0x15fc6.c) | `DVDVR_IF_Get_AudioStreamAttribute` | 功能未能确认；可见对 IPC\_FunctionCall 的调用。 | 待确认 | — |
| [0x1601a](0x1601a.c) | `DVDVR_IF_Get_RepeatMode` | 功能未能确认；可见对 IPC\_FunctionCall 的调用。 | 待确认 | — |
| [0x16052](0x16052.c) | `DVDVR_IF_Get_RepeatABMode` | 功能未能确认；可见对 IPC\_FunctionCall 的调用。 | 待确认 | — |
| [0x1608a](0x1608a.c) | `DVDVR_IF_Get_PlaybackSpeed` | 功能未能确认；可见对 IPC\_FunctionCall 的调用。 | 待确认 | — |
| [0x160c2](0x160c2.c) | `DVDVR_IF_Get_PlaybackStatus` | 功能未能确认；可见对 IPC\_FunctionCall 的调用。 | 待确认 | — |
| [0x160fa](0x160fa.c) | `DVDVR_IF_Get_Bitrate` | 功能未能确认；可见对 IPC\_FunctionCall 的调用。 | 待确认 | — |
| [0x16132](0x16132.c) | `DVDVR_IF_Get_PGCMode` | 功能未能确认；可见对 IPC\_FunctionCall 的调用。 | 待确认 | — |
| [0x1616a](0x1616a.c) | `DVDVR_IF_Set_VideoAspectRatio` | 功能未能确认；可见对 IPC\_FunctionCall 的调用。 | 待确认 | — |
| [0x1619a](0x1619a.c) | `DVDVR_IF_Set_VideoDisplayMode` | 功能未能确认；可见对 IPC\_FunctionCall 的调用。 | 待确认 | — |
| [0x161ca](0x161ca.c) | `DVDVR_IF_GetResumeInfo` | 功能未能确认；可见对 IPC\_FunctionCall 的调用。 | 待确认 | — |
| [0x1620c](0x1620c.c) | `DVDVR_IF_GetCurPlayBackVideoAttribute` | 功能未能确认；可见对 IPC\_FunctionCall 的调用。 | 待确认 | — |
| [0x16254](0x16254.c) | `DVDVR_IF_GetCurPlayBackVideoCodec` | 功能未能确认；可见对 IPC\_FunctionCall 的调用。 | 待确认 | — |
| [0x1628c](0x1628c.c) | `DVDVR_IF_GetCurPlayBackBitRateKbps` | 功能未能确认；可见对 IPC\_FunctionCall 的调用。 | 待确认 | — |
| [0x162c4](0x162c4.c) | `DVDVR_IF_GetCurPlayBackDiscType` | 功能未能确认；可见对 IPC\_FunctionCall 的调用。 | 待确认 | — |
| [0x162fc](0x162fc.c) | `DVDVR_IF_Resume` | 功能未能确认；可见对 IPC\_FunctionCall 的调用。 | 待确认 | — |
| [0x1632c](0x1632c.c) | `DVDVR_IF_ResetRootDirectory` | 功能未能确认；可见对 strlen、\_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x1639c](0x1639c.c) | `DVDVR_IF_IsDiscEjectActive` | 功能未能确认；可见对 IPC\_FunctionCall 的调用。 | 待确认 | — |
| [0x163d8](0x163d8.c) | `_DT_FINI` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
