<!-- index_readmes.py -->

# libbluetoothmodule.so · ARM:LE:32:v8 · 1f61614e8cbb 函数索引

[上级组件](../README.md) · [机器索引](../decompile-index.json)

正文 1,363 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 89 · 已判定 71 · 待运行验证 18

建议从 0x449c4 → 0x2b6ea → 0x3ae5c 读起。地址与名称来自索引，功能来自正文首行，已注释仍可能是推断。

用 `rg -n "待确认|截断|只读候选|unresolved|partial|conditional" README.md` 筛选疑点，按地址查找原文。

[0x29060–0x36844](#range-0) · [0x36854–0x46d90](#range-1000)

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x29060](0x29060.c) | `_DT_INIT` | 将调用转交给 FUN\_0002afb4，不传入参数。 | 已注释 | — |
| [0x29080](0x29080.c) | `btServiceaAudioCbk::btServiceaAudioCbk` | 通过过程链接表转发对 btServiceaAudioCbk::btServiceaAudioCbk 的调用。 | 已注释 | — |
| [0x2908c](0x2908c.c) | `BlueToothModule::btGetPbapConnectionState` | 通过过程链接表转发对 BlueToothModule::btGetPbapConnectionState 的调用。 | 已注释 | — |
| [0x29098](0x29098.c) | `BlueToothModule::getPhoneSource` | 通过过程链接表转发对 BlueToothModule::getPhoneSource 的调用。 | 已注释 | — |
| [0x290a4](0x290a4.c) | `BlueToothModule::stopBrowserList` | 通过过程链接表转发对 BlueToothModule::stopBrowserList 的调用。 | 已注释 | — |
| [0x290b0](0x290b0.c) | `BlueToothModule::initBtPhoneData` | 通过过程链接表转发对 BlueToothModule::initBtPhoneData 的调用。 | 已注释 | — |
| [0x290bc](0x290bc.c) | `BlueToothModuleImpl::BTIMPL_Connect_Profile_A2dpsnk` | 通过过程链接表转发对 BlueToothModuleImpl::BTIMPL\_Connect\_Profile\_A2dpsnk 的调用。 | 已注释 | — |
| [0x290c8](0x290c8.c) | `<EXTERNAL>::std::__cxx11::string::_M_dispose` | 通过过程链接表转发对 std::\_\_cxx11::string::\_M\_dispose 的调用。 | 已注释 | — |
| [0x290d4](0x290d4.c) | `QMetaTypeId<BtRepeatSettingValue>::qt_metatype_id` | 通过过程链接表转发对 QMetaTypeId::qt\_metatype\_id 的调用。 | 已注释 | — |
| [0x290e0](0x290e0.c) | `BlueToothModule::SendBytesBleSoundEffectOneFrame` | 通过过程链接表转发对 BlueToothModule::SendBytesBleSoundEffectOneFrame 的调用。 | 已注释 | — |
| [0x290ec](0x290ec.c) | `BlueToothModule::connectSlots` | 通过过程链接表转发对 BlueToothModule::connectSlots 的调用。 | 已注释 | — |
| [0x290f8](0x290f8.c) | `BlueToothModuleImpl::downchargerShutdownBluetooth` | 通过过程链接表转发对 BlueToothModuleImpl::downchargerShutdownBluetooth 的调用。 | 已注释 | — |
| [0x29104](0x29104.c) | `plt__ZN19BlueToothModuleImpl23BTIMPL_SetServiceEnableEv` | 0x2b770 的过程链接表入口，通过槽 0x69038 转发到 BlueToothModuleImpl::BTIMPL\_SetServiceEnable()，本件定义在 0x3c8d0。 | 已注释、重点复核 | resolved 0x29110 通过 PLT 间接跳转 原入口警告：0x29110 通过 PLT 间接跳转。该 PLT 槽在 .rel.plt 为重定位类型 R\_ARM\_JUMP\_SLOT，符号 \_ZN19BlueToothModuleImpl23BTIMPL\_SetServiceEnableEv 定义在同一 ELF 内（索引地址 0x3c8d0，函数 BTIMPL\_SetServiceEnable，status written）。装载期由动态链接器按本地定义解析，静态即可定向；只有外部符号抢占才可能改指他处。原静态判定：重定位指向本件 0x3c8d0，实际绑定由动态链接器决定 |
| [0x29114](0x29114.c) | `BlueToothModule::BleGattAddressInfoOtherModule` | 通过过程链接表转发对 BlueToothModule::BleGattAddressInfoOtherModule 的调用。 | 已注释 | — |
| [0x29120](0x29120.c) | `plt__ZN19BlueToothModuleImpl22BTPhoneIMPL_hangupCallEPv` | 0x2b828 的过程链接表入口，通过槽 0x69040 转发到 BlueToothModuleImpl::BTPhoneIMPL\_hangupCall(void\*)，本件定义在 0x3e04c。 | 已注释、重点复核 | resolved 0x2912c 通过 PLT 间接跳转 原入口警告：0x2912c 通过 PLT 间接跳转。该 PLT 槽在 .rel.plt 为重定位类型 R\_ARM\_JUMP\_SLOT，符号 \_ZN19BlueToothModuleImpl22BTPhoneIMPL\_hangupCallEPv 定义在同一 ELF 内（索引地址 0x3e04c，函数 BTPhoneIMPL\_hangupCall，status written）。装载期由动态链接器按本地定义解析，静态即可定向；只有外部符号抢占才可能改指他处。原静态判定：重定位指向本件 0x3e04c，实际绑定由动态链接器决定 |
| [0x29130](0x29130.c) | `BlueToothModule::AAisActivated` | 通过过程链接表转发对 BlueToothModule::AAisActivated 的调用。 | 已注释 | — |
| [0x2913c](0x2913c.c) | `plt__ZN19BlueToothModuleImpl21BTIMPL_GetDeviceStateEPv` | 0x2b6fc 的过程链接表入口，通过槽 0x69048 转发到 BlueToothModuleImpl::BTIMPL\_GetDeviceState(void\*)，本件定义在 0x3b148。 | 已注释、重点复核 | resolved 0x29148 通过 PLT 间接跳转 原入口警告：0x29148 通过 PLT 间接跳转。该 PLT 槽在 .rel.plt 为重定位类型 R\_ARM\_JUMP\_SLOT，符号 \_ZN19BlueToothModuleImpl21BTIMPL\_GetDeviceStateEPv 定义在同一 ELF 内（索引地址 0x3b148，函数 BTIMPL\_GetDeviceState，status written）。装载期由动态链接器按本地定义解析，静态即可定向；只有外部符号抢占才可能改指他处。原静态判定：重定位指向本件 0x3b148，实际绑定由动态链接器决定 |
| [0x2914c](0x2914c.c) | `plt__ZN19BlueToothModuleImpl29BTAudioIMPL_SetAbsoluteVolumeEP7_BTAddrh` | 0x2b9a8 的过程链接表入口，通过槽 0x6904c 转发到 BlueToothModuleImpl::BTAudioIMPL\_SetAbsoluteVolume(\_BTAddr\*, unsigned char)，本件定义在 0x3fe98。 | 已注释、重点复核 | resolved 0x29158 通过 PLT 间接跳转 原入口警告：0x29158 通过 PLT 间接跳转。该 PLT 槽在 .rel.plt 为重定位类型 R\_ARM\_JUMP\_SLOT，符号 \_ZN19BlueToothModuleImpl29BTAudioIMPL\_SetAbsoluteVolumeEP7\_BTAddrh 定义在同一 ELF 内（索引地址 0x3fe98，函数 BTAudioIMPL\_SetAbsoluteVolume，status written）。装载期由动态链接器按本地定义解析，静态即可定向；只有外部符号抢占才可能改指他处。原静态判定：重定位指向本件 0x3fe98，实际绑定由动态链接器决定 |
| [0x2915c](0x2915c.c) | `BlueToothModule::enableBtHfp` | 通过过程链接表转发对 BlueToothModule::enableBtHfp 的调用。 | 已注释 | — |
| [0x29178](0x29178.c) | `QList<QString>::append` | 通过过程链接表转发对 QList::append 的调用。 | 已注释 | — |
| [0x29184](0x29184.c) | `BlueToothModule::alTakebtAudioSource` | 通过过程链接表转发对 BlueToothModule::alTakebtAudioSource 的调用。 | 已注释 | — |
| [0x29190](0x29190.c) | `BlueToothModule::btSendHidConnected` | 通过过程链接表转发对 BlueToothModule::btSendHidConnected 的调用。 | 已注释 | — |
| [0x2919c](0x2919c.c) | `<EXTERNAL>::spbt::BTCBK_Phonebook::BTCBK_Phonebook` | 通过过程链接表转发对 spbt::BTCBK\_Phonebook::BTCBK\_Phonebook 的调用。 | 已注释 | — |
| [0x291a8](0x291a8.c) | `BlueToothModule::btAudioGetPlayerInfo` | 通过过程链接表转发对 BlueToothModule::btAudioGetPlayerInfo 的调用。 | 已注释 | — |
| [0x291b4](0x291b4.c) | `<EXTERNAL>::QString::toLocal8Bit_helper` | 通过过程链接表转发对 QString::toLocal8Bit\_helper 的调用。 | 已注释 | — |
| [0x291c0](0x291c0.c) | `BlueToothModule::btAudioGetAvrcpVersion` | 通过过程链接表转发对 BlueToothModule::btAudioGetAvrcpVersion 的调用。 | 已注释 | — |
| [0x291cc](0x291cc.c) | `BlueToothModule::btGetSppConnectionState` | 通过过程链接表转发对 BlueToothModule::btGetSppConnectionState 的调用。 | 已注释 | — |
| [0x291d8](0x291d8.c) | `BlueToothModule::btAudioSetCurrentPlayer` | 通过过程链接表转发对 BlueToothModule::btAudioSetCurrentPlayer 的调用。 | 已注释 | — |
| [0x291e4](0x291e4.c) | `BlueToothModule::btPhoneGetOutgoingCallPhone` | 通过过程链接表转发对 BlueToothModule::btPhoneGetOutgoingCallPhone 的调用。 | 已注释 | — |
| [0x291f0](0x291f0.c) | `BtPhoneModule::filterProgressMessage` | 通过过程链接表转发对 BtPhoneModule::filterProgressMessage 的调用。 | 已注释 | — |
| [0x291fc](0x291fc.c) | `<EXTERNAL>::DataSaveControl::saveSettingData` | 通过过程链接表转发对 DataSaveControl::saveSettingData 的调用。 | 已注释 | — |
| [0x29208](0x29208.c) | `BlueToothModule::btDisConnectProfileHid` | 通过过程链接表转发对 BlueToothModule::btDisConnectProfileHid 的调用。 | 已注释 | — |
| [0x29224](0x29224.c) | `QDebug::operator<<` | 通过过程链接表转发对 QDebug::operator&lt;&lt; 的调用。 | 已注释 | — |
| [0x29230](0x29230.c) | `BlueToothModule::~BlueToothModule` | 通过过程链接表转发对 BlueToothModule::\~BlueToothModule 的调用。 | 已注释 | — |
| [0x2923c](0x2923c.c) | `<EXTERNAL>::__cxa_throw_bad_array_new_length` | 通过过程链接表转发对 \_\_cxa\_throw\_bad\_array\_new\_length 的调用。 | 已注释 | — |
| [0x29248](0x29248.c) | `<EXTERNAL>::QListData::remove` | 通过过程链接表转发对 QListData::remove 的调用。 | 已注释 | — |
| [0x29254](0x29254.c) | `<EXTERNAL>::QString::toUtf8_helper` | 通过过程链接表转发对 QString::toUtf8\_helper 的调用。 | 已注释 | — |
| [0x29264](0x29264.c) | `<EXTERNAL>::QMetaObject::activate` | 通过过程链接表转发对 QMetaObject::activate 的调用。 | 已注释 | — |
| [0x29270](0x29270.c) | `BlueToothModule::setPlayerState` | 通过过程链接表转发对 BlueToothModule::setPlayerState 的调用。 | 已注释 | — |
| [0x2927c](0x2927c.c) | `BlueToothModule::btSetCPDenyConnection` | 通过过程链接表转发对 BlueToothModule::btSetCPDenyConnection 的调用。 | 已注释 | — |
| [0x29288](0x29288.c) | `plt__ZN19BlueToothModuleImpl30BTAudioIMPL_getAvrcpPlayStatusEPv` | 0x2b900 的过程链接表入口，通过槽 0x690b0 转发到 BlueToothModuleImpl::BTAudioIMPL\_getAvrcpPlayStatus(void\*)，本件定义在 0x3f430。 | 已注释、重点复核 | resolved 0x29294 通过 PLT 间接跳转 原入口警告：0x29294 通过 PLT 间接跳转。该 PLT 槽在 .rel.plt 为重定位类型 R\_ARM\_JUMP\_SLOT，符号 \_ZN19BlueToothModuleImpl30BTAudioIMPL\_getAvrcpPlayStatusEPv 定义在同一 ELF 内（索引地址 0x3f430，函数 BTAudioIMPL\_getAvrcpPlayStatus，status written）。装载期由动态链接器按本地定义解析，静态即可定向；只有外部符号抢占才可能改指他处。原静态判定：重定位指向本件 0x3f430，实际绑定由动态链接器决定 |
| [0x29298](0x29298.c) | `BlueToothModule::btPhoneActivateVoiceRecognition` | 通过过程链接表转发对 BlueToothModule::btPhoneActivateVoiceRecognition 的调用。 | 已注释 | — |
| [0x292a4](0x292a4.c) | `QSharedPointer<spappframework::ModuleManager>::~QSharedPointer` | 通过过程链接表转发对 QSharedPointer::\~QSharedPointer 的调用。 | 已注释 | — |
| [0x292b0](0x292b0.c) | `plt__ZN19BlueToothModuleImpl29BTIMPL_Disconnect_Profile_AllEPv` | 0x2b69c 的过程链接表入口，通过槽 0x690bc 转发到 BlueToothModuleImpl::BTIMPL\_Disconnect\_Profile\_All(void\*)，本件定义在 0x39ed8。 | 已注释、重点复核 | resolved 0x292bc 通过 PLT 间接跳转 原入口警告：0x292bc 通过 PLT 间接跳转。该 PLT 槽在 .rel.plt 为重定位类型 R\_ARM\_JUMP\_SLOT，符号 \_ZN19BlueToothModuleImpl29BTIMPL\_Disconnect\_Profile\_AllEPv 定义在同一 ELF 内（索引地址 0x39ed8，函数 BTIMPL\_Disconnect\_Profile\_All，status written）。装载期由动态链接器按本地定义解析，静态即可定向；只有外部符号抢占才可能改指他处。原静态判定：重定位指向本件 0x39ed8，实际绑定由动态链接器决定 |
| [0x292c0](0x292c0.c) | `plt__ZN19BlueToothModuleImpl26BTIMPL_StartAutoConnectionEv` | 0x2b6ba 的过程链接表入口，通过槽 0x690c0 转发到 BlueToothModuleImpl::BTIMPL\_StartAutoConnection()，本件定义在 0x3a3d8。 | 已注释、重点复核 | resolved 0x292cc 通过 PLT 间接跳转 原入口警告：0x292cc 通过 PLT 间接跳转。该 PLT 槽在 .rel.plt 为重定位类型 R\_ARM\_JUMP\_SLOT，符号 \_ZN19BlueToothModuleImpl26BTIMPL\_StartAutoConnectionEv 定义在同一 ELF 内（索引地址 0x3a3d8，函数 BTIMPL\_StartAutoConnection，status written）。装载期由动态链接器按本地定义解析，静态即可定向；只有外部符号抢占才可能改指他处。原静态判定：重定位指向本件 0x3a3d8，实际绑定由动态链接器决定 |
| [0x292d0](0x292d0.c) | `BlueToothModule::getEcPhoneAddress` | 通过过程链接表转发对 BlueToothModule::getEcPhoneAddress 的调用。 | 已注释 | — |
| [0x292dc](0x292dc.c) | `BlueToothModule::btPhonebookClean` | 通过过程链接表转发对 BlueToothModule::btPhonebookClean 的调用。 | 已注释 | — |
| [0x292e8](0x292e8.c) | `BlueToothModule::btGetLocalAddr` | 通过过程链接表转发对 BlueToothModule::btGetLocalAddr 的调用。 | 已注释 | — |
| [0x292f4](0x292f4.c) | `<EXTERNAL>::QTimer::start` | 通过过程链接表转发对 QTimer::start 的调用。 | 已注释 | — |
| [0x29300](0x29300.c) | `<EXTERNAL>::QByteArray::fill` | 通过过程链接表转发对 QByteArray::fill 的调用。 | 已注释 | — |
| [0x2930c](0x2930c.c) | `BlueToothModule::btPhonePressDtmf` | 通过过程链接表转发对 BlueToothModule::btPhonePressDtmf 的调用。 | 已注释 | — |
| [0x29318](0x29318.c) | `BlueToothModule::btRegSpHidDescriptor` | 通过过程链接表转发对 BlueToothModule::btRegSpHidDescriptor 的调用。 | 已注释 | — |
| [0x29324](0x29324.c) | `QMetaTypeId<BtServiceEvent>::qt_metatype_id` | 通过过程链接表转发对 QMetaTypeId::qt\_metatype\_id 的调用。 | 已注释 | — |
| [0x29330](0x29330.c) | `BlueToothModule::btSendHidData` | 通过过程链接表转发对 BlueToothModule::btSendHidData 的调用。 | 已注释 | — |
| [0x2933c](0x2933c.c) | `BlueToothModule::btAudioGetAvrcpPlayStatus` | 通过过程链接表转发对 BlueToothModule::btAudioGetAvrcpPlayStatus 的调用。 | 已注释 | — |
| [0x29348](0x29348.c) | `<EXTERNAL>::QTimer::setInterval` | 通过过程链接表转发对 QTimer::setInterval 的调用。 | 已注释 | — |
| [0x29354](0x29354.c) | `<EXTERNAL>::std::__cxx11::string::_S_copy_chars` | 通过过程链接表转发对 std::\_\_cxx11::string::\_S\_copy\_chars 的调用。 | 已注释 | — |
| [0x29360](0x29360.c) | `AutoPrint::~AutoPrint` | 通过过程链接表转发对 AutoPrint::\~AutoPrint 的调用。 | 已注释 | — |
| [0x29380](0x29380.c) | `btServicePhonebookCbk::historyLoadFinish` | 通过过程链接表转发对 btServicePhonebookCbk::historyLoadFinish 的调用。 | 已注释 | — |
| [0x2938c](0x2938c.c) | `<EXTERNAL>::QtSharedPointer::ExternalRefCountData::setQObjectShared` | 通过过程链接表转发对 QtSharedPointer::ExternalRefCountData::setQObjectShared 的调用。 | 已注释 | — |
| [0x293a8](0x293a8.c) | `QString::toLocal8Bit` | 通过过程链接表转发对 QString::toLocal8Bit 的调用。 | 已注释 | — |
| [0x293b4](0x293b4.c) | `<EXTERNAL>::BlueToothModule::btsendAdress` | 通过过程链接表转发对 BlueToothModule::btsendAdress 的调用。 | 已注释 | — |
| [0x293c0](0x293c0.c) | `<EXTERNAL>::AudioControl::getInputgain` | 通过过程链接表转发对 AudioControl::getInputgain 的调用。 | 已注释 | — |
| [0x293cc](0x293cc.c) | `QSharedPointer<spappframework::ImplicitSource>::reset` | 通过过程链接表转发对 QSharedPointer::reset 的调用。 | 已注释 | — |
| [0x293d8](0x293d8.c) | `BlueToothModule::ruleTriggerHfpDisConnect` | 通过过程链接表转发对 BlueToothModule::ruleTriggerHfpDisConnect 的调用。 | 已注释 | — |
| [0x293e4](0x293e4.c) | `plt__ZN19BlueToothModuleImpl33BTAudioIMPL_isDeviceAudioOccupiedEP7_BTAddrPb` | 0x2b9ae 的过程链接表入口，通过槽 0x6911c 转发到 BlueToothModuleImpl::BTAudioIMPL\_isDeviceAudioOccupied(\_BTAddr\*, bool\*)，本件定义在 0x3ff50。 | 已注释、重点复核 | resolved 0x293f0 通过 PLT 间接跳转 原入口警告：0x293f0 通过 PLT 间接跳转。该 PLT 槽在 .rel.plt 为重定位类型 R\_ARM\_JUMP\_SLOT，符号 \_ZN19BlueToothModuleImpl33BTAudioIMPL\_isDeviceAudioOccupiedEP7\_BTAddrPb 定义在同一 ELF 内（索引地址 0x3ff50，函数 BTAudioIMPL\_isDeviceAudioOccupied，status written）。装载期由动态链接器按本地定义解析，静态即可定向；只有外部符号抢占才可能改指他处。原静态判定：重定位指向本件 0x3ff50，实际绑定由动态链接器决定 |
| [0x293f4](0x293f4.c) | `BlueToothModule::scoOnCheckCPCallState` | 通过过程链接表转发对 BlueToothModule::scoOnCheckCPCallState 的调用。 | 已注释 | — |
| [0x29400](0x29400.c) | `BlueToothModule::setCPCallState` | 通过过程链接表转发对 BlueToothModule::setCPCallState 的调用。 | 已注释 | — |
| [0x2940c](0x2940c.c) | `plt__ZN19BlueToothModuleImpl32BTPhoneIMPL_getProgressCallPhoneEv` | 0x2b7f2 的过程链接表入口，通过槽 0x69128 转发到 BlueToothModuleImpl::BTPhoneIMPL\_getProgressCallPhone()，本件定义在 0x3d3e4。 | 已注释、重点复核 | resolved 0x29418 通过 PLT 间接跳转 原入口警告：0x29418 通过 PLT 间接跳转。该 PLT 槽在 .rel.plt 为重定位类型 R\_ARM\_JUMP\_SLOT，符号 \_ZN19BlueToothModuleImpl32BTPhoneIMPL\_getProgressCallPhoneEv 定义在同一 ELF 内（索引地址 0x3d3e4，函数 BTPhoneIMPL\_getProgressCallPhone，status written）。装载期由动态链接器按本地定义解析，静态即可定向；只有外部符号抢占才可能改指他处。原静态判定：重定位指向本件 0x3d3e4，实际绑定由动态链接器决定 |
| [0x29420](0x29420.c) | `BlueToothModuleImpl::BTAudioIMPL_getFolderInfo` | 通过过程链接表转发对 BlueToothModuleImpl::BTAudioIMPL\_getFolderInfo 的调用。 | 已注释 | — |
| [0x2942c](0x2942c.c) | `BlueToothModule::saveFoundDeviceInfo` | 通过过程链接表转发对 BlueToothModule::saveFoundDeviceInfo 的调用。 | 已注释 | — |
| [0x29438](0x29438.c) | `BlueToothModule::btGetLocalAddress` | 通过过程链接表转发对 BlueToothModule::btGetLocalAddress 的调用。 | 已注释 | — |
| [0x29444](0x29444.c) | `<EXTERNAL>::SysEvent::SysEvent` | 通过过程链接表转发对 SysEvent::SysEvent 的调用。 | 已注释 | — |
| [0x29450](0x29450.c) | `<EXTERNAL>::QTextStream::operator<<` | 通过过程链接表转发对 QTextStream::operator&lt;&lt; 的调用。 | 已注释 | — |
| [0x2945c](0x2945c.c) | `QMetaTypeId<QtMetaTypePrivate::QSequentialIterableImpl>::qt_metatype_id` | 通过过程链接表转发对 QMetaTypeId::qt\_metatype\_id 的调用。 | 已注释 | — |
| [0x2946c](0x2946c.c) | `BlueToothModuleImpl::BTIMPL_ClearDenyConnection` | 通过过程链接表转发对 BlueToothModuleImpl::BTIMPL\_ClearDenyConnection 的调用。 | 已注释 | — |
| [0x29478](0x29478.c) | `BlueToothModule::btDisConnectProfileSpp` | 通过过程链接表转发对 BlueToothModule::btDisConnectProfileSpp 的调用。 | 已注释 | — |
| [0x29484](0x29484.c) | `QMetaTypeId<btModuleScanMode>::qt_metatype_id` | 通过过程链接表转发对 QMetaTypeId::qt\_metatype\_id 的调用。 | 已注释 | — |
| [0x29490](0x29490.c) | `std::_Rb_tree<unsigned_long_long,std::pair<unsigned_long_long_const,DeviceListview_BluetoothInfo_t>,std::_Select1st<std::pair<unsigned_long_long_const,DeviceListview_BluetoothInfo_t>>,std::less<unsigned_long_long>,std::allocator<std::pair<unsigned_long_long_const,DeviceListview_BluetoothInfo_t>>>::~_Rb_tree` | 通过过程链接表转发对 std::\_Rb\_tree::\~\_Rb\_tree 的调用。 | 已注释 | — |
| [0x2949c](0x2949c.c) | `BlueToothModule::btPhoneHoldCall` | 通过过程链接表转发对 BlueToothModule::btPhoneHoldCall 的调用。 | 已注释 | — |
| [0x294a8](0x294a8.c) | `<EXTERNAL>::InfoModulePlugin::getInfoModule` | 通过过程链接表转发对 InfoModulePlugin::getInfoModule 的调用。 | 已注释 | — |
| [0x294b4](0x294b4.c) | `<EXTERNAL>::QVariant::QVariant` | 通过过程链接表转发对 QVariant::QVariant 的调用。 | 已注释 | — |
| [0x294c0](0x294c0.c) | `AutoPrint::AutoPrint` | 通过过程链接表转发对 AutoPrint::AutoPrint 的调用。 | 已注释 | — |
| [0x294cc](0x294cc.c) | `DeviceListBluetooth::btConnectStatesChangeSlot` | 通过过程链接表转发对 DeviceListBluetooth::btConnectStatesChangeSlot 的调用。 | 已注释 | — |
| [0x294d8](0x294d8.c) | `qRegisterMetaType<BtCallEvent>` | 通过过程链接表转发对 qRegisterMetaType 的调用。 | 已注释 | — |
| [0x294e4](0x294e4.c) | `BlueToothModule::savePlayerChangedInfo` | 通过过程链接表转发对 BlueToothModule::savePlayerChangedInfo 的调用。 | 已注释 | — |
| [0x294f0](0x294f0.c) | `btServicePhoneCbk::btServicePhoneCbk` | 通过过程链接表转发对 btServicePhoneCbk::btServicePhoneCbk 的调用。 | 已注释 | — |
| [0x294fc](0x294fc.c) | `<EXTERNAL>::QObject::qt_metacall` | 通过过程链接表转发对 QObject::qt\_metacall 的调用。 | 已注释 | — |
| [0x29500](0x29500.c) | `<EXTERNAL>::QObject::qt_metacall` | 通过过程链接表转发对 QObject::qt\_metacall 的调用。 | 已注释 | — |
| [0x2950c](0x2950c.c) | `DeviceListBluetooth::DeviceListBluetooth` | 通过过程链接表转发对 DeviceListBluetooth::DeviceListBluetooth 的调用。 | 已注释 | — |
| [0x29518](0x29518.c) | `BlueToothModule::btPhoneBatteryStatesChange` | 通过过程链接表转发对 BlueToothModule::btPhoneBatteryStatesChange 的调用。 | 已注释 | — |
| [0x29538](0x29538.c) | `BlueToothModuleImpl::BTIMPL_SetDenyConnection` | 通过过程链接表转发对 BlueToothModuleImpl::BTIMPL\_SetDenyConnection 的调用。 | 已注释 | — |
| [0x29544](0x29544.c) | `BlueToothModule::btAudioIsAvrcp14BrowsingChanelSupported` | 通过过程链接表转发对 BlueToothModule::btAudioIsAvrcp14BrowsingChanelSupported 的调用。 | 已注释 | — |
| [0x29550](0x29550.c) | `QMetaTypeId<_BleGattRemoteDeviceInfo>::qt_metatype_id` | 通过过程链接表转发对 QMetaTypeId::qt\_metatype\_id 的调用。 | 已注释 | — |
| [0x2955c](0x2955c.c) | `BlueToothModule::btUnregHidDescriptor` | 通过过程链接表转发对 BlueToothModule::btUnregHidDescriptor 的调用。 | 已注释 | — |
| [0x29568](0x29568.c) | `BlueToothModule::ruleTriggerA2dpConnect` | 通过过程链接表转发对 BlueToothModule::ruleTriggerA2dpConnect 的调用。 | 已注释 | — |
| [0x29574](0x29574.c) | `BlueToothModule::CheckDevicePaird` | 通过过程链接表转发对 BlueToothModule::CheckDevicePaird 的调用。 | 已注释 | — |
| [0x29580](0x29580.c) | `BlueToothModuleImpl::init_ble_uuid` | 通过过程链接表转发对 BlueToothModuleImpl::init\_ble\_uuid 的调用。 | 已注释 | — |
| [0x2958c](0x2958c.c) | `QMetaTypeId<BtShuffleSettingValue>::qt_metatype_id` | 通过过程链接表转发对 QMetaTypeId::qt\_metatype\_id 的调用。 | 已注释 | — |
| [0x29598](0x29598.c) | `<EXTERNAL>::QObject::killTimer` | 通过过程链接表转发对 QObject::killTimer 的调用。 | 已注释 | — |
| [0x295a4](0x295a4.c) | `BlueToothModule::btChangeArrayToBtAddr` | 通过过程链接表转发对 BlueToothModule::btChangeArrayToBtAddr 的调用。 | 已注释 | — |
| [0x295b4](0x295b4.c) | `QDebug::maybeSpace` | 通过过程链接表转发对 QDebug::maybeSpace 的调用。 | 已注释 | — |
| [0x295c0](0x295c0.c) | `<EXTERNAL>::__cxa_rethrow` | 通过过程链接表转发对 \_\_cxa\_rethrow 的调用。 | 已注释 | — |
| [0x295cc](0x295cc.c) | `BlueToothModule::btSetScanModeConnectable` | 通过过程链接表转发对 BlueToothModule::btSetScanModeConnectable 的调用。 | 已注释 | — |
| [0x295d8](0x295d8.c) | `QDebug::~QDebug` | 通过过程链接表转发对 QDebug::\~QDebug 的调用。 | 已注释 | — |
| [0x295e4](0x295e4.c) | `QMetaTypeId<BtPairingReq_>::qt_metatype_id` | 通过过程链接表转发对 QMetaTypeId::qt\_metatype\_id 的调用。 | 已注释 | — |
| [0x295f0](0x295f0.c) | `BlueToothModule::PlaySoundEffects` | 通过过程链接表转发对 BlueToothModule::PlaySoundEffects 的调用。 | 已注释 | — |
| [0x295fc](0x295fc.c) | `plt__ZN19BlueToothModuleImpl23BTIMPL_IsBtServiceEableEv` | 0x2b6f0 的过程链接表入口，通过槽 0x691c4 转发到 BlueToothModuleImpl::BTIMPL\_IsBtServiceEable()，本件定义在 0x3af74。 | 已注释、重点复核 | resolved 0x29608 通过 PLT 间接跳转 原入口警告：0x29608 通过 PLT 间接跳转。该 PLT 槽在 .rel.plt 为重定位类型 R\_ARM\_JUMP\_SLOT，符号 \_ZN19BlueToothModuleImpl23BTIMPL\_IsBtServiceEableEv 定义在同一 ELF 内（索引地址 0x3af74，函数 BTIMPL\_IsBtServiceEable，status written）。装载期由动态链接器按本地定义解析，静态即可定向；只有外部符号抢占才可能改指他处。原静态判定：重定位指向本件 0x3af74，实际绑定由动态链接器决定 |
| [0x2960c](0x2960c.c) | `BlueToothModule::btGetStateOn` | 通过过程链接表转发对 BlueToothModule::btGetStateOn 的调用。 | 已注释 | — |
| [0x29618](0x29618.c) | `btServiceaAudioCbk::~btServiceaAudioCbk` | 通过过程链接表转发对 btServiceaAudioCbk::\~btServiceaAudioCbk 的调用。 | 已注释 | — |
| [0x29624](0x29624.c) | `BlueToothModule::isAutoAcceptParingReq` | 通过过程链接表转发对 BlueToothModule::isAutoAcceptParingReq 的调用。 | 已注释 | — |
| [0x29630](0x29630.c) | `<EXTERNAL>::QMutex::QMutex` | 通过过程链接表转发对 QMutex::QMutex 的调用。 | 已注释 | — |
| [0x2963c](0x2963c.c) | `btServicePhoneCbk::sendBtVRstatesChange` | 通过过程链接表转发对 btServicePhoneCbk::sendBtVRstatesChange 的调用。 | 已注释 | — |
| [0x29648](0x29648.c) | `BlueToothModule::btGetHidConnectionState` | 通过过程链接表转发对 BlueToothModule::btGetHidConnectionState 的调用。 | 已注释 | — |
| [0x29654](0x29654.c) | `<EXTERNAL>::__gxx_personality_v0` | 通过过程链接表转发对 \_\_gxx\_personality\_v0 的调用。 | 已注释 | — |
| [0x29660](0x29660.c) | `BlueToothModule::enableBtAudio` | 通过过程链接表转发对 BlueToothModule::enableBtAudio 的调用。 | 已注释 | — |
| [0x2966c](0x2966c.c) | `BlueToothModule::btPhoneGetOutgoingCallNum` | 通过过程链接表转发对 BlueToothModule::btPhoneGetOutgoingCallNum 的调用。 | 已注释 | — |
| [0x29678](0x29678.c) | `plt__ZN19BlueToothModuleImpl22BTIMPL_CancelDiscoveryEv` | 0x2b6e4 的过程链接表入口，通过槽 0x691ec 转发到 BlueToothModuleImpl::BTIMPL\_CancelDiscovery()，本件定义在 0x3ad44。 | 已注释、重点复核 | resolved 0x29684 通过 PLT 间接跳转 原入口警告：0x29684 通过 PLT 间接跳转。该 PLT 槽在 .rel.plt 为重定位类型 R\_ARM\_JUMP\_SLOT，符号 \_ZN19BlueToothModuleImpl22BTIMPL\_CancelDiscoveryEv 定义在同一 ELF 内（索引地址 0x3ad44，函数 BTIMPL\_CancelDiscovery，status written）。装载期由动态链接器按本地定义解析，静态即可定向；只有外部符号抢占才可能改指他处。原静态判定：重定位指向本件 0x3ad44，实际绑定由动态链接器决定 |
| [0x29688](0x29688.c) | `BlueToothModule::btConnectStatesChange` | 通过过程链接表转发对 BlueToothModule::btConnectStatesChange 的调用。 | 已注释 | — |
| [0x29694](0x29694.c) | `QByteArray::data` | 通过过程链接表转发对 QByteArray::data 的调用。 | 已注释 | — |
| [0x296a0](0x296a0.c) | `BlueToothModule::btAudioDoSearchSong` | 通过过程链接表转发对 BlueToothModule::btAudioDoSearchSong 的调用。 | 已注释 | — |
| [0x296ac](0x296ac.c) | `BlueToothModule::btPairingReqTouch` | 通过过程链接表转发对 BlueToothModule::btPairingReqTouch 的调用。 | 已注释 | — |
| [0x296b8](0x296b8.c) | `BlueToothModule::btSetServiceEnable` | 通过过程链接表转发对 BlueToothModule::btSetServiceEnable 的调用。 | 已注释 | — |
| [0x296c4](0x296c4.c) | `BlueToothModule::btPhoneGetHoldCallNum` | 通过过程链接表转发对 BlueToothModule::btPhoneGetHoldCallNum 的调用。 | 已注释 | — |
| [0x296d0](0x296d0.c) | `plt__ZN19BlueToothModuleImpl15setUserRingtoneEv` | 0x2b852 的过程链接表入口，通过槽 0x69208 转发到 BlueToothModuleImpl::setUserRingtone()，本件定义在 0x3e868。 | 已注释、重点复核 | resolved 0x296dc 通过 PLT 间接跳转 原入口警告：0x296dc 通过 PLT 间接跳转。该 PLT 槽在 .rel.plt 为重定位类型 R\_ARM\_JUMP\_SLOT，符号 \_ZN19BlueToothModuleImpl15setUserRingtoneEv 定义在同一 ELF 内（索引地址 0x3e868，函数 setUserRingtone，status written）。装载期由动态链接器按本地定义解析，静态即可定向；只有外部符号抢占才可能改指他处。原静态判定：重定位指向本件 0x3e868，实际绑定由动态链接器决定 |
| [0x296e0](0x296e0.c) | `<EXTERNAL>::spbt::BTCBK_Gatt::BTCBK_Gatt` | 通过过程链接表转发对 spbt::BTCBK\_Gatt::BTCBK\_Gatt 的调用。 | 已注释 | — |
| [0x296ec](0x296ec.c) | `plt__ZN19BlueToothModuleImpl29BTAudioIMPL_getNowPlayingInfoEPvjj` | 0x2b9a2 的过程链接表入口，通过槽 0x69210 转发到 BlueToothModuleImpl::BTAudioIMPL\_getNowPlayingInfo(void\*, unsigned int, unsigned int)，本件定义在 0x3fdd4。 | 已注释、重点复核 | resolved 0x296f8 通过 PLT 间接跳转 原入口警告：0x296f8 通过 PLT 间接跳转。该 PLT 槽在 .rel.plt 为重定位类型 R\_ARM\_JUMP\_SLOT，符号 \_ZN19BlueToothModuleImpl29BTAudioIMPL\_getNowPlayingInfoEPvjj 定义在同一 ELF 内（索引地址 0x3fdd4，函数 BTAudioIMPL\_getNowPlayingInfo，status written）。装载期由动态链接器按本地定义解析，静态即可定向；只有外部符号抢占才可能改指他处。原静态判定：重定位指向本件 0x3fdd4，实际绑定由动态链接器决定 |
| [0x296fc](0x296fc.c) | `BlueToothModule::btAudioIsDeviceAudioOccupied` | 通过过程链接表转发对 BlueToothModule::btAudioIsDeviceAudioOccupied 的调用。 | 已注释 | — |
| [0x29708](0x29708.c) | `<EXTERNAL>::operator.new[]` | 通过过程链接表转发对 operator.new\[\] 的调用。 | 已注释 | — |
| [0x29718](0x29718.c) | `<EXTERNAL>::AudioControl::setOutputFrontSource` | 通过过程链接表转发对 AudioControl::setOutputFrontSource 的调用。 | 已注释 | — |
| [0x29724](0x29724.c) | `BlueToothModule::paringReqInd` | 通过过程链接表转发对 BlueToothModule::paringReqInd 的调用。 | 已注释 | — |
| [0x29730](0x29730.c) | `plt__ZN19BlueToothModuleImpl22BTAudioIMPL_doFolderUpEPvt` | 0x2b930 的过程链接表入口，通过槽 0x69224 转发到 BlueToothModuleImpl::BTAudioIMPL\_doFolderUp(void\*, unsigned short)，本件定义在 0x3f930。 | 已注释、重点复核 | resolved 0x2973c 通过 PLT 间接跳转 原入口警告：0x2973c 通过 PLT 间接跳转。该 PLT 槽在 .rel.plt 为重定位类型 R\_ARM\_JUMP\_SLOT，符号 \_ZN19BlueToothModuleImpl22BTAudioIMPL\_doFolderUpEPvt 定义在同一 ELF 内（索引地址 0x3f930，函数 BTAudioIMPL\_doFolderUp，status written）。装载期由动态链接器按本地定义解析，静态即可定向；只有外部符号抢占才可能改指他处。原静态判定：重定位指向本件 0x3f930，实际绑定由动态链接器决定 |
| [0x29740](0x29740.c) | `BlueToothModule::btSetScanModeDiscoverable` | 通过过程链接表转发对 BlueToothModule::btSetScanModeDiscoverable 的调用。 | 已注释 | — |
| [0x2974c](0x2974c.c) | `QList<QString>::detach_helper_grow` | 通过过程链接表转发对 QList::detach\_helper\_grow 的调用。 | 已注释 | — |
| [0x29758](0x29758.c) | `BlueToothModule::btPhoneGetProgressingCallNum` | 通过过程链接表转发对 BlueToothModule::btPhoneGetProgressingCallNum 的调用。 | 已注释 | — |
| [0x29764](0x29764.c) | `BlueToothModule::SendTestBleResponseDataCmd` | 通过过程链接表转发对 BlueToothModule::SendTestBleResponseDataCmd 的调用。 | 已注释 | — |
| [0x29770](0x29770.c) | `BlueToothModule::savePlaybacktimeInfo` | 通过过程链接表转发对 BlueToothModule::savePlaybacktimeInfo 的调用。 | 已注释 | — |
| [0x2978c](0x2978c.c) | `BlueToothModule::btAudioDoAddMediaToNowPlayingList` | 通过过程链接表转发对 BlueToothModule::btAudioDoAddMediaToNowPlayingList 的调用。 | 已注释 | — |
| [0x29798](0x29798.c) | `btServiceGattCbk::btServiceGattCbk` | 通过过程链接表转发对 btServiceGattCbk::btServiceGattCbk 的调用。 | 已注释 | — |
| [0x297a4](0x297a4.c) | `BlueToothModule::btAudioDoPlayMedia` | 通过过程链接表转发对 BlueToothModule::btAudioDoPlayMedia 的调用。 | 已注释 | — |
| [0x297b4](0x297b4.c) | `<EXTERNAL>::QMetaType::registerNormalizedTypedef` | 通过过程链接表转发对 QMetaType::registerNormalizedTypedef 的调用。 | 已注释 | — |
| [0x297c0](0x297c0.c) | `<EXTERNAL>::AudioControl::setInputgain` | 通过过程链接表转发对 AudioControl::setInputgain 的调用。 | 已注释 | — |
| [0x297cc](0x297cc.c) | `BlueToothModuleImpl::BTIMPL_Connect_Profile_Hid` | 通过过程链接表转发对 BlueToothModuleImpl::BTIMPL\_Connect\_Profile\_Hid 的调用。 | 已注释 | — |
| [0x297d8](0x297d8.c) | `<EXTERNAL>::printf` | 通过过程链接表转发对 printf 的调用。 | 已注释 | — |
| [0x297e4](0x297e4.c) | `std::vector<unsigned_char,std::allocator<unsigned_char>>::vector` | 通过过程链接表转发对 std::vector::vector 的调用。 | 已注释 | — |
| [0x297f0](0x297f0.c) | `BlueToothModule::btPhoneToggleHandsfree` | 通过过程链接表转发对 BlueToothModule::btPhoneToggleHandsfree 的调用。 | 已注释 | — |
| [0x297fc](0x297fc.c) | `plt__ZN19BlueToothModuleImpl32BTPhoneIMPL_getIncomingCallPhoneEv` | 0x2b7e6 的过程链接表入口，通过槽 0x69264 转发到 BlueToothModuleImpl::BTPhoneIMPL\_getIncomingCallPhone()，本件定义在 0x3d25c。 | 已注释、重点复核 | resolved 0x29808 通过 PLT 间接跳转 原入口警告：0x29808 通过 PLT 间接跳转。该 PLT 槽在 .rel.plt 为重定位类型 R\_ARM\_JUMP\_SLOT，符号 \_ZN19BlueToothModuleImpl32BTPhoneIMPL\_getIncomingCallPhoneEv 定义在同一 ELF 内（索引地址 0x3d25c，函数 BTPhoneIMPL\_getIncomingCallPhone，status written）。装载期由动态链接器按本地定义解析，静态即可定向；只有外部符号抢占才可能改指他处。原静态判定：重定位指向本件 0x3d25c，实际绑定由动态链接器决定 |
| [0x29810](0x29810.c) | `<EXTERNAL>::QObject::disconnect` | 通过过程链接表转发对 QObject::disconnect 的调用。 | 已注释 | — |
| [0x2981c](0x2981c.c) | `QList<_BTAddr>::detach_helper_grow` | 通过过程链接表转发对 QList::detach\_helper\_grow 的调用。 | 已注释 | — |
| [0x29828](0x29828.c) | `BlueToothModule::btSendPhoneCallStatus` | 通过过程链接表转发对 BlueToothModule::btSendPhoneCallStatus 的调用。 | 已注释 | — |
| [0x29834](0x29834.c) | `DeviceListBluetooth::btTryConnectDeviceSlot` | 通过过程链接表转发对 DeviceListBluetooth::btTryConnectDeviceSlot 的调用。 | 已注释 | — |
| [0x29840](0x29840.c) | `checkBleSum` | 通过过程链接表转发对 checkBleSum 的调用。 | 已注释 | — |
| [0x2984c](0x2984c.c) | `BlueToothModuleImpl::BlueToothModuleImpl` | 通过过程链接表转发对 BlueToothModuleImpl::BlueToothModuleImpl 的调用。 | 已注释 | — |
| [0x29858](0x29858.c) | `plt__ZN19BlueToothModuleImpl20BTIMPL_IsDiscoveringEv` | 0x2b6de 的过程链接表入口，通过槽 0x69280 转发到 BlueToothModuleImpl::BTIMPL\_IsDiscovering()，本件定义在 0x3ac94。 | 已注释、重点复核 | resolved 0x29864 通过 PLT 间接跳转 原入口警告：0x29864 通过 PLT 间接跳转。该 PLT 槽在 .rel.plt 为重定位类型 R\_ARM\_JUMP\_SLOT，符号 \_ZN19BlueToothModuleImpl20BTIMPL\_IsDiscoveringEv 定义在同一 ELF 内（索引地址 0x3ac94，函数 BTIMPL\_IsDiscovering，status written）。装载期由动态链接器按本地定义解析，静态即可定向；只有外部符号抢占才可能改指他处。原静态判定：重定位指向本件 0x3ac94，实际绑定由动态链接器决定 |
| [0x29868](0x29868.c) | `std::vector<unsigned_char,std::allocator<unsigned_char>>::vector` | 通过过程链接表转发对 std::vector::vector 的调用。 | 已注释 | — |
| [0x29874](0x29874.c) | `BlueToothModule::CPAAGetLocalAddress` | 通过过程链接表转发对 BlueToothModule::CPAAGetLocalAddress 的调用。 | 已注释 | — |
| [0x29880](0x29880.c) | `BlueToothModule::btPhoneAudioStatesChange` | 通过过程链接表转发对 BlueToothModule::btPhoneAudioStatesChange 的调用。 | 已注释 | — |
| [0x2988c](0x2988c.c) | `BtPhoneModule::clearCallNumberList` | 通过过程链接表转发对 BtPhoneModule::clearCallNumberList 的调用。 | 已注释 | — |
| [0x29898](0x29898.c) | `BlueToothModule::btSetCPOnlyDenyConnection` | 通过过程链接表转发对 BlueToothModule::btSetCPOnlyDenyConnection 的调用。 | 已注释 | — |
| [0x298a4](0x298a4.c) | `<EXTERNAL>::QListData::detach` | 通过过程链接表转发对 QListData::detach 的调用。 | 已注释 | — |
| [0x298b0](0x298b0.c) | `<EXTERNAL>::std::__throw_bad_alloc` | 通过过程链接表转发对 std::\_\_throw\_bad\_alloc 的调用。 | 已注释 | — |
| [0x298bc](0x298bc.c) | `BlueToothModule::btPhonebookCancelLoading` | 通过过程链接表转发对 BlueToothModule::btPhonebookCancelLoading 的调用。 | 已注释 | — |
| [0x298c8](0x298c8.c) | `plt__ZN19BlueToothModuleImpl25BTIMPL_UnregHidDescriptorEv` | 0x2b7c6 的过程链接表入口，通过槽 0x692a4 转发到 BlueToothModuleImpl::BTIMPL\_UnregHidDescriptor()，本件定义在 0x3cd5c。 | 已注释、重点复核 | resolved 0x298d4 通过 PLT 间接跳转 原入口警告：0x298d4 通过 PLT 间接跳转。该 PLT 槽在 .rel.plt 为重定位类型 R\_ARM\_JUMP\_SLOT，符号 \_ZN19BlueToothModuleImpl25BTIMPL\_UnregHidDescriptorEv 定义在同一 ELF 内（索引地址 0x3cd5c，函数 BTIMPL\_UnregHidDescriptor，status written）。装载期由动态链接器按本地定义解析，静态即可定向；只有外部符号抢占才可能改指他处。原静态判定：重定位指向本件 0x3cd5c，实际绑定由动态链接器决定 |
| [0x298d8](0x298d8.c) | `<EXTERNAL>::QTextStream::operator<<` | 通过过程链接表转发对 QTextStream::operator&lt;&lt; 的调用。 | 已注释 | — |
| [0x298e4](0x298e4.c) | `QString::fromUtf8` | 通过过程链接表转发对 QString::fromUtf8 的调用。 | 已注释 | — |
| [0x298f0](0x298f0.c) | `BlueToothModule::btStopAutoConnection` | 通过过程链接表转发对 BlueToothModule::btStopAutoConnection 的调用。 | 已注释 | — |
| [0x298fc](0x298fc.c) | `BlueToothModule::SetAAState` | 通过过程链接表转发对 BlueToothModule::SetAAState 的调用。 | 已注释 | — |
| [0x29908](0x29908.c) | `BlueToothModule::btPhoneRejectCall` | 通过过程链接表转发对 BlueToothModule::btPhoneRejectCall 的调用。 | 已注释 | — |
| [0x29914](0x29914.c) | `BlueToothModule::SendMcuTOSocNotice` | 通过过程链接表转发对 BlueToothModule::SendMcuTOSocNotice 的调用。 | 已注释 | — |
| [0x29920](0x29920.c) | `std::__shared_ptr<resourcemanager::ResourceHolder,(__gnu_cxx::_Lock_policy)2>::operator=` | 通过过程链接表转发对 std::\_\_shared\_ptr::operator= 的调用。 | 已注释 | — |
| [0x2992c](0x2992c.c) | `plt__ZN19BlueToothModuleImpl30BTPhoneIMPL_getIncomingCallNumEPvPc` | 0x2b7f8 的过程链接表入口，通过槽 0x692c4 转发到 BlueToothModuleImpl::BTPhoneIMPL\_getIncomingCallNum(void\*, char\*)，本件定义在 0x3d4a8。 | 已注释、重点复核 | resolved 0x29938 通过 PLT 间接跳转 原入口警告：0x29938 通过 PLT 间接跳转。该 PLT 槽在 .rel.plt 为重定位类型 R\_ARM\_JUMP\_SLOT，符号 \_ZN19BlueToothModuleImpl30BTPhoneIMPL\_getIncomingCallNumEPvPc 定义在同一 ELF 内（索引地址 0x3d4a8，函数 BTPhoneIMPL\_getIncomingCallNum，status written）。装载期由动态链接器按本地定义解析，静态即可定向；只有外部符号抢占才可能改指他处。原静态判定：重定位指向本件 0x3d4a8，实际绑定由动态链接器决定 |
| [0x2993c](0x2993c.c) | `plt__ZN19BlueToothModuleImpl20BTIMPL_GetDeviceUuidEPvP10_BtSrvUuid` | 0x2b7a0 的过程链接表入口，通过槽 0x692c8 转发到 BlueToothModuleImpl::BTIMPL\_GetDeviceUuid(void\*, \_BtSrvUuid\*)，本件定义在 0x3cb00。 | 已注释、重点复核 | resolved 0x29948 通过 PLT 间接跳转 原入口警告：0x29948 通过 PLT 间接跳转。该 PLT 槽在 .rel.plt 为重定位类型 R\_ARM\_JUMP\_SLOT，符号 \_ZN19BlueToothModuleImpl20BTIMPL\_GetDeviceUuidEPvP10\_BtSrvUuid 定义在同一 ELF 内（索引地址 0x3cb00，函数 BTIMPL\_GetDeviceUuid，status written）。装载期由动态链接器按本地定义解析，静态即可定向；只有外部符号抢占才可能改指他处。原静态判定：重定位指向本件 0x3cb00，实际绑定由动态链接器决定 |
| [0x2994c](0x2994c.c) | `<EXTERNAL>::QVariant::~QVariant` | 通过过程链接表转发对 QVariant::\~QVariant 的调用。 | 已注释 | — |
| [0x29958](0x29958.c) | `QString::QString` | 通过过程链接表转发对 QString::QString 的调用。 | 已注释 | — |
| [0x29964](0x29964.c) | `BlueToothModuleImpl::BlueToothModuleImplinit` | 通过过程链接表转发对 BlueToothModuleImpl::BlueToothModuleImplinit 的调用。 | 已注释 | — |
| [0x29970](0x29970.c) | `BlueToothModule::btConnectProfileHid` | 通过过程链接表转发对 BlueToothModule::btConnectProfileHid 的调用。 | 已注释 | — |
| [0x2998c](0x2998c.c) | `qRegisterMetaType<BtProfileType>` | 通过过程链接表转发对 qRegisterMetaType 的调用。 | 已注释 | — |
| [0x29998](0x29998.c) | `<EXTERNAL>::QString::fromAscii_helper` | 通过过程链接表转发对 QString::fromAscii\_helper 的调用。 | 已注释 | — |
| [0x299a4](0x299a4.c) | `plt__ZN19BlueToothModuleImpl41BTAudioIMPL_getAvrcpPlayerAppSettingValueEPv` | 0x2b906 的过程链接表入口，通过槽 0x692e8 转发到 BlueToothModuleImpl::BTAudioIMPL\_getAvrcpPlayerAppSettingValue(void\*)，本件定义在 0x3f4e4。 | 已注释、重点复核 | resolved 0x299b0 通过 PLT 间接跳转 原入口警告：0x299b0 通过 PLT 间接跳转。该 PLT 槽在 .rel.plt 为重定位类型 R\_ARM\_JUMP\_SLOT，符号 \_ZN19BlueToothModuleImpl41BTAudioIMPL\_getAvrcpPlayerAppSettingValueEPv 定义在同一 ELF 内（索引地址 0x3f4e4，函数 BTAudioIMPL\_getAvrcpPlayerAppSettingValue，status written）。装载期由动态链接器按本地定义解析，静态即可定向；只有外部符号抢占才可能改指他处。原静态判定：重定位指向本件 0x3f4e4，实际绑定由动态链接器决定 |
| [0x299b4](0x299b4.c) | `<EXTERNAL>::QByteArray::append` | 通过过程链接表转发对 QByteArray::append 的调用。 | 已注释 | — |
| [0x299c0](0x299c0.c) | `<EXTERNAL>::QMetaType::unregisterConverterFunction` | 通过过程链接表转发对 QMetaType::unregisterConverterFunction 的调用。 | 已注释 | — |
| [0x299cc](0x299cc.c) | `plt__ZN19BlueToothModuleImpl29BTIMPL_GetPbapConnectionStateEPv` | 0x2b714 的过程链接表入口，通过槽 0x692f4 转发到 BlueToothModuleImpl::BTIMPL\_GetPbapConnectionState(void\*)，本件定义在 0x3b5b0。 | 已注释、重点复核 | resolved 0x299d8 通过 PLT 间接跳转 原入口警告：0x299d8 通过 PLT 间接跳转。该 PLT 槽在 .rel.plt 为重定位类型 R\_ARM\_JUMP\_SLOT，符号 \_ZN19BlueToothModuleImpl29BTIMPL\_GetPbapConnectionStateEPv 定义在同一 ELF 内（索引地址 0x3b5b0，函数 BTIMPL\_GetPbapConnectionState，status written）。装载期由动态链接器按本地定义解析，静态即可定向；只有外部符号抢占才可能改指他处。原静态判定：重定位指向本件 0x3b5b0，实际绑定由动态链接器决定 |
| [0x299dc](0x299dc.c) | `BlueToothModule::btGetScanMode` | 通过过程链接表转发对 BlueToothModule::btGetScanMode 的调用。 | 已注释 | — |
| [0x299e8](0x299e8.c) | `plt__ZN19BlueToothModuleImpl17BTIMPL_GetVersionEPhi` | 0x2b744 的过程链接表入口，通过槽 0x692fc 转发到 BlueToothModuleImpl::BTIMPL\_GetVersion(unsigned char\*, int)，本件定义在 0x36c00。 | 已注释、重点复核 | resolved 0x299f4 通过 PLT 间接跳转 原入口警告：0x299f4 通过 PLT 间接跳转。该 PLT 槽在 .rel.plt 为重定位类型 R\_ARM\_JUMP\_SLOT，符号 \_ZN19BlueToothModuleImpl17BTIMPL\_GetVersionEPhi 定义在同一 ELF 内（索引地址 0x36c00，函数 BTIMPL\_GetVersion，status written）。装载期由动态链接器按本地定义解析，静态即可定向；只有外部符号抢占才可能改指他处。原静态判定：重定位指向本件 0x36c00，实际绑定由动态链接器决定 |
| [0x299f8](0x299f8.c) | `qRegisterMetaType<BtServiceEvent>` | 通过过程链接表转发对 qRegisterMetaType 的调用。 | 已注释 | — |
| [0x29a04](0x29a04.c) | `BlueToothModule::PlayLocalSoundEffects` | 通过过程链接表转发对 BlueToothModule::PlayLocalSoundEffects 的调用。 | 已注释 | — |
| [0x29a10](0x29a10.c) | `plt__ZN19BlueToothModuleImpl30BTIMPL_StartAutoConnectionAddrEPv` | 0x2b6a2 的过程链接表入口，通过槽 0x69308 转发到 BlueToothModuleImpl::BTIMPL\_StartAutoConnectionAddr(void\*)，本件定义在 0x3a648。 | 已注释、重点复核 | resolved 0x29a1c 通过 PLT 间接跳转 原入口警告：0x29a1c 通过 PLT 间接跳转。该 PLT 槽在 .rel.plt 为重定位类型 R\_ARM\_JUMP\_SLOT，符号 \_ZN19BlueToothModuleImpl30BTIMPL\_StartAutoConnectionAddrEPv 定义在同一 ELF 内（索引地址 0x3a648，函数 BTIMPL\_StartAutoConnectionAddr，status written）。装载期由动态链接器按本地定义解析，静态即可定向；只有外部符号抢占才可能改指他处。原静态判定：重定位指向本件 0x3a648，实际绑定由动态链接器决定 |
| [0x29a20](0x29a20.c) | `BlueToothModule::ShowCallRequestInfo_CPResourceReady` | 通过过程链接表转发对 BlueToothModule::ShowCallRequestInfo\_CPResourceReady 的调用。 | 已注释 | — |
| [0x29a2c](0x29a2c.c) | `DeviceListBluetooth::aaDisconnectAllProfileExceptRfcomm` | 通过过程链接表转发对 DeviceListBluetooth::aaDisconnectAllProfileExceptRfcomm 的调用。 | 已注释 | — |
| [0x29a38](0x29a38.c) | `BlueToothModule::btPhonesetPlayRingtoneMode` | 通过过程链接表转发对 BlueToothModule::btPhonesetPlayRingtoneMode 的调用。 | 已注释 | — |
| [0x29a44](0x29a44.c) | `BlueToothModule::btSetDisConnectProfileA2dp` | 通过过程链接表转发对 BlueToothModule::btSetDisConnectProfileA2dp 的调用。 | 已注释 | — |
| [0x29a50](0x29a50.c) | `DeviceListBluetooth::~DeviceListBluetooth` | 通过过程链接表转发对 DeviceListBluetooth::\~DeviceListBluetooth 的调用。 | 已注释 | — |
| [0x29a5c](0x29a5c.c) | `BlueToothModule::GetAutoConfirmState` | 通过过程链接表转发对 BlueToothModule::GetAutoConfirmState 的调用。 | 已注释 | — |
| [0x29a68](0x29a68.c) | `<EXTERNAL>::QMessageLogger::debug` | 通过过程链接表转发对 QMessageLogger::debug 的调用。 | 已注释 | — |
| [0x29a74](0x29a74.c) | `BlueToothModule::setBtAudio` | 通过过程链接表转发对 BlueToothModule::setBtAudio 的调用。 | 已注释 | — |
| [0x29a84](0x29a84.c) | `<EXTERNAL>::operator.delete` | 通过过程链接表转发对 operator.delete 的调用。 | 已注释 | — |
| [0x29a90](0x29a90.c) | `QList<_BTAddr>::append` | 通过过程链接表转发对 QList::append 的调用。 | 已注释 | — |
| [0x29a9c](0x29a9c.c) | `BlueToothModule::btSendPlayMediaResult` | 通过过程链接表转发对 BlueToothModule::btSendPlayMediaResult 的调用。 | 已注释 | — |
| [0x29aac](0x29aac.c) | `BlueToothModuleImpl::BTIMPL_GetLocalName` | 通过过程链接表转发对 BlueToothModuleImpl::BTIMPL\_GetLocalName 的调用。 | 已注释 | — |
| [0x29ab8](0x29ab8.c) | `BlueToothModule::btAudioTakeSource` | 通过过程链接表转发对 BlueToothModule::btAudioTakeSource 的调用。 | 已注释 | — |
| [0x29ac4](0x29ac4.c) | `BlueToothModule::btGetLocalName` | 通过过程链接表转发对 BlueToothModule::btGetLocalName 的调用。 | 已注释 | — |
| [0x29ad0](0x29ad0.c) | `QDebug::operator<<` | 通过过程链接表转发对 QDebug::operator&lt;&lt; 的调用。 | 已注释 | — |
| [0x29adc](0x29adc.c) | `BlueToothModule::btAudioUntakeSource` | 通过过程链接表转发对 BlueToothModule::btAudioUntakeSource 的调用。 | 已注释 | — |
| [0x29aec](0x29aec.c) | `<EXTERNAL>::memset` | 通过过程链接表转发对 memset 的调用。 | 已注释 | — |
| [0x29af8](0x29af8.c) | `QMetaTypeId<BtPhoneAudioEvent>::qt_metatype_id` | 通过过程链接表转发对 QMetaTypeId::qt\_metatype\_id 的调用。 | 已注释 | — |
| [0x29b08](0x29b08.c) | `<EXTERNAL>::__aeabi_atexit` | 通过过程链接表转发对 \_\_aeabi\_atexit 的调用。 | 已注释 | — |
| [0x29b14](0x29b14.c) | `plt__ZN19BlueToothModuleImpl27BTAudioIMPL_getAvrcpVersionEPvPt` | 0x2b8f4 的过程链接表入口，通过槽 0x69358 转发到 BlueToothModuleImpl::BTAudioIMPL\_getAvrcpVersion(void\*, unsigned short\*)，本件定义在 0x36bb4。 | 已注释、重点复核 | resolved 0x29b20 通过 PLT 间接跳转 原入口警告：0x29b20 通过 PLT 间接跳转。该 PLT 槽在 .rel.plt 为重定位类型 R\_ARM\_JUMP\_SLOT，符号 \_ZN19BlueToothModuleImpl27BTAudioIMPL\_getAvrcpVersionEPvPt 定义在同一 ELF 内（索引地址 0x36bb4，函数 BTAudioIMPL\_getAvrcpVersion，status written）。装载期由动态链接器按本地定义解析，静态即可定向；只有外部符号抢占才可能改指他处。原静态判定：重定位指向本件 0x36bb4，实际绑定由动态链接器决定 |
| [0x29b24](0x29b24.c) | `plt__ZN19BlueToothModuleImpl21BTPhoneIMPL_isMicMuteEv` | 0x2b84c 的过程链接表入口，通过槽 0x6935c 转发到 BlueToothModuleImpl::BTPhoneIMPL\_isMicMute()，本件定义在 0x3e7b4。 | 已注释、重点复核 | resolved 0x29b30 通过 PLT 间接跳转 原入口警告：0x29b30 通过 PLT 间接跳转。该 PLT 槽在 .rel.plt 为重定位类型 R\_ARM\_JUMP\_SLOT，符号 \_ZN19BlueToothModuleImpl21BTPhoneIMPL\_isMicMuteEv 定义在同一 ELF 内（索引地址 0x3e7b4，函数 BTPhoneIMPL\_isMicMute，status written）。装载期由动态链接器按本地定义解析，静态即可定向；只有外部符号抢占才可能改指他处。原静态判定：重定位指向本件 0x3e7b4，实际绑定由动态链接器决定 |
| [0x29b34](0x29b34.c) | `QSharedPointer<InfoModulePlugin>::~QSharedPointer` | 通过过程链接表转发对 QSharedPointer::\~QSharedPointer 的调用。 | 已注释 | — |
| [0x29b40](0x29b40.c) | `BtPhoneModule::upDateCallstatus` | 通过过程链接表转发对 BtPhoneModule::upDateCallstatus 的调用。 | 已注释 | — |
| [0x29b4c](0x29b4c.c) | `BlueToothModule::BleGattRemoteDeviceInfoEventComing` | 通过过程链接表转发对 BlueToothModule::BleGattRemoteDeviceInfoEventComing 的调用。 | 已注释 | — |
| [0x29b58](0x29b58.c) | `BlueToothModule::CallRequestInfoSignal` | 通过过程链接表转发对 BlueToothModule::CallRequestInfoSignal 的调用。 | 已注释 | — |
| [0x29b68](0x29b68.c) | `BlueToothModule::setBtAduioTakeState` | 通过过程链接表转发对 BlueToothModule::setBtAduioTakeState 的调用。 | 已注释 | — |
| [0x29b74](0x29b74.c) | `BlueToothModule::allowAudioDspLater` | 通过过程链接表转发对 BlueToothModule::allowAudioDspLater 的调用。 | 已注释 | — |
| [0x29b80](0x29b80.c) | `plt__ZN19BlueToothModuleImpl33BTPhoneIMPL_getProgressingCallNumEPvPc` | 0x2b804 的过程链接表入口，通过槽 0x69378 转发到 BlueToothModuleImpl::BTPhoneIMPL\_getProgressingCallNum(void\*, char\*)，本件定义在 0x3d86c。 | 已注释、重点复核 | resolved 0x29b8c 通过 PLT 间接跳转 原入口警告：0x29b8c 通过 PLT 间接跳转。该 PLT 槽在 .rel.plt 为重定位类型 R\_ARM\_JUMP\_SLOT，符号 \_ZN19BlueToothModuleImpl33BTPhoneIMPL\_getProgressingCallNumEPvPc 定义在同一 ELF 内（索引地址 0x3d86c，函数 BTPhoneIMPL\_getProgressingCallNum，status written）。装载期由动态链接器按本地定义解析，静态即可定向；只有外部符号抢占才可能改指他处。原静态判定：重定位指向本件 0x3d86c，实际绑定由动态链接器决定 |
| [0x29b90](0x29b90.c) | `BlueToothModule::btClearDenyConnection` | 通过过程链接表转发对 BlueToothModule::btClearDenyConnection 的调用。 | 已注释 | — |
| [0x29b9c](0x29b9c.c) | `plt__ZN19BlueToothModuleImpl17BTIMPL_CreateBondEPv` | 0x2b6f6 的过程链接表入口，通过槽 0x69380 转发到 BlueToothModuleImpl::BTIMPL\_CreateBond(void\*)，本件定义在 0x3b02c。 | 已注释、重点复核 | resolved 0x29ba8 通过 PLT 间接跳转 原入口警告：0x29ba8 通过 PLT 间接跳转。该 PLT 槽在 .rel.plt 为重定位类型 R\_ARM\_JUMP\_SLOT，符号 \_ZN19BlueToothModuleImpl17BTIMPL\_CreateBondEPv 定义在同一 ELF 内（索引地址 0x3b02c，函数 BTIMPL\_CreateBond，status written）。装载期由动态链接器按本地定义解析，静态即可定向；只有外部符号抢占才可能改指他处。原静态判定：重定位指向本件 0x3b02c，实际绑定由动态链接器决定 |
| [0x29bac](0x29bac.c) | `plt__ZN19BlueToothModuleImpl17clearUserRingtoneEv` | 0x2b858 的过程链接表入口，通过槽 0x69384 转发到 BlueToothModuleImpl::clearUserRingtone()，本件定义在 0x36b84。 | 已注释、重点复核 | resolved 0x29bb8 通过 PLT 间接跳转 原入口警告：0x29bb8 通过 PLT 间接跳转。该 PLT 槽在 .rel.plt 为重定位类型 R\_ARM\_JUMP\_SLOT，符号 \_ZN19BlueToothModuleImpl17clearUserRingtoneEv 定义在同一 ELF 内（索引地址 0x36b84，函数 clearUserRingtone，status written）。装载期由动态链接器按本地定义解析，静态即可定向；只有外部符号抢占才可能改指他处。原静态判定：重定位指向本件 0x36b84，实际绑定由动态链接器决定 |
| [0x29bbc](0x29bbc.c) | `<EXTERNAL>::PlatformControl::getPlatformMacName` | 通过过程链接表转发对 PlatformControl::getPlatformMacName 的调用。 | 已注释 | — |
| [0x29bc8](0x29bc8.c) | `BlueToothModuleImpl::BTIMPL_Connect_Profile_Pbapc` | 通过过程链接表转发对 BlueToothModuleImpl::BTIMPL\_Connect\_Profile\_Pbapc 的调用。 | 已注释 | — |
| [0x29bd4](0x29bd4.c) | `plt__ZN19BlueToothModuleImpl34BTPhoneIMPL_isPhonebookDownloadingEv` | 0x2b7da 的过程链接表入口，通过槽 0x69390 转发到 BlueToothModuleImpl::BTPhoneIMPL\_isPhonebookDownloading()，本件定义在 0x3d0f4。 | 已注释、重点复核 | resolved 0x29be0 通过 PLT 间接跳转 原入口警告：0x29be0 通过 PLT 间接跳转。该 PLT 槽在 .rel.plt 为重定位类型 R\_ARM\_JUMP\_SLOT，符号 \_ZN19BlueToothModuleImpl34BTPhoneIMPL\_isPhonebookDownloadingEv 定义在同一 ELF 内（索引地址 0x3d0f4，函数 BTPhoneIMPL\_isPhonebookDownloading，status written）。装载期由动态链接器按本地定义解析，静态即可定向；只有外部符号抢占才可能改指他处。原静态判定：重定位指向本件 0x3d0f4，实际绑定由动态链接器决定 |
| [0x29be4](0x29be4.c) | `BlueToothModule::btstartAutoConnectionAddr` | 通过过程链接表转发对 BlueToothModule::btstartAutoConnectionAddr 的调用。 | 已注释 | — |
| [0x29be8](0x29be8.c) | `BlueToothModule::btstartAutoConnectionAddr` | 通过过程链接表转发对 BlueToothModule::btstartAutoConnectionAddr 的调用。 | 已注释 | — |
| [0x29bf4](0x29bf4.c) | `plt__ZN19BlueToothModuleImpl18BTIMPL_GetScanModeEv` | 0x2b6d8 的过程链接表入口，通过槽 0x69398 转发到 BlueToothModuleImpl::BTIMPL\_GetScanMode()，本件定义在 0x3ab2c。 | 已注释、重点复核 | resolved 0x29c00 通过 PLT 间接跳转 原入口警告：0x29c00 通过 PLT 间接跳转。该 PLT 槽在 .rel.plt 为重定位类型 R\_ARM\_JUMP\_SLOT，符号 \_ZN19BlueToothModuleImpl18BTIMPL\_GetScanModeEv 定义在同一 ELF 内（索引地址 0x3ab2c，函数 BTIMPL\_GetScanMode，status written）。装载期由动态链接器按本地定义解析，静态即可定向；只有外部符号抢占才可能改指他处。原静态判定：重定位指向本件 0x3ab2c，实际绑定由动态链接器决定 |
| [0x29c04](0x29c04.c) | `BlueToothModule::btEcSendAddress` | 通过过程链接表转发对 BlueToothModule::btEcSendAddress 的调用。 | 已注释 | — |
| [0x29c10](0x29c10.c) | `plt__ZN19BlueToothModuleImpl29BTIMPL_Disconnect_Profile_HidEPv` | 0x2b6b4 的过程链接表入口，通过槽 0x693a0 转发到 BlueToothModuleImpl::BTIMPL\_Disconnect\_Profile\_Hid(void\*)，本件定义在 0x3a298。 | 已注释、重点复核 | resolved 0x29c1c 通过 PLT 间接跳转 原入口警告：0x29c1c 通过 PLT 间接跳转。该 PLT 槽在 .rel.plt 为重定位类型 R\_ARM\_JUMP\_SLOT，符号 \_ZN19BlueToothModuleImpl29BTIMPL\_Disconnect\_Profile\_HidEPv 定义在同一 ELF 内（索引地址 0x3a298，函数 BTIMPL\_Disconnect\_Profile\_Hid，status written）。装载期由动态链接器按本地定义解析，静态即可定向；只有外部符号抢占才可能改指他处。原静态判定：重定位指向本件 0x3a298，实际绑定由动态链接器决定 |
| [0x29c20](0x29c20.c) | `<EXTERNAL>::std::__cxx11::string::string` | 通过过程链接表转发对 std::\_\_cxx11::string::string 的调用。 | 已注释 | — |
| [0x29c2c](0x29c2c.c) | `QWeakPointer<QObject>::assign<QObject>` | 通过过程链接表转发对 QWeakPointer::assign 的调用。 | 已注释 | — |
| [0x29c38](0x29c38.c) | `<EXTERNAL>::QArrayData::deallocate` | 通过过程链接表转发对 QArrayData::deallocate 的调用。 | 已注释 | — |
| [0x29c44](0x29c44.c) | `<EXTERNAL>::QTextStream::~QTextStream` | 通过过程链接表转发对 QTextStream::\~QTextStream 的调用。 | 已注释 | — |
| [0x29c50](0x29c50.c) | `BlueToothModule::btPhoneIsPhonebookDownloading` | 通过过程链接表转发对 BlueToothModule::btPhoneIsPhonebookDownloading 的调用。 | 已注释 | — |
| [0x29c5c](0x29c5c.c) | `BlueToothModule::ShowCallRequestInfo_okbtnClicked` | 通过过程链接表转发对 BlueToothModule::ShowCallRequestInfo\_okbtnClicked 的调用。 | 已注释 | — |
| [0x29c7c](0x29c7c.c) | `BlueToothModuleImpl::BTIMPL_GetLocalAddr` | 通过过程链接表转发对 BlueToothModuleImpl::BTIMPL\_GetLocalAddr 的调用。 | 已注释 | — |
| [0x29c88](0x29c88.c) | `BlueToothModule::btPhoneHistoryClean` | 通过过程链接表转发对 BlueToothModule::btPhoneHistoryClean 的调用。 | 已注释 | — |
| [0x29c94](0x29c94.c) | `QSharedPointer<spappframework::ImplicitSource>::~QSharedPointer` | 通过过程链接表转发对 QSharedPointer::\~QSharedPointer 的调用。 | 已注释 | — |
| [0x29ca0](0x29ca0.c) | `BlueToothModule::btAudioOccupyChange` | 通过过程链接表转发对 BlueToothModule::btAudioOccupyChange 的调用。 | 已注释 | — |
| [0x29cac](0x29cac.c) | `DeviceListBluetooth::connectdevice` | 通过过程链接表转发对 DeviceListBluetooth::connectdevice 的调用。 | 已注释 | — |
| [0x29cb8](0x29cb8.c) | `btServicePhoneCbk::sendBtCallStatesChange` | 通过过程链接表转发对 btServicePhoneCbk::sendBtCallStatesChange 的调用。 | 已注释 | — |
| [0x29cc4](0x29cc4.c) | `BlueToothModuleImpl::savediscoverMode` | 通过过程链接表转发对 BlueToothModuleImpl::savediscoverMode 的调用。 | 已注释 | — |
| [0x29cd0](0x29cd0.c) | `BlueToothModule::initPhoneHistoryData` | 通过过程链接表转发对 BlueToothModule::initPhoneHistoryData 的调用。 | 已注释 | — |
| [0x29cdc](0x29cdc.c) | `BlueToothModuleImpl::BTIMPL_SetLocalName` | 通过过程链接表转发对 BlueToothModuleImpl::BTIMPL\_SetLocalName 的调用。 | 已注释 | — |
| [0x29ce8](0x29ce8.c) | `<EXTERNAL>::QString::toLatin1_helper` | 通过过程链接表转发对 QString::toLatin1\_helper 的调用。 | 已注释 | — |
| [0x29cf4](0x29cf4.c) | `<EXTERNAL>::QTextStream::operator<<` | 通过过程链接表转发对 QTextStream::operator&lt;&lt; 的调用。 | 已注释 | — |
| [0x29d00](0x29d00.c) | `BlueToothModule::btCancelDiscovery` | 通过过程链接表转发对 BlueToothModule::btCancelDiscovery 的调用。 | 已注释 | — |
| [0x29d0c](0x29d0c.c) | `<EXTERNAL>::abort` | 通过过程链接表转发对 abort 的调用。 | 已注释 | — |
| [0x29d18](0x29d18.c) | `<EXTERNAL>::QMutex::tryLock` | 通过过程链接表转发对 QMutex::tryLock 的调用。 | 已注释 | — |
| [0x29d24](0x29d24.c) | `BlueToothModule::btAudioDoCoverPathChange` | 通过过程链接表转发对 BlueToothModule::btAudioDoCoverPathChange 的调用。 | 已注释 | — |
| [0x29d30](0x29d30.c) | `std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release` | 通过过程链接表转发对 std::\_Sp\_counted\_base::\_M\_release 的调用。 | 已注释 | — |
| [0x29d3c](0x29d3c.c) | `std::_Rb_tree<unsigned_long_long,std::pair<unsigned_long_long_const,DeviceListview_BluetoothInfo_t>,std::_Select1st<std::pair<unsigned_long_long_const,DeviceListview_BluetoothInfo_t>>,std::less<unsigned_long_long>,std::allocator<std::pair<unsigned_long_long_const,DeviceListview_BluetoothInfo_t>>>::_M_erase` | 通过过程链接表转发对 std::\_Rb\_tree::\_M\_erase 的调用。 | 已注释 | — |
| [0x29d48](0x29d48.c) | `BlueToothModule::btPhoneGetProgressCallPhone` | 通过过程链接表转发对 BlueToothModule::btPhoneGetProgressCallPhone 的调用。 | 已注释 | — |
| [0x29d54](0x29d54.c) | `BlueToothModule::ShowCallRequestInfo_nobtnClicked` | 通过过程链接表转发对 BlueToothModule::ShowCallRequestInfo\_nobtnClicked 的调用。 | 已注释 | — |
| [0x29d60](0x29d60.c) | `QMetaTypeId<std::vector<unsigned_char,std::allocator<unsigned_char>>>::qt_metatype_id` | 通过过程链接表转发对 QMetaTypeId::qt\_metatype\_id 的调用。 | 已注释 | — |
| [0x29d6c](0x29d6c.c) | `plt__ZN19BlueToothModuleImpl32BTPhoneIMPL_getOutgoingCallPhoneEv` | 0x2b7ec 的过程链接表入口，通过槽 0x69410 转发到 BlueToothModuleImpl::BTPhoneIMPL\_getOutgoingCallPhone()，本件定义在 0x3d320。 | 已注释、重点复核 | resolved 0x29d78 通过 PLT 间接跳转 原入口警告：0x29d78 通过 PLT 间接跳转。该 PLT 槽在 .rel.plt 为重定位类型 R\_ARM\_JUMP\_SLOT，符号 \_ZN19BlueToothModuleImpl32BTPhoneIMPL\_getOutgoingCallPhoneEv 定义在同一 ELF 内（索引地址 0x3d320，函数 BTPhoneIMPL\_getOutgoingCallPhone，status written）。装载期由动态链接器按本地定义解析，静态即可定向；只有外部符号抢占才可能改指他处。原静态判定：重定位指向本件 0x3d320，实际绑定由动态链接器决定 |
| [0x29d7c](0x29d7c.c) | `BlueToothModule::setStopBrowserListDoDown` | 通过过程链接表转发对 BlueToothModule::setStopBrowserListDoDown 的调用。 | 已注释 | — |
| [0x29d88](0x29d88.c) | `BlueToothModule::ShowCallRequestInfo_DialogInVisibleSignal` | 通过过程链接表转发对 BlueToothModule::ShowCallRequestInfo\_DialogInVisibleSignal 的调用。 | 已注释 | — |
| [0x29d94](0x29d94.c) | `<EXTERNAL>::memmove` | 通过过程链接表转发对 memmove 的调用。 | 已注释 | — |
| [0x29da0](0x29da0.c) | `<EXTERNAL>::SysEvent::setRetVal` | 通过过程链接表转发对 SysEvent::setRetVal 的调用。 | 已注释 | — |
| [0x29dac](0x29dac.c) | `btServicePhoneCbk::sendBtAudiostatesChange` | 通过过程链接表转发对 btServicePhoneCbk::sendBtAudiostatesChange 的调用。 | 已注释 | — |
| [0x29db8](0x29db8.c) | `BlueToothModule::btSendPlayBackTImeInfo` | 通过过程链接表转发对 BlueToothModule::btSendPlayBackTImeInfo 的调用。 | 已注释 | — |
| [0x29dc4](0x29dc4.c) | `plt__ZN19BlueToothModuleImpl22BTPhoneIMPL_acceptCallEPv` | 0x2b81c 的过程链接表入口，通过槽 0x6942c 转发到 BlueToothModuleImpl::BTPhoneIMPL\_acceptCall(void\*)，本件定义在 0x3ddf4。 | 已注释、重点复核 | resolved 0x29dd0 通过 PLT 间接跳转 原入口警告：0x29dd0 通过 PLT 间接跳转。该 PLT 槽在 .rel.plt 为重定位类型 R\_ARM\_JUMP\_SLOT，符号 \_ZN19BlueToothModuleImpl22BTPhoneIMPL\_acceptCallEPv 定义在同一 ELF 内（索引地址 0x3ddf4，函数 BTPhoneIMPL\_acceptCall，status written）。装载期由动态链接器按本地定义解析，静态即可定向；只有外部符号抢占才可能改指他处。原静态判定：重定位指向本件 0x3ddf4，实际绑定由动态链接器决定 |
| [0x29dd4](0x29dd4.c) | `BlueToothModule::btAudioDoPreviousGroup` | 通过过程链接表转发对 BlueToothModule::btAudioDoPreviousGroup 的调用。 | 已注释 | — |
| [0x29de0](0x29de0.c) | `BlueToothModule::btGetLocalConnectStatus` | 通过过程链接表转发对 BlueToothModule::btGetLocalConnectStatus 的调用。 | 已注释 | — |
| [0x29dec](0x29dec.c) | `BlueToothModule::btAudioGetNowPlayingInfo` | 通过过程链接表转发对 BlueToothModule::btAudioGetNowPlayingInfo 的调用。 | 已注释 | — |
| [0x29df8](0x29df8.c) | `<EXTERNAL>::spbt::BTCBK_Audio::BTCBK_Audio` | 通过过程链接表转发对 spbt::BTCBK\_Audio::BTCBK\_Audio 的调用。 | 已注释 | — |
| [0x29e04](0x29e04.c) | `BlueToothModule::checkBtAddressIsTheSameDevice` | 通过过程链接表转发对 BlueToothModule::checkBtAddressIsTheSameDevice 的调用。 | 已注释 | — |
| [0x29e10](0x29e10.c) | `qSharedPointerDynamicCast<InfoModulePlugin,spappframework::Module>` | 通过过程链接表转发对 qSharedPointerDynamicCast 的调用。 | 已注释 | — |
| [0x29e1c](0x29e1c.c) | `BtPhoneModule::upDateCallNumberAndStatus` | 通过过程链接表转发对 BtPhoneModule::upDateCallNumberAndStatus 的调用。 | 已注释 | — |
| [0x29e28](0x29e28.c) | `BlueToothModule::btAudioSetAbsoluteVolume` | 通过过程链接表转发对 BlueToothModule::btAudioSetAbsoluteVolume 的调用。 | 已注释 | — |
| [0x29e34](0x29e34.c) | `BlueToothModuleImpl::sendBleBroadcast` | 通过过程链接表转发对 BlueToothModuleImpl::sendBleBroadcast 的调用。 | 已注释 | — |
| [0x29e40](0x29e40.c) | `<EXTERNAL>::QTimer::QTimer` | 通过过程链接表转发对 QTimer::QTimer 的调用。 | 已注释 | — |
| [0x29e4c](0x29e4c.c) | `BlueToothModule::btPhoneAcceptCall` | 通过过程链接表转发对 BlueToothModule::btPhoneAcceptCall 的调用。 | 已注释 | — |
| [0x29e58](0x29e58.c) | `<EXTERNAL>::std::terminate` | 通过过程链接表转发对 std::terminate 的调用。 | 已注释 | — |
| [0x29e64](0x29e64.c) | `BlueToothModule::btConnectProfileHfp` | 通过过程链接表转发对 BlueToothModule::btConnectProfileHfp 的调用。 | 已注释 | — |
| [0x29e70](0x29e70.c) | `<EXTERNAL>::spbt::BTSrvCBK_Service::BTSrvCBK_Service` | 通过过程链接表转发对 spbt::BTSrvCBK\_Service::BTSrvCBK\_Service 的调用。 | 已注释 | — |
| [0x29e7c](0x29e7c.c) | `QSharedPointer<spappframework::ModuleProperty>::~QSharedPointer` | 通过过程链接表转发对 QSharedPointer::\~QSharedPointer 的调用。 | 已注释 | — |
| [0x29e88](0x29e88.c) | `BtPhoneModule::~BtPhoneModule` | 通过过程链接表转发对 BtPhoneModule::\~BtPhoneModule 的调用。 | 已注释 | — |
| [0x29e94](0x29e94.c) | `<EXTERNAL>::DataSaveControl::readSettingData` | 通过过程链接表转发对 DataSaveControl::readSettingData 的调用。 | 已注释 | — |
| [0x29ea0](0x29ea0.c) | `BlueToothModule::btGetDeviceUuid` | 通过过程链接表转发对 BlueToothModule::btGetDeviceUuid 的调用。 | 已注释 | — |
| [0x29eac](0x29eac.c) | `BlueToothModule::ruleTriggerHfpConnect` | 通过过程链接表转发对 BlueToothModule::ruleTriggerHfpConnect 的调用。 | 已注释 | — |
| [0x29eb8](0x29eb8.c) | `<EXTERNAL>::QTextStream::operator<<` | 通过过程链接表转发对 QTextStream::operator&lt;&lt; 的调用。 | 已注释 | — |
| [0x29ec4](0x29ec4.c) | `QSharedPointer<BtCallStatusConText>::~QSharedPointer` | 通过过程链接表转发对 QSharedPointer::\~QSharedPointer 的调用。 | 已注释 | — |
| [0x29ed0](0x29ed0.c) | `<EXTERNAL>::operator<<` | 通过过程链接表转发对 operator&lt;&lt; 的调用。 | 已注释 | — |
| [0x29ee0](0x29ee0.c) | `BlueToothModuleImpl::BTIMPL_AllowAudioDsp` | 通过过程链接表转发对 BlueToothModuleImpl::BTIMPL\_AllowAudioDsp 的调用。 | 已注释 | — |
| [0x29eec](0x29eec.c) | `BlueToothModule::setCPCallStateSignal` | 通过过程链接表转发对 BlueToothModule::setCPCallStateSignal 的调用。 | 已注释 | — |
| [0x29ef8](0x29ef8.c) | `<EXTERNAL>::QString::chop` | 通过过程链接表转发对 QString::chop 的调用。 | 已注释 | — |
| [0x29f04](0x29f04.c) | `QList<_BTAddr>::detach` | 通过过程链接表转发对 QList::detach 的调用。 | 已注释 | — |
| [0x29f10](0x29f10.c) | `BlueToothModule::btAudioGetFolderInfo` | 通过过程链接表转发对 BlueToothModule::btAudioGetFolderInfo 的调用。 | 已注释 | — |
| [0x29f1c](0x29f1c.c) | `BlueToothModule::btSendRepeatValue` | 通过过程链接表转发对 BlueToothModule::btSendRepeatValue 的调用。 | 已注释 | — |
| [0x29f28](0x29f28.c) | `<EXTERNAL>::QMetaType::hasRegisteredConverterFunction` | 通过过程链接表转发对 QMetaType::hasRegisteredConverterFunction 的调用。 | 已注释 | — |
| [0x29f34](0x29f34.c) | `<EXTERNAL>::SysEvent::getEventIdx` | 通过过程链接表转发对 SysEvent::getEventIdx 的调用。 | 已注释 | — |
| [0x29f40](0x29f40.c) | `BtPhoneModule::upDateCallNumber` | 通过过程链接表转发对 BtPhoneModule::upDateCallNumber 的调用。 | 已注释 | — |
| [0x29f4c](0x29f4c.c) | `BlueToothModule::btGetLocalAddress` | 通过过程链接表转发对 BlueToothModule::btGetLocalAddress 的调用。 | 已注释 | — |
| [0x29f58](0x29f58.c) | `BlueToothModule::refreshBtOnlineDevices` | 通过过程链接表转发对 BlueToothModule::refreshBtOnlineDevices 的调用。 | 已注释 | — |
| [0x29f74](0x29f74.c) | `BlueToothModule::btAudioListPlayerSettingRepeatValidValues` | 通过过程链接表转发对 BlueToothModule::btAudioListPlayerSettingRepeatValidValues 的调用。 | 已注释 | — |
| [0x29f80](0x29f80.c) | `QtPrivate::RefCount::ref` | 通过过程链接表转发对 QtPrivate::RefCount::ref 的调用。 | 已注释 | — |
| [0x29f8c](0x29f8c.c) | `plt__ZN19BlueToothModuleImpl22BTIMPL_SetScanModeNoneEv` | 0x2b6c6 的过程链接表入口，通过槽 0x694c0 转发到 BlueToothModuleImpl::BTIMPL\_SetScanModeNone()，本件定义在 0x3a784。 | 已注释、重点复核 | resolved 0x29f98 通过 PLT 间接跳转 原入口警告：0x29f98 通过 PLT 间接跳转。该 PLT 槽在 .rel.plt 为重定位类型 R\_ARM\_JUMP\_SLOT，符号 \_ZN19BlueToothModuleImpl22BTIMPL\_SetScanModeNoneEv 定义在同一 ELF 内（索引地址 0x3a784，函数 BTIMPL\_SetScanModeNone，status written）。装载期由动态链接器按本地定义解析，静态即可定向；只有外部符号抢占才可能改指他处。原静态判定：重定位指向本件 0x3a784，实际绑定由动态链接器决定 |
| [0x29f9c](0x29f9c.c) | `plt__ZN19BlueToothModuleImpl27BTAudioIMPL_doPreviousGroupEPv` | 0x2b918 的过程链接表入口，通过槽 0x694c4 转发到 BlueToothModuleImpl::BTAudioIMPL\_doPreviousGroup(void\*)，本件定义在 0x3f700。 | 已注释、重点复核 | resolved 0x29fa8 通过 PLT 间接跳转 原入口警告：0x29fa8 通过 PLT 间接跳转。该 PLT 槽在 .rel.plt 为重定位类型 R\_ARM\_JUMP\_SLOT，符号 \_ZN19BlueToothModuleImpl27BTAudioIMPL\_doPreviousGroupEPv 定义在同一 ELF 内（索引地址 0x3f700，函数 BTAudioIMPL\_doPreviousGroup，status written）。装载期由动态链接器按本地定义解析，静态即可定向；只有外部符号抢占才可能改指他处。原静态判定：重定位指向本件 0x3f700，实际绑定由动态链接器决定 |
| [0x29fac](0x29fac.c) | `plt__ZN19BlueToothModuleImpl28BTSrv_setPairingConfirmationEP7_BTAddrb` | 0x2b732 的过程链接表入口，通过槽 0x694c8 转发到 BlueToothModuleImpl::BTSrv\_setPairingConfirmation(\_BTAddr\*, bool)，本件定义在 0x40008。 | 已注释、重点复核 | resolved 0x29fb8 通过 PLT 间接跳转 原入口警告：0x29fb8 通过 PLT 间接跳转。该 PLT 槽在 .rel.plt 为重定位类型 R\_ARM\_JUMP\_SLOT，符号 \_ZN19BlueToothModuleImpl28BTSrv\_setPairingConfirmationEP7\_BTAddrb 定义在同一 ELF 内（索引地址 0x40008，函数 BTSrv\_setPairingConfirmation，status written）。装载期由动态链接器按本地定义解析，静态即可定向；只有外部符号抢占才可能改指他处。原静态判定：重定位指向本件 0x40008，实际绑定由动态链接器决定 |
| [0x29fbc](0x29fbc.c) | `BlueToothModule::ResetRideEggOdoInfo` | 通过过程链接表转发对 BlueToothModule::ResetRideEggOdoInfo 的调用。 | 已注释 | — |
| [0x29fc8](0x29fc8.c) | `<EXTERNAL>::qt_message_output` | 通过过程链接表转发对 qt\_message\_output 的调用。 | 已注释 | — |
| [0x29fd4](0x29fd4.c) | `plt__ZN19BlueToothModuleImpl29BTIMPL_Disconnect_Profile_HfpEPv` | 0x2b690 的过程链接表入口，通过槽 0x694d4 转发到 BlueToothModuleImpl::BTIMPL\_Disconnect\_Profile\_Hfp(void\*)，本件定义在 0x39c58。 | 已注释、重点复核 | resolved 0x29fe0 通过 PLT 间接跳转 原入口警告：0x29fe0 通过 PLT 间接跳转。该 PLT 槽在 .rel.plt 为重定位类型 R\_ARM\_JUMP\_SLOT，符号 \_ZN19BlueToothModuleImpl29BTIMPL\_Disconnect\_Profile\_HfpEPv 定义在同一 ELF 内（索引地址 0x39c58，函数 BTIMPL\_Disconnect\_Profile\_Hfp，status written）。装载期由动态链接器按本地定义解析，静态即可定向；只有外部符号抢占才可能改指他处。原静态判定：重定位指向本件 0x39c58，实际绑定由动态链接器决定 |
| [0x29fe4](0x29fe4.c) | `BlueToothModule::btPhoneIsHistoryDownloading` | 通过过程链接表转发对 BlueToothModule::btPhoneIsHistoryDownloading 的调用。 | 已注释 | — |
| [0x29ff0](0x29ff0.c) | `BlueToothModule::saveMediaListInfo` | 通过过程链接表转发对 BlueToothModule::saveMediaListInfo 的调用。 | 已注释 | — |
| [0x29ffc](0x29ffc.c) | `BlueToothModuleImpl::readdiscoverMode` | 通过过程链接表转发对 BlueToothModuleImpl::readdiscoverMode 的调用。 | 已注释 | — |
| [0x2a008](0x2a008.c) | `BlueToothModuleImpl::BTIMPL_Connect_Profile_Hfp` | 通过过程链接表转发对 BlueToothModuleImpl::BTIMPL\_Connect\_Profile\_Hfp 的调用。 | 已注释 | — |
| [0x2a014](0x2a014.c) | `QSharedPointer<spappframework::Module>::~QSharedPointer` | 通过过程链接表转发对 QSharedPointer::\~QSharedPointer 的调用。 | 已注释 | — |
| [0x2a020](0x2a020.c) | `<EXTERNAL>::QByteArray::endsWith` | 通过过程链接表转发对 QByteArray::endsWith 的调用。 | 已注释 | — |
| [0x2a02c](0x2a02c.c) | `<EXTERNAL>::spappframework::ImplicitRuleTrigger::self` | 通过过程链接表转发对 spappframework::ImplicitRuleTrigger::self 的调用。 | 已注释 | — |
| [0x2a038](0x2a038.c) | `BlueToothModule::btSendPairInfo` | 通过过程链接表转发对 BlueToothModule::btSendPairInfo 的调用。 | 已注释 | — |
| [0x2a044](0x2a044.c) | `BlueToothModule::initPhoneBookData` | 通过过程链接表转发对 BlueToothModule::initPhoneBookData 的调用。 | 已注释 | — |
| [0x2a050](0x2a050.c) | `BlueToothModule::btAudioDoFolderUp` | 通过过程链接表转发对 BlueToothModule::btAudioDoFolderUp 的调用。 | 已注释 | — |
| [0x2a05c](0x2a05c.c) | `BlueToothModule::btGetRemoteHidAddress` | 通过过程链接表转发对 BlueToothModule::btGetRemoteHidAddress 的调用。 | 已注释 | — |
| [0x2a068](0x2a068.c) | `plt__ZN19BlueToothModuleImpl30BTPhoneIMPL_getOutgoingCallNumEPvPc` | 0x2b7fe 的过程链接表入口，通过槽 0x69504 转发到 BlueToothModuleImpl::BTPhoneIMPL\_getOutgoingCallNum(void\*, char\*)，本件定义在 0x3d6a8。 | 已注释、重点复核 | resolved 0x2a074 通过 PLT 间接跳转 原入口警告：0x2a074 通过 PLT 间接跳转。该 PLT 槽在 .rel.plt 为重定位类型 R\_ARM\_JUMP\_SLOT，符号 \_ZN19BlueToothModuleImpl30BTPhoneIMPL\_getOutgoingCallNumEPvPc 定义在同一 ELF 内（索引地址 0x3d6a8，函数 BTPhoneIMPL\_getOutgoingCallNum，status written）。装载期由动态链接器按本地定义解析，静态即可定向；只有外部符号抢占才可能改指他处。原静态判定：重定位指向本件 0x3d6a8，实际绑定由动态链接器决定 |
| [0x2a078](0x2a078.c) | `BlueToothModule::savePairInfo` | 通过过程链接表转发对 BlueToothModule::savePairInfo 的调用。 | 已注释 | — |
| [0x2a084](0x2a084.c) | `plt__ZN19BlueToothModuleImpl24BTIMPL_SetServiceDisableEv` | 0x2b776 的过程链接表入口，通过槽 0x6950c 转发到 BlueToothModuleImpl::BTIMPL\_SetServiceDisable()，本件定义在 0x3c9e8。 | 已注释、重点复核 | resolved 0x2a090 通过 PLT 间接跳转 原入口警告：0x2a090 通过 PLT 间接跳转。该 PLT 槽在 .rel.plt 为重定位类型 R\_ARM\_JUMP\_SLOT，符号 \_ZN19BlueToothModuleImpl24BTIMPL\_SetServiceDisableEv 定义在同一 ELF 内（索引地址 0x3c9e8，函数 BTIMPL\_SetServiceDisable，status written）。装载期由动态链接器按本地定义解析，静态即可定向；只有外部符号抢占才可能改指他处。原静态判定：重定位指向本件 0x3c9e8，实际绑定由动态链接器决定 |
| [0x2a094](0x2a094.c) | `BlueToothModule::btA2dpAudioStatesChange` | 通过过程链接表转发对 BlueToothModule::btA2dpAudioStatesChange 的调用。 | 已注释 | — |
| [0x2a0a0](0x2a0a0.c) | `BlueToothModule::setBluetoohVisible` | 通过过程链接表转发对 BlueToothModule::setBluetoohVisible 的调用。 | 已注释 | — |
| [0x2a0ac](0x2a0ac.c) | `<EXTERNAL>::QTextStream::operator<<` | 通过过程链接表转发对 QTextStream::operator&lt;&lt; 的调用。 | 已注释 | — |
| [0x2a0b8](0x2a0b8.c) | `QMetaTypeId<BtAudioStatus>::qt_metatype_id` | 通过过程链接表转发对 QMetaTypeId::qt\_metatype\_id 的调用。 | 已注释 | — |
| [0x2a0c4](0x2a0c4.c) | `plt__ZN19BlueToothModuleImpl23BTAudioIMPL_doNextGroupEPv` | 0x2b912 的过程链接表入口，通过槽 0x69520 转发到 BlueToothModuleImpl::BTAudioIMPL\_doNextGroup(void\*)，本件定义在 0x3f64c。 | 已注释、重点复核 | resolved 0x2a0d0 通过 PLT 间接跳转 原入口警告：0x2a0d0 通过 PLT 间接跳转。该 PLT 槽在 .rel.plt 为重定位类型 R\_ARM\_JUMP\_SLOT，符号 \_ZN19BlueToothModuleImpl23BTAudioIMPL\_doNextGroupEPv 定义在同一 ELF 内（索引地址 0x3f64c，函数 BTAudioIMPL\_doNextGroup，status written）。装载期由动态链接器按本地定义解析，静态即可定向；只有外部符号抢占才可能改指他处。原静态判定：重定位指向本件 0x3f64c，实际绑定由动态链接器决定 |
| [0x2a0d4](0x2a0d4.c) | `BlueToothModule::saveMusicInfo` | 通过过程链接表转发对 BlueToothModule::saveMusicInfo 的调用。 | 已注释 | — |
| [0x2a0e0](0x2a0e0.c) | `BlueToothModule::btGetA2dpConnectionState` | 通过过程链接表转发对 BlueToothModule::btGetA2dpConnectionState 的调用。 | 已注释 | — |
| [0x2a0fc](0x2a0fc.c) | `BlueToothModule::getBtAduioTakeState` | 通过过程链接表转发对 BlueToothModule::getBtAduioTakeState 的调用。 | 已注释 | — |
| [0x2a108](0x2a108.c) | `AutoPrint::point` | 通过过程链接表转发对 AutoPrint::point 的调用。 | 已注释 | — |
| [0x2a114](0x2a114.c) | `BlueToothModule::btSetDenyConnection` | 通过过程链接表转发对 BlueToothModule::btSetDenyConnection 的调用。 | 已注释 | — |
| [0x2a120](0x2a120.c) | `BlueToothModule::initBtMusicData` | 通过过程链接表转发对 BlueToothModule::initBtMusicData 的调用。 | 已注释 | — |
| [0x2a12c](0x2a12c.c) | `BlueToothModuleImpl::setBtserviceDeinit` | 通过过程链接表转发对 BlueToothModuleImpl::setBtserviceDeinit 的调用。 | 已注释 | — |
| [0x2a138](0x2a138.c) | `BlueToothModule::btConnectProfileA2dp` | 通过过程链接表转发对 BlueToothModule::btConnectProfileA2dp 的调用。 | 已注释 | — |
| [0x2a144](0x2a144.c) | `BlueToothModule::btDisConnectAllByAddr` | 通过过程链接表转发对 BlueToothModule::btDisConnectAllByAddr 的调用。 | 已注释 | — |
| [0x2a150](0x2a150.c) | `BlueToothModule::BTSrv_setPairingConfirmation` | 通过过程链接表转发对 BlueToothModule::BTSrv\_setPairingConfirmation 的调用。 | 已注释 | — |
| [0x2a15c](0x2a15c.c) | `BlueToothModule::btPhoneIsCallProgressing` | 通过过程链接表转发对 BlueToothModule::btPhoneIsCallProgressing 的调用。 | 已注释 | — |
| [0x2a168](0x2a168.c) | `QDebug::operator<<` | 通过过程链接表转发对 QDebug::operator&lt;&lt; 的调用。 | 已注释 | — |
| [0x2a174](0x2a174.c) | `plt__ZN19BlueToothModuleImpl36BTPhoneIMPL_activateVoiceRecognitionEPv` | 0x2b834 的过程链接表入口，通过槽 0x69558 转发到 BlueToothModuleImpl::BTPhoneIMPL\_activateVoiceRecognition(void\*)，本件定义在 0x3e2c4。 | 已注释、重点复核 | resolved 0x2a180 通过 PLT 间接跳转 原入口警告：0x2a180 通过 PLT 间接跳转。该 PLT 槽在 .rel.plt 为重定位类型 R\_ARM\_JUMP\_SLOT，符号 \_ZN19BlueToothModuleImpl36BTPhoneIMPL\_activateVoiceRecognitionEPv 定义在同一 ELF 内（索引地址 0x3e2c4，函数 BTPhoneIMPL\_activateVoiceRecognition，status written）。装载期由动态链接器按本地定义解析，静态即可定向；只有外部符号抢占才可能改指他处。原静态判定：重定位指向本件 0x3e2c4，实际绑定由动态链接器决定 |
| [0x2a184](0x2a184.c) | `std::_Rb_tree<unsigned_long_long,std::pair<unsigned_long_long_const,DeviceListview_BluetoothInfo_t>,std::_Select1st<std::pair<unsigned_long_long_const,DeviceListview_BluetoothInfo_t>>,std::less<unsigned_long_long>,std::allocator<std::pair<unsigned_long_long_const,DeviceListview_BluetoothInfo_t>>>::_M_copy<std::_Rb_tree<unsigned_long_long,std::pair<unsigned_long_long_const,DeviceListview_BluetoothInfo_t>,std::_Select1st<std::pair<unsigned_long_long_const,DeviceListview_BluetoothInfo_t>>,std::less<unsigned_long_long>,std::allocator<std::pair<unsigned_long_long_const,DeviceListview_BluetoothInfo_t>>>::_Alloc_node>` | 通过过程链接表转发对 std::\_Rb\_tree::\_M\_copy 的调用。 | 已注释 | — |
| [0x2a190](0x2a190.c) | `QDebug::operator<<` | 通过过程链接表转发对 QDebug::operator&lt;&lt; 的调用。 | 已注释 | — |
| [0x2a19c](0x2a19c.c) | `BtPhoneModule::isFirstCall` | 通过过程链接表转发对 BtPhoneModule::isFirstCall 的调用。 | 已注释 | — |
| [0x2a1a8](0x2a1a8.c) | `plt__ZN19BlueToothModuleImpl29BTPhonebookIMPL_cancelloadingEPv` | 0x2b864 的过程链接表入口，通过槽 0x69568 转发到 BlueToothModuleImpl::BTPhonebookIMPL\_cancelloading(void\*)，本件定义在 0x3ec90。 | 已注释、重点复核 | resolved 0x2a1b4 通过 PLT 间接跳转 原入口警告：0x2a1b4 通过 PLT 间接跳转。该 PLT 槽在 .rel.plt 为重定位类型 R\_ARM\_JUMP\_SLOT，符号 \_ZN19BlueToothModuleImpl29BTPhonebookIMPL\_cancelloadingEPv 定义在同一 ELF 内（索引地址 0x3ec90，函数 BTPhonebookIMPL\_cancelloading，status written）。装载期由动态链接器按本地定义解析，静态即可定向；只有外部符号抢占才可能改指他处。原静态判定：重定位指向本件 0x3ec90，实际绑定由动态链接器决定 |
| [0x2a1b8](0x2a1b8.c) | `BlueToothModule::devicelistview_getPairedDevice` | 通过过程链接表转发对 BlueToothModule::devicelistview\_getPairedDevice 的调用。 | 已注释 | — |
| [0x2a1c4](0x2a1c4.c) | `QList<_BTAddr>::~QList` | 通过过程链接表转发对 QList::\~QList 的调用。 | 已注释 | — |
| [0x2a1d0](0x2a1d0.c) | `BlueToothModule::alSetBtAudioPlayControl` | 通过过程链接表转发对 BlueToothModule::alSetBtAudioPlayControl 的调用。 | 已注释 | — |
| [0x2a1dc](0x2a1dc.c) | `<EXTERNAL>::__cxa_guard_abort` | 通过过程链接表转发对 \_\_cxa\_guard\_abort 的调用。 | 已注释 | — |
| [0x2a1e8](0x2a1e8.c) | `btServiceConCbk::~btServiceConCbk` | 通过过程链接表转发对 btServiceConCbk::\~btServiceConCbk 的调用。 | 已注释 | — |
| [0x2a1f4](0x2a1f4.c) | `BlueToothModule::btDisallowHfpDsp` | 通过过程链接表转发对 BlueToothModule::btDisallowHfpDsp 的调用。 | 已注释 | — |
| [0x2a204](0x2a204.c) | `BlueToothModuleImpl::BTIMPL_Disconnect_Profile_A2dpsink` | 通过过程链接表转发对 BlueToothModuleImpl::BTIMPL\_Disconnect\_Profile\_A2dpsink 的调用。 | 已注释 | — |
| [0x2a210](0x2a210.c) | `BlueToothModule::btRemoveBond` | 通过过程链接表转发对 BlueToothModule::btRemoveBond 的调用。 | 已注释 | — |
| [0x2a21c](0x2a21c.c) | `BlueToothModule::devcelistview_deleteBtDevice` | 通过过程链接表转发对 BlueToothModule::devcelistview\_deleteBtDevice 的调用。 | 已注释 | — |
| [0x2a228](0x2a228.c) | `BlueToothModule::BlueToothModule` | 通过过程链接表转发对 BlueToothModule::BlueToothModule 的调用。 | 已注释 | — |
| [0x2a234](0x2a234.c) | `BlueToothModule::btStartAutoConnection` | 通过过程链接表转发对 BlueToothModule::btStartAutoConnection 的调用。 | 已注释 | — |
| [0x2a240](0x2a240.c) | `BlueToothModule::btAudioGetAvrcpPlayerAppSettingValue` | 通过过程链接表转发对 BlueToothModule::btAudioGetAvrcpPlayerAppSettingValue 的调用。 | 已注释 | — |
| [0x2a24c](0x2a24c.c) | `BlueToothModule::btPhoneSignalStatesChange` | 通过过程链接表转发对 BlueToothModule::btPhoneSignalStatesChange 的调用。 | 已注释 | — |
| [0x2a258](0x2a258.c) | `BlueToothModule::btAudioGetAvrcpMusicInfo` | 通过过程链接表转发对 BlueToothModule::btAudioGetAvrcpMusicInfo 的调用。 | 已注释 | — |
| [0x2a264](0x2a264.c) | `<EXTERNAL>::QMetaObject::tr` | 通过过程链接表转发对 QMetaObject::tr 的调用。 | 已注释 | — |
| [0x2a270](0x2a270.c) | `plt__ZN19BlueToothModuleImpl29BTIMPL_Disconnect_Profile_SppEPv` | 0x2b6ae 的过程链接表入口，通过槽 0x695a8 转发到 BlueToothModuleImpl::BTIMPL\_Disconnect\_Profile\_Spp(void\*)，本件定义在 0x3a158。 | 已注释、重点复核 | resolved 0x2a27c 通过 PLT 间接跳转 原入口警告：0x2a27c 通过 PLT 间接跳转。该 PLT 槽在 .rel.plt 为重定位类型 R\_ARM\_JUMP\_SLOT，符号 \_ZN19BlueToothModuleImpl29BTIMPL\_Disconnect\_Profile\_SppEPv 定义在同一 ELF 内（索引地址 0x3a158，函数 BTIMPL\_Disconnect\_Profile\_Spp，status written）。装载期由动态链接器按本地定义解析，静态即可定向；只有外部符号抢占才可能改指他处。原静态判定：重定位指向本件 0x3a158，实际绑定由动态链接器决定 |
| [0x2a280](0x2a280.c) | `btServiceRfcommCbk::~btServiceRfcommCbk` | 通过过程链接表转发对 btServiceRfcommCbk::\~btServiceRfcommCbk 的调用。 | 已注释 | — |
| [0x2a29c](0x2a29c.c) | `BlueToothModule::showScreen` | 通过过程链接表转发对 BlueToothModule::showScreen 的调用。 | 已注释 | — |
| [0x2a2a8](0x2a2a8.c) | `BlueToothModule::btPhoneSetRingtone` | 通过过程链接表转发对 BlueToothModule::btPhoneSetRingtone 的调用。 | 已注释 | — |
| [0x2a2b4](0x2a2b4.c) | `BtPhoneModule::btCallUISignal` | 通过过程链接表转发对 BtPhoneModule::btCallUISignal 的调用。 | 已注释 | — |
| [0x2a2c0](0x2a2c0.c) | `BlueToothModule::btSetDisconnectAndDenyA2dp` | 通过过程链接表转发对 BlueToothModule::btSetDisconnectAndDenyA2dp 的调用。 | 已注释 | — |
| [0x2a2cc](0x2a2cc.c) | `BlueToothModule::btDisConnectProfileA2dp` | 通过过程链接表转发对 BlueToothModule::btDisConnectProfileA2dp 的调用。 | 已注释 | — |
| [0x2a2d8](0x2a2d8.c) | `<EXTERNAL>::__cxa_guard_acquire` | 通过过程链接表转发对 \_\_cxa\_guard\_acquire 的调用。 | 已注释 | — |
| [0x2a2e4](0x2a2e4.c) | `BlueToothModule::btSetScanModeNone` | 通过过程链接表转发对 BlueToothModule::btSetScanModeNone 的调用。 | 已注释 | — |
| [0x2a2f0](0x2a2f0.c) | `BlueToothModule::btSendLocalAddress` | 通过过程链接表转发对 BlueToothModule::btSendLocalAddress 的调用。 | 已注释 | — |
| [0x2a2fc](0x2a2fc.c) | `BlueToothModule::btDisConnectAllExcept` | 通过过程链接表转发对 BlueToothModule::btDisConnectAllExcept 的调用。 | 已注释 | — |
| [0x2a308](0x2a308.c) | `BlueToothModule::ruleTriggerPhoneCallEnd` | 通过过程链接表转发对 BlueToothModule::ruleTriggerPhoneCallEnd 的调用。 | 已注释 | — |
| [0x2a314](0x2a314.c) | `<EXTERNAL>::spappframework::ImplicitSource::ImplicitSource` | 通过过程链接表转发对 spappframework::ImplicitSource::ImplicitSource 的调用。 | 已注释 | — |
| [0x2a320](0x2a320.c) | `plt__ZN19BlueToothModuleImpl29BTIMPL_GetA2dpConnectionStateEPv` | 0x2b70e 的过程链接表入口，通过槽 0x695e0 转发到 BlueToothModuleImpl::BTIMPL\_GetA2dpConnectionState(void\*)，本件定义在 0x3b4e8。 | 已注释、重点复核 | resolved 0x2a32c 通过 PLT 间接跳转 原入口警告：0x2a32c 通过 PLT 间接跳转。该 PLT 槽在 .rel.plt 为重定位类型 R\_ARM\_JUMP\_SLOT，符号 \_ZN19BlueToothModuleImpl29BTIMPL\_GetA2dpConnectionStateEPv 定义在同一 ELF 内（索引地址 0x3b4e8，函数 BTIMPL\_GetA2dpConnectionState，status written）。装载期由动态链接器按本地定义解析，静态即可定向；只有外部符号抢占才可能改指他处。原静态判定：重定位指向本件 0x3b4e8，实际绑定由动态链接器决定 |
| [0x2a330](0x2a330.c) | `BlueToothModule::btDisConnectAll` | 通过过程链接表转发对 BlueToothModule::btDisConnectAll 的调用。 | 已注释 | — |
| [0x2a33c](0x2a33c.c) | `BlueToothModule::btSendMusicInfo` | 通过过程链接表转发对 BlueToothModule::btSendMusicInfo 的调用。 | 已注释 | — |
| [0x2a348](0x2a348.c) | `BlueToothModule::btSetState` | 通过过程链接表转发对 BlueToothModule::btSetState 的调用。 | 已注释 | — |
| [0x2a354](0x2a354.c) | `qRegisterMetaType<_BleGattRemoteDeviceInfo>` | 通过过程链接表转发对 qRegisterMetaType 的调用。 | 已注释 | — |
| [0x2a360](0x2a360.c) | `btServiceGattCbk::~btServiceGattCbk` | 通过过程链接表转发对 btServiceGattCbk::\~btServiceGattCbk 的调用。 | 已注释 | — |
| [0x2a36c](0x2a36c.c) | `<EXTERNAL>::QString::append` | 通过过程链接表转发对 QString::append 的调用。 | 已注释 | — |
| [0x2a378](0x2a378.c) | `BlueToothModule::saveFolderListInfo` | 通过过程链接表转发对 BlueToothModule::saveFolderListInfo 的调用。 | 已注释 | — |
| [0x2a384](0x2a384.c) | `<EXTERNAL>::QtSharedPointer::ExternalRefCountData::checkQObjectShared` | 通过过程链接表转发对 QtSharedPointer::ExternalRefCountData::checkQObjectShared 的调用。 | 已注释 | — |
| [0x2a390](0x2a390.c) | `<EXTERNAL>::QString::operator=` | 通过过程链接表转发对 QString::operator= 的调用。 | 已注释 | — |
| [0x2a39c](0x2a39c.c) | `<EXTERNAL>::QTimer::stop` | 通过过程链接表转发对 QTimer::stop 的调用。 | 已注释 | — |
| [0x2a3a8](0x2a3a8.c) | `BlueToothModule::btAllowAudioDsp` | 通过过程链接表转发对 BlueToothModule::btAllowAudioDsp 的调用。 | 已注释 | — |
| [0x2a3b4](0x2a3b4.c) | `btServiceConCbk::UpdateCustomizeSoundEffects` | 通过过程链接表转发对 btServiceConCbk::UpdateCustomizeSoundEffects 的调用。 | 已注释 | — |
| [0x2a3c0](0x2a3c0.c) | `BtPhoneModule::findCallNumberList` | 通过过程链接表转发对 BtPhoneModule::findCallNumberList 的调用。 | 已注释 | — |
| [0x2a3cc](0x2a3cc.c) | `<EXTERNAL>::QMetaType::typeName` | 通过过程链接表转发对 QMetaType::typeName 的调用。 | 已注释 | — |
| [0x2a3d8](0x2a3d8.c) | `BlueToothModule::showBluetoohVisible_OKClicked` | 通过过程链接表转发对 BlueToothModule::showBluetoohVisible\_OKClicked 的调用。 | 已注释 | — |
| [0x2a3e4](0x2a3e4.c) | `<EXTERNAL>::operator.new` | 通过过程链接表转发对 operator.new 的调用。 | 已注释 | — |
| [0x2a3f0](0x2a3f0.c) | `BlueToothModuleImpl::BTIMPL_GetState` | 通过过程链接表转发对 BlueToothModuleImpl::BTIMPL\_GetState 的调用。 | 已注释 | — |
| [0x2a40c](0x2a40c.c) | `BlueToothModule::ruleTriggerA2dpDisConnect` | 通过过程链接表转发对 BlueToothModule::ruleTriggerA2dpDisConnect 的调用。 | 已注释 | — |
| [0x2a418](0x2a418.c) | `qRegisterMetaType<BtConnState>` | 通过过程链接表转发对 qRegisterMetaType 的调用。 | 已注释 | — |
| [0x2a424](0x2a424.c) | `BlueToothModuleImpl::BTIMPL_Connect_Profile_Spp` | 通过过程链接表转发对 BlueToothModuleImpl::BTIMPL\_Connect\_Profile\_Spp 的调用。 | 已注释 | — |
| [0x2a430](0x2a430.c) | `BlueToothModule::stopBrowserListToDoUp` | 通过过程链接表转发对 BlueToothModule::stopBrowserListToDoUp 的调用。 | 已注释 | — |
| [0x2a43c](0x2a43c.c) | `<EXTERNAL>::hex` | 通过过程链接表转发对 hex 的调用。 | 已注释 | — |
| [0x2a448](0x2a448.c) | `plt__ZN19BlueToothModuleImpl21BTIMPL_StartDiscoveryEv` | 0x2b6ea 的过程链接表入口，通过槽 0x69640 转发到 BlueToothModuleImpl::BTIMPL\_StartDiscovery()，本件定义在 0x3ae5c。 | 已注释、重点复核 | resolved 0x2a454 通过 PLT 间接跳转 原入口警告：0x2a454 通过 PLT 间接跳转。该 PLT 槽在 .rel.plt 为重定位类型 R\_ARM\_JUMP\_SLOT，符号 \_ZN19BlueToothModuleImpl21BTIMPL\_StartDiscoveryEv 定义在同一 ELF 内（索引地址 0x3ae5c，函数 BTIMPL\_StartDiscovery，status written）。装载期由动态链接器按本地定义解析，静态即可定向；只有外部符号抢占才可能改指他处。原静态判定：重定位指向本件 0x3ae5c，实际绑定由动态链接器决定 |
| [0x2a458](0x2a458.c) | `BlueToothModule::btSendDevicePaird` | 通过过程链接表转发对 BlueToothModule::btSendDevicePaird 的调用。 | 已注释 | — |
| [0x2a464](0x2a464.c) | `BlueToothModule::btPhonebookLoadHistoryLogData` | 通过过程链接表转发对 BlueToothModule::btPhonebookLoadHistoryLogData 的调用。 | 已注释 | — |
| [0x2a470](0x2a470.c) | `<EXTERNAL>::resourcemanager::ResourceManager::self` | 通过过程链接表转发对 resourcemanager::ResourceManager::self 的调用。 | 已注释 | — |
| [0x2a47c](0x2a47c.c) | `DeviceListBluetooth::btServiceEventComingSlot` | 通过过程链接表转发对 DeviceListBluetooth::btServiceEventComingSlot 的调用。 | 已注释 | — |
| [0x2a488](0x2a488.c) | `<EXTERNAL>::QTextStream::operator<<` | 通过过程链接表转发对 QTextStream::operator&lt;&lt; 的调用。 | 已注释 | — |
| [0x2a494](0x2a494.c) | `BlueToothModule::btHfpDisconnect` | 通过过程链接表转发对 BlueToothModule::btHfpDisconnect 的调用。 | 已注释 | — |
| [0x2a4a0](0x2a4a0.c) | `plt__ZN19BlueToothModuleImpl28BTIMPL_GetSppConnectionStateEPv` | 0x2b71a 的过程链接表入口，通过槽 0x6965c 转发到 BlueToothModuleImpl::BTIMPL\_GetSppConnectionState(void\*)，本件定义在 0x3b678。 | 已注释、重点复核 | resolved 0x2a4ac 通过 PLT 间接跳转 原入口警告：0x2a4ac 通过 PLT 间接跳转。该 PLT 槽在 .rel.plt 为重定位类型 R\_ARM\_JUMP\_SLOT，符号 \_ZN19BlueToothModuleImpl28BTIMPL\_GetSppConnectionStateEPv 定义在同一 ELF 内（索引地址 0x3b678，函数 BTIMPL\_GetSppConnectionState，status written）。装载期由动态链接器按本地定义解析，静态即可定向；只有外部符号抢占才可能改指他处。原静态判定：重定位指向本件 0x3b678，实际绑定由动态链接器决定 |
| [0x2a4b0](0x2a4b0.c) | `plt__ZN19BlueToothModuleImpl17BTIMPL_RemoveBondEPv` | 0x2b702 的过程链接表入口，通过槽 0x69660 转发到 BlueToothModuleImpl::BTIMPL\_RemoveBond(void\*)，本件定义在 0x3b264。 | 已注释、重点复核 | resolved 0x2a4bc 通过 PLT 间接跳转 原入口警告：0x2a4bc 通过 PLT 间接跳转。该 PLT 槽在 .rel.plt 为重定位类型 R\_ARM\_JUMP\_SLOT，符号 \_ZN19BlueToothModuleImpl17BTIMPL\_RemoveBondEPv 定义在同一 ELF 内（索引地址 0x3b264，函数 BTIMPL\_RemoveBond，status written）。装载期由动态链接器按本地定义解析，静态即可定向；只有外部符号抢占才可能改指他处。原静态判定：重定位指向本件 0x3b264，实际绑定由动态链接器决定 |
| [0x2a4c0](0x2a4c0.c) | `BlueToothModule::UpdateCustomizeSoundEffects` | 通过过程链接表转发对 BlueToothModule::UpdateCustomizeSoundEffects 的调用。 | 已注释 | — |
| [0x2a4cc](0x2a4cc.c) | `BlueToothModule::btAudioPlayControl` | 通过过程链接表转发对 BlueToothModule::btAudioPlayControl 的调用。 | 已注释 | — |
| [0x2a4d8](0x2a4d8.c) | `plt__ZN19BlueToothModuleImpl31BTPhoneIMPL_setPlayRingtoneModeE26BTCallPlayRingtoneModeType` | 0x2b85e 的过程链接表入口，通过槽 0x6966c 转发到 BlueToothModuleImpl::BTPhoneIMPL\_setPlayRingtoneMode(BTCallPlayRingtoneModeType)，本件定义在 0x3eab0。 | 已注释、重点复核 | resolved 0x2a4e4 通过 PLT 间接跳转 原入口警告：0x2a4e4 通过 PLT 间接跳转。该 PLT 槽在 .rel.plt 为重定位类型 R\_ARM\_JUMP\_SLOT，符号 \_ZN19BlueToothModuleImpl31BTPhoneIMPL\_setPlayRingtoneModeE26BTCallPlayRingtoneModeType 定义在同一 ELF 内（索引地址 0x3eab0，函数 BTPhoneIMPL\_setPlayRingtoneMode，status written）。装载期由动态链接器按本地定义解析，静态即可定向；只有外部符号抢占才可能改指他处。原静态判定：重定位指向本件 0x3eab0，实际绑定由动态链接器决定 |
| [0x2a4e8](0x2a4e8.c) | `QList<_BTAddr>::node_copy` | 通过过程链接表转发对 QList::node\_copy 的调用。 | 已注释 | — |
| [0x2a4f4](0x2a4f4.c) | `BlueToothModuleImpl::BTPhoneIMPL_muteMic` | 通过过程链接表转发对 BlueToothModuleImpl::BTPhoneIMPL\_muteMic 的调用。 | 已注释 | — |
| [0x2a500](0x2a500.c) | `BtCallStatusConText::setCurretStatus` | 通过过程链接表转发对 BtCallStatusConText::setCurretStatus 的调用。 | 已注释 | — |
| [0x2a50c](0x2a50c.c) | `BlueToothModule::btGetRemoteDeviceState` | 通过过程链接表转发对 BlueToothModule::btGetRemoteDeviceState 的调用。 | 已注释 | — |
| [0x2a518](0x2a518.c) | `BlueToothModule::btSendFloderList` | 通过过程链接表转发对 BlueToothModule::btSendFloderList 的调用。 | 已注释 | — |
| [0x2a524](0x2a524.c) | `BlueToothModule::btScanModeChange` | 通过过程链接表转发对 BlueToothModule::btScanModeChange 的调用。 | 已注释 | — |
| [0x2a530](0x2a530.c) | `BlueToothModule::btGetHfpConnectionState` | 通过过程链接表转发对 BlueToothModule::btGetHfpConnectionState 的调用。 | 已注释 | — |
| [0x2a53c](0x2a53c.c) | `BlueToothModulePlugin::BlueToothModulePlugin` | 通过过程链接表转发对 BlueToothModulePlugin::BlueToothModulePlugin 的调用。 | 已注释 | — |
| [0x2a548](0x2a548.c) | `plt__ZN19BlueToothModuleImpl20BTPhoneIMPL_holdCallEPv` | 0x2b82e 的过程链接表入口，通过槽 0x69690 转发到 BlueToothModuleImpl::BTPhoneIMPL\_holdCall(void\*)，本件定义在 0x3e188。 | 已注释、重点复核 | resolved 0x2a554 通过 PLT 间接跳转 原入口警告：0x2a554 通过 PLT 间接跳转。该 PLT 槽在 .rel.plt 为重定位类型 R\_ARM\_JUMP\_SLOT，符号 \_ZN19BlueToothModuleImpl20BTPhoneIMPL\_holdCallEPv 定义在同一 ELF 内（索引地址 0x3e188，函数 BTPhoneIMPL\_holdCall，status written）。装载期由动态链接器按本地定义解析，静态即可定向；只有外部符号抢占才可能改指他处。原静态判定：重定位指向本件 0x3e188，实际绑定由动态链接器决定 |
| [0x2a558](0x2a558.c) | `<EXTERNAL>::QString::endsWith` | 通过过程链接表转发对 QString::endsWith 的调用。 | 已注释 | — |
| [0x2a564](0x2a564.c) | `plt__ZN19BlueToothModuleImpl30BTPhoneIMPL_getHoldCallCallNumEPvPc` | 0x2b80a 的过程链接表入口，通过槽 0x69698 转发到 BlueToothModuleImpl::BTPhoneIMPL\_getHoldCallCallNum(void\*, char\*)，本件定义在 0x3da08。 | 已注释、重点复核 | resolved 0x2a570 通过 PLT 间接跳转 原入口警告：0x2a570 通过 PLT 间接跳转。该 PLT 槽在 .rel.plt 为重定位类型 R\_ARM\_JUMP\_SLOT，符号 \_ZN19BlueToothModuleImpl30BTPhoneIMPL\_getHoldCallCallNumEPvPc 定义在同一 ELF 内（索引地址 0x3da08，函数 BTPhoneIMPL\_getHoldCallCallNum，status written）。装载期由动态链接器按本地定义解析，静态即可定向；只有外部符号抢占才可能改指他处。原静态判定：重定位指向本件 0x3da08，实际绑定由动态链接器决定 |
| [0x2a574](0x2a574.c) | `<EXTERNAL>::spbt::BTCBK_Phone::BTCBK_Phone` | 通过过程链接表转发对 spbt::BTCBK\_Phone::BTCBK\_Phone 的调用。 | 已注释 | — |
| [0x2a580](0x2a580.c) | `<EXTERNAL>::std::__cxx11::string::operator=` | 通过过程链接表转发对 std::\_\_cxx11::string::operator= 的调用。 | 已注释 | — |
| [0x2a58c](0x2a58c.c) | `<EXTERNAL>::__cxa_begin_catch` | 通过过程链接表转发对 \_\_cxa\_begin\_catch 的调用。 | 已注释 | — |
| [0x2a598](0x2a598.c) | `BlueToothModule::btPhoneIsMicMute` | 通过过程链接表转发对 BlueToothModule::btPhoneIsMicMute 的调用。 | 已注释 | — |
| [0x2a5a4](0x2a5a4.c) | `plt__ZN19BlueToothModuleImpl27BTPhoneIMPL_toggleHandsfreeEPv` | 0x2b846 的过程链接表入口，通过槽 0x696ac 转发到 BlueToothModuleImpl::BTPhoneIMPL\_toggleHandsfree(void\*)，本件定义在 0x3e53c。 | 已注释、重点复核 | resolved 0x2a5b0 通过 PLT 间接跳转 原入口警告：0x2a5b0 通过 PLT 间接跳转。该 PLT 槽在 .rel.plt 为重定位类型 R\_ARM\_JUMP\_SLOT，符号 \_ZN19BlueToothModuleImpl27BTPhoneIMPL\_toggleHandsfreeEPv 定义在同一 ELF 内（索引地址 0x3e53c，函数 BTPhoneIMPL\_toggleHandsfree，status written）。装载期由动态链接器按本地定义解析，静态即可定向；只有外部符号抢占才可能改指他处。原静态判定：重定位指向本件 0x3e53c，实际绑定由动态链接器决定 |
| [0x2a5b8](0x2a5b8.c) | `BlueToothModuleImpl::BTIMPL_GetHidConnectionState` | 通过过程链接表转发对 BlueToothModuleImpl::BTIMPL\_GetHidConnectionState 的调用。 | 已注释 | — |
| [0x2a5c4](0x2a5c4.c) | `QDebug::operator<<` | 通过过程链接表转发对 QDebug::operator&lt;&lt; 的调用。 | 已注释 | — |
| [0x2a5d4](0x2a5d4.c) | `QBasicAtomicOps<4>::ref<int>` | 通过过程链接表转发对 QBasicAtomicOps::ref 的调用。 | 已注释 | — |
| [0x2a5e0](0x2a5e0.c) | `BlueToothModule::savePlayerListInfo` | 通过过程链接表转发对 BlueToothModule::savePlayerListInfo 的调用。 | 已注释 | — |
| [0x2a5ec](0x2a5ec.c) | `btServicePhoneCbk::~btServicePhoneCbk` | 通过过程链接表转发对 btServicePhoneCbk::\~btServicePhoneCbk 的调用。 | 已注释 | — |
| [0x2a5fc](0x2a5fc.c) | `QBasicAtomicOps<4>::deref<int>` | 通过过程链接表转发对 QBasicAtomicOps::deref 的调用。 | 已注释 | — |
| [0x2a608](0x2a608.c) | `BlueToothModule::btGetLocalPreparationStatus` | 通过过程链接表转发对 BlueToothModule::btGetLocalPreparationStatus 的调用。 | 已注释 | — |
| [0x2a614](0x2a614.c) | `BlueToothModule::btSendMediaList` | 通过过程链接表转发对 BlueToothModule::btSendMediaList 的调用。 | 已注释 | — |
| [0x2a620](0x2a620.c) | `BlueToothModule::btSetAADenyConnection` | 通过过程链接表转发对 BlueToothModule::btSetAADenyConnection 的调用。 | 已注释 | — |
| [0x2a62c](0x2a62c.c) | `BlueToothModule::btAudioGetAudioStatus` | 通过过程链接表转发对 BlueToothModule::btAudioGetAudioStatus 的调用。 | 已注释 | — |
| [0x2a638](0x2a638.c) | `<EXTERNAL>::QObject::QObject` | 通过过程链接表转发对 QObject::QObject 的调用。 | 已注释 | — |
| [0x2a644](0x2a644.c) | `QMetaTypeId<BtConnState>::qt_metatype_id` | 通过过程链接表转发对 QMetaTypeId::qt\_metatype\_id 的调用。 | 已注释 | — |
| [0x2a650](0x2a650.c) | `BlueToothModule::btDisConnectProfileHfp` | 通过过程链接表转发对 BlueToothModule::btDisConnectProfileHfp 的调用。 | 已注释 | — |
| [0x2a65c](0x2a65c.c) | `QSharedPointer<spappframework::ImplicitRuleTrigger>::~QSharedPointer` | 通过过程链接表转发对 QSharedPointer::\~QSharedPointer 的调用。 | 已注释 | — |
| [0x2a668](0x2a668.c) | `BlueToothModule::btDisallowAudioDsp` | 通过过程链接表转发对 BlueToothModule::btDisallowAudioDsp 的调用。 | 已注释 | — |
| [0x2a674](0x2a674.c) | `BlueToothModule::btPhoneServiceStates` | 通过过程链接表转发对 BlueToothModule::btPhoneServiceStates 的调用。 | 已注释 | — |
| [0x2a680](0x2a680.c) | `QDebug::operator<<` | 通过过程链接表转发对 QDebug::operator&lt;&lt; 的调用。 | 已注释 | — |
| [0x2a68c](0x2a68c.c) | `BlueToothModule::btClearAADenyConnection` | 通过过程链接表转发对 BlueToothModule::btClearAADenyConnection 的调用。 | 已注释 | — |
| [0x2a698](0x2a698.c) | `<EXTERNAL>::spbt::BTCBK_Rfcomm::BTCBK_Rfcomm` | 通过过程链接表转发对 spbt::BTCBK\_Rfcomm::BTCBK\_Rfcomm 的调用。 | 已注释 | — |
| [0x2a6a4](0x2a6a4.c) | `<EXTERNAL>::QString::fromUtf8_helper` | 通过过程链接表转发对 QString::fromUtf8\_helper 的调用。 | 已注释 | — |
| [0x2a6b0](0x2a6b0.c) | `<EXTERNAL>::std::_Rb_tree_insert_and_rebalance` | 通过过程链接表转发对 std::\_Rb\_tree\_insert\_and\_rebalance 的调用。 | 已注释 | — |
| [0x2a6bc](0x2a6bc.c) | `BlueToothModule::setBTPairingAutoConfirm` | 通过过程链接表转发对 BlueToothModule::setBTPairingAutoConfirm 的调用。 | 已注释 | — |
| [0x2a6c8](0x2a6c8.c) | `<EXTERNAL>::AudioControl::setOutputSource` | 通过过程链接表转发对 AudioControl::setOutputSource 的调用。 | 已注释 | — |
| [0x2a6d4](0x2a6d4.c) | `BlueToothModuleImpl::BtConnStateSwitchToAP` | 通过过程链接表转发对 BlueToothModuleImpl::BtConnStateSwitchToAP 的调用。 | 已注释 | — |
| [0x2a6e4](0x2a6e4.c) | `BlueToothModuleImpl::BTIMPL_SetScanModeDiscoverable` | 通过过程链接表转发对 BlueToothModuleImpl::BTIMPL\_SetScanModeDiscoverable 的调用。 | 已注释 | — |
| [0x2a6f0](0x2a6f0.c) | `write_buf_to_file` | 通过过程链接表转发对 write\_buf\_to\_file 的调用。 | 已注释 | — |
| [0x2a700](0x2a700.c) | `BlueToothModuleImpl::BTIMPL_SetScanModeConnectable` | 通过过程链接表转发对 BlueToothModuleImpl::BTIMPL\_SetScanModeConnectable 的调用。 | 已注释 | — |
| [0x2a70c](0x2a70c.c) | `BlueToothModule::enableBtRingtone` | 通过过程链接表转发对 BlueToothModule::enableBtRingtone 的调用。 | 已注释 | — |
| [0x2a718](0x2a718.c) | `BlueToothModule::btIsDiscovering` | 通过过程链接表转发对 BlueToothModule::btIsDiscovering 的调用。 | 已注释 | — |
| [0x2a724](0x2a724.c) | `plt__ZN19BlueToothModuleImpl38BTPhoneIMPL_deactivateVoiceRecognitionEPv` | 0x2b83a 的过程链接表入口，通过槽 0x69724 转发到 BlueToothModuleImpl::BTPhoneIMPL\_deactivateVoiceRecognition(void\*)，本件定义在 0x3e400。 | 已注释、重点复核 | resolved 0x2a730 通过 PLT 间接跳转 原入口警告：0x2a730 通过 PLT 间接跳转。该 PLT 槽在 .rel.plt 为重定位类型 R\_ARM\_JUMP\_SLOT，符号 \_ZN19BlueToothModuleImpl38BTPhoneIMPL\_deactivateVoiceRecognitionEPv 定义在同一 ELF 内（索引地址 0x3e400，函数 BTPhoneIMPL\_deactivateVoiceRecognition，status written）。装载期由动态链接器按本地定义解析，静态即可定向；只有外部符号抢占才可能改指他处。原静态判定：重定位指向本件 0x3e400，实际绑定由动态链接器决定 |
| [0x2a734](0x2a734.c) | `QByteArray::~QByteArray` | 通过过程链接表转发对 QByteArray::\~QByteArray 的调用。 | 已注释 | — |
| [0x2a740](0x2a740.c) | `<EXTERNAL>::QObject::connect` | 通过过程链接表转发对 QObject::connect 的调用。 | 已注释 | — |
| [0x2a74c](0x2a74c.c) | `BlueToothModule::btserverisReady` | 通过过程链接表转发对 BlueToothModule::btserverisReady 的调用。 | 已注释 | — |
| [0x2a758](0x2a758.c) | `BlueToothModule::IsBtServiceEable` | 通过过程链接表转发对 BlueToothModule::IsBtServiceEable 的调用。 | 已注释 | — |
| [0x2a764](0x2a764.c) | `BlueToothModuleImpl::resetConfig` | 通过过程链接表转发对 BlueToothModuleImpl::resetConfig 的调用。 | 已注释 | — |
| [0x2a770](0x2a770.c) | `qRegisterNormalizedMetaType<std::vector<unsigned_char,std::allocator<unsigned_char>>>` | 通过过程链接表转发对 qRegisterNormalizedMetaType 的调用。 | 已注释 | — |
| [0x2a77c](0x2a77c.c) | `BtPhoneModule::clearCallTimeInfo` | 通过过程链接表转发对 BtPhoneModule::clearCallTimeInfo 的调用。 | 已注释 | — |
| [0x2a788](0x2a788.c) | `QString::operator=` | 通过过程链接表转发对 QString::operator= 的调用。 | 已注释 | — |
| [0x2a794](0x2a794.c) | `BlueToothModule::bleGattResponseToAppResult` | 通过过程链接表转发对 BlueToothModule::bleGattResponseToAppResult 的调用。 | 已注释 | — |
| [0x2a7a0](0x2a7a0.c) | `BlueToothModule::callChangeCheckCPCallState` | 通过过程链接表转发对 BlueToothModule::callChangeCheckCPCallState 的调用。 | 已注释 | — |
| [0x2a7ac](0x2a7ac.c) | `plt__ZN19BlueToothModuleImpl22BTPhoneIMPL_rejectCallEPv` | 0x2b822 的过程链接表入口，通过槽 0x69750 转发到 BlueToothModuleImpl::BTPhoneIMPL\_rejectCall(void\*)，本件定义在 0x3df10。 | 已注释、重点复核 | resolved 0x2a7b8 通过 PLT 间接跳转 原入口警告：0x2a7b8 通过 PLT 间接跳转。该 PLT 槽在 .rel.plt 为重定位类型 R\_ARM\_JUMP\_SLOT，符号 \_ZN19BlueToothModuleImpl22BTPhoneIMPL\_rejectCallEPv 定义在同一 ELF 内（索引地址 0x3df10，函数 BTPhoneIMPL\_rejectCall，status written）。装载期由动态链接器按本地定义解析，静态即可定向；只有外部符号抢占才可能改指他处。原静态判定：重定位指向本件 0x3df10，实际绑定由动态链接器决定 |
| [0x2a7bc](0x2a7bc.c) | `plt__ZN19BlueToothModuleImpl29BTAudioIMPL_getAvrcpMusicInfoEPv` | 0x2b90c 的过程链接表入口，通过槽 0x69754 转发到 BlueToothModuleImpl::BTAudioIMPL\_getAvrcpMusicInfo(void\*)，本件定义在 0x3f598。 | 已注释、重点复核 | resolved 0x2a7c8 通过 PLT 间接跳转 原入口警告：0x2a7c8 通过 PLT 间接跳转。该 PLT 槽在 .rel.plt 为重定位类型 R\_ARM\_JUMP\_SLOT，符号 \_ZN19BlueToothModuleImpl29BTAudioIMPL\_getAvrcpMusicInfoEPv 定义在同一 ELF 内（索引地址 0x3f598，函数 BTAudioIMPL\_getAvrcpMusicInfo，status written）。装载期由动态链接器按本地定义解析，静态即可定向；只有外部符号抢占才可能改指他处。原静态判定：重定位指向本件 0x3f598，实际绑定由动态链接器决定 |
| [0x2a7cc](0x2a7cc.c) | `<EXTERNAL>::fwrite` | 通过过程链接表转发对 fwrite 的调用。 | 已注释 | — |
| [0x2a7d8](0x2a7d8.c) | `DeviceListBluetooth::isBtProfileDisconnectedExcept` | 通过过程链接表转发对 DeviceListBluetooth::isBtProfileDisconnectedExcept 的调用。 | 已注释 | — |
| [0x2a7e4](0x2a7e4.c) | `BlueToothModule::btRegHidDescriptor` | 通过过程链接表转发对 BlueToothModule::btRegHidDescriptor 的调用。 | 已注释 | — |
| [0x2a7f0](0x2a7f0.c) | `plt__ZN19BlueToothModuleImpl23BTAudioIMPL_PlayControlEPv27BtModuleAduioControlCommand` | 0x2b8e2 的过程链接表入口，通过槽 0x69764 转发到 BlueToothModuleImpl::BTAudioIMPL\_PlayControl(void\*, BtModuleAduioControlCommand)，本件定义在 0x3f174。 | 已注释、重点复核 | resolved 0x2a7fc 通过 PLT 间接跳转 原入口警告：0x2a7fc 通过 PLT 间接跳转。该 PLT 槽在 .rel.plt 为重定位类型 R\_ARM\_JUMP\_SLOT，符号 \_ZN19BlueToothModuleImpl23BTAudioIMPL\_PlayControlEPv27BtModuleAduioControlCommand 定义在同一 ELF 内（索引地址 0x3f174，函数 BTAudioIMPL\_PlayControl，status written）。装载期由动态链接器按本地定义解析，静态即可定向；只有外部符号抢占才可能改指他处。原静态判定：重定位指向本件 0x3f174，实际绑定由动态链接器决定 |
| [0x2a810](0x2a810.c) | `<EXTERNAL>::memcpy` | 通过过程链接表转发对 memcpy 的调用。 | 已注释 | — |
| [0x2a81c](0x2a81c.c) | `BlueToothModuleImpl::serviceInit` | 通过过程链接表转发对 BlueToothModuleImpl::serviceInit 的调用。 | 已注释 | — |
| [0x2a828](0x2a828.c) | `<EXTERNAL>::__cxa_end_catch` | 通过过程链接表转发对 \_\_cxa\_end\_catch 的调用。 | 已注释 | — |
| [0x2a834](0x2a834.c) | `QSharedPointer<QStringList>::~QSharedPointer` | 通过过程链接表转发对 QSharedPointer::\~QSharedPointer 的调用。 | 已注释 | — |
| [0x2a840](0x2a840.c) | `btServiceConCbk::btServiceConCbk` | 通过过程链接表转发对 btServiceConCbk::btServiceConCbk 的调用。 | 已注释 | — |
| [0x2a84c](0x2a84c.c) | `plt__ZN19BlueToothModuleImpl18BTIMPL_AllowHfpDspEv` | 0x2b794 的过程链接表入口，通过槽 0x69780 转发到 BlueToothModuleImpl::BTIMPL\_AllowHfpDsp()，本件定义在 0x36b7c。 | 已注释、重点复核 | resolved 0x2a858 通过 PLT 间接跳转 原入口警告：0x2a858 通过 PLT 间接跳转。该 PLT 槽在 .rel.plt 为重定位类型 R\_ARM\_JUMP\_SLOT，符号 \_ZN19BlueToothModuleImpl18BTIMPL\_AllowHfpDspEv 定义在同一 ELF 内（索引地址 0x36b7c，函数 BTIMPL\_AllowHfpDsp，status written）。装载期由动态链接器按本地定义解析，静态即可定向；只有外部符号抢占才可能改指他处。原静态判定：重定位指向本件 0x36b7c，实际绑定由动态链接器决定 |
| [0x2a85c](0x2a85c.c) | `QMetaTypeId<BtCallEvent>::qt_metatype_id` | 通过过程链接表转发对 QMetaTypeId::qt\_metatype\_id 的调用。 | 已注释 | — |
| [0x2a868](0x2a868.c) | `<EXTERNAL>::spbt::SPBlueTooth::GetInstance` | 通过过程链接表转发对 spbt::SPBlueTooth::GetInstance 的调用。 | 已注释 | — |
| [0x2a874](0x2a874.c) | `QtPrivate::ValueTypeIsMetaType<std::vector<unsigned_char,std::allocator<unsigned_char>>,true>::registerConverter` | 通过过程链接表转发对 QtPrivate::ValueTypeIsMetaType::registerConverter 的调用。 | 已注释 | — |
| [0x2a880](0x2a880.c) | `<EXTERNAL>::__cxa_guard_release` | 通过过程链接表转发对 \_\_cxa\_guard\_release 的调用。 | 已注释 | — |
| [0x2a89c](0x2a89c.c) | `BlueToothModule::SendBleSoundEffectCrcCheck` | 通过过程链接表转发对 BlueToothModule::SendBleSoundEffectCrcCheck 的调用。 | 已注释 | — |
| [0x2a8a8](0x2a8a8.c) | `<EXTERNAL>::QByteArray::append` | 通过过程链接表转发对 QByteArray::append 的调用。 | 已注释 | — |
| [0x2a8b4](0x2a8b4.c) | `<EXTERNAL>::strlen` | 通过过程链接表转发对 strlen 的调用。 | 已注释 | — |
| [0x2a8c0](0x2a8c0.c) | `BlueToothModule::btPhoneDeactivateVoiceRecognition` | 通过过程链接表转发对 BlueToothModule::btPhoneDeactivateVoiceRecognition 的调用。 | 已注释 | — |
| [0x2a8dc](0x2a8dc.c) | `plt__ZN19BlueToothModuleImpl21BTIMPL_DisallowHfpDspEv` | 0x2b79a 的过程链接表入口，通过槽 0x697ac 转发到 BlueToothModuleImpl::BTIMPL\_DisallowHfpDsp()，本件定义在 0x36b80。 | 已注释、重点复核 | resolved 0x2a8e8 通过 PLT 间接跳转 原入口警告：0x2a8e8 通过 PLT 间接跳转。该 PLT 槽在 .rel.plt 为重定位类型 R\_ARM\_JUMP\_SLOT，符号 \_ZN19BlueToothModuleImpl21BTIMPL\_DisallowHfpDspEv 定义在同一 ELF 内（索引地址 0x36b80，函数 BTIMPL\_DisallowHfpDsp，status written）。装载期由动态链接器按本地定义解析，静态即可定向；只有外部符号抢占才可能改指他处。原静态判定：重定位指向本件 0x36b80，实际绑定由动态链接器决定 |
| [0x2a8ec](0x2a8ec.c) | `BtCallStatusConText::setCurretStatus` | 通过过程链接表转发对 BtCallStatusConText::setCurretStatus 的调用。 | 已注释 | — |
| [0x2a8f8](0x2a8f8.c) | `QSharedPointer<SysEvent>::~QSharedPointer` | 通过过程链接表转发对 QSharedPointer::\~QSharedPointer 的调用。 | 已注释 | — |
| [0x2a904](0x2a904.c) | `BlueToothModule::setAutoAcceptParingReq` | 通过过程链接表转发对 BlueToothModule::setAutoAcceptParingReq 的调用。 | 已注释 | — |
| [0x2a910](0x2a910.c) | `BlueToothModule::btAudioDoNextGroup` | 通过过程链接表转发对 BlueToothModule::btAudioDoNextGroup 的调用。 | 已注释 | — |
| [0x2a91c](0x2a91c.c) | `BlueToothModule::btSendChangePathResult` | 通过过程链接表转发对 BlueToothModule::btSendChangePathResult 的调用。 | 已注释 | — |
| [0x2a928](0x2a928.c) | `BlueToothModule::btPhonebookLoadPhoneBookData` | 通过过程链接表转发对 BlueToothModule::btPhonebookLoadPhoneBookData 的调用。 | 已注释 | — |
| [0x2a934](0x2a934.c) | `BlueToothModule::btPhoneDial` | 通过过程链接表转发对 BlueToothModule::btPhoneDial 的调用。 | 已注释 | — |
| [0x2a940](0x2a940.c) | `DeviceListBluetooth::disconnectdevice` | 通过过程链接表转发对 DeviceListBluetooth::disconnectdevice 的调用。 | 已注释 | — |
| [0x2a94c](0x2a94c.c) | `DeviceListBluetooth::getPairedDevice` | 通过过程链接表转发对 DeviceListBluetooth::getPairedDevice 的调用。 | 已注释 | — |
| [0x2a958](0x2a958.c) | `BlueToothModule::btSendPlayerList` | 通过过程链接表转发对 BlueToothModule::btSendPlayerList 的调用。 | 已注释 | — |
| [0x2a964](0x2a964.c) | `BlueToothModule::btPhonegetScoSamplingRate` | 通过过程链接表转发对 BlueToothModule::btPhonegetScoSamplingRate 的调用。 | 已注释 | — |
| [0x2a970](0x2a970.c) | `<EXTERNAL>::fclose` | 通过过程链接表转发对 fclose 的调用。 | 已注释 | — |
| [0x2a97c](0x2a97c.c) | `<EXTERNAL>::QObject::startTimer` | 通过过程链接表转发对 QObject::startTimer 的调用。 | 已注释 | — |
| [0x2a988](0x2a988.c) | `plt__ZN19BlueToothModuleImpl32BTPhoneIMPL_isHistoryDownloadingEv` | 0x2b7e0 的过程链接表入口，通过槽 0x697e4 转发到 BlueToothModuleImpl::BTPhoneIMPL\_isHistoryDownloading()，本件定义在 0x3d1a8。 | 已注释、重点复核 | resolved 0x2a994 通过 PLT 间接跳转 原入口警告：0x2a994 通过 PLT 间接跳转。该 PLT 槽在 .rel.plt 为重定位类型 R\_ARM\_JUMP\_SLOT，符号 \_ZN19BlueToothModuleImpl32BTPhoneIMPL\_isHistoryDownloadingEv 定义在同一 ELF 内（索引地址 0x3d1a8，函数 BTPhoneIMPL\_isHistoryDownloading，status written）。装载期由动态链接器按本地定义解析，静态即可定向；只有外部符号抢占才可能改指他处。原静态判定：重定位指向本件 0x3d1a8，实际绑定由动态链接器决定 |
| [0x2a998](0x2a998.c) | `DeviceListBluetooth::deleteBtDevice` | 通过过程链接表转发对 DeviceListBluetooth::deleteBtDevice 的调用。 | 已注释 | — |
| [0x2a9a4](0x2a9a4.c) | `BlueToothModule::btSendShuffleValue` | 通过过程链接表转发对 BlueToothModule::btSendShuffleValue 的调用。 | 已注释 | — |
| [0x2a9b0](0x2a9b0.c) | `std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::~_Vector_base` | 通过过程链接表转发对 std::\_Vector\_base::\~\_Vector\_base 的调用。 | 已注释 | — |
| [0x2a9b4](0x2a9b4.c) | `std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::~_Vector_base` | 通过过程链接表转发对 std::\_Vector\_base::\~\_Vector\_base 的调用。 | 已注释 | — |
| [0x2a9c0](0x2a9c0.c) | `btServiceRfcommCbk::btServiceRfcommCbk` | 通过过程链接表转发对 btServiceRfcommCbk::btServiceRfcommCbk 的调用。 | 已注释 | — |
| [0x2a9cc](0x2a9cc.c) | `<EXTERNAL>::sprintf` | 通过过程链接表转发对 sprintf 的调用。 | 已注释 | — |
| [0x2a9d8](0x2a9d8.c) | `BlueToothModule::final` | 通过过程链接表转发对 BlueToothModule::final 的调用。 | 已注释 | — |
| [0x2a9e4](0x2a9e4.c) | `BlueToothModule::btCreateBond` | 通过过程链接表转发对 BlueToothModule::btCreateBond 的调用。 | 已注释 | — |
| [0x2a9f0](0x2a9f0.c) | `BlueToothModule::BTGetLocalNameToOtherModule` | 通过过程链接表转发对 BlueToothModule::BTGetLocalNameToOtherModule 的调用。 | 已注释 | — |
| [0x2a9fc](0x2a9fc.c) | `BlueToothModule::btAudioPlayStatusChange` | 通过过程链接表转发对 BlueToothModule::btAudioPlayStatusChange 的调用。 | 已注释 | — |
| [0x2aa08](0x2aa08.c) | `plt__ZN19BlueToothModuleImpl16BTPhoneIMPL_dialEPvPc` | 0x2b810 的过程链接表入口，通过槽 0x6980c 转发到 BlueToothModuleImpl::BTPhoneIMPL\_dial(void\*, char\*)，本件定义在 0x3dba4。 | 已注释、重点复核 | resolved 0x2aa14 通过 PLT 间接跳转 原入口警告：0x2aa14 通过 PLT 间接跳转。该 PLT 槽在 .rel.plt 为重定位类型 R\_ARM\_JUMP\_SLOT，符号 \_ZN19BlueToothModuleImpl16BTPhoneIMPL\_dialEPvPc 定义在同一 ELF 内（索引地址 0x3dba4，函数 BTPhoneIMPL\_dial，status written）。装载期由动态链接器按本地定义解析，静态即可定向；只有外部符号抢占才可能改指他处。原静态判定：重定位指向本件 0x3dba4，实际绑定由动态链接器决定 |
| [0x2aa18](0x2aa18.c) | `<EXTERNAL>::std::_Rb_tree_decrement` | 通过过程链接表转发对 std::\_Rb\_tree\_decrement 的调用。 | 已注释 | — |
| [0x2aa24](0x2aa24.c) | `BlueToothModuleImpl::btAudioSendCmdNormalAuto` | 通过过程链接表转发对 BlueToothModuleImpl::btAudioSendCmdNormalAuto 的调用。 | 已注释 | — |
| [0x2aa40](0x2aa40.c) | `QSharedPointer<QStringList>::QSharedPointer` | 通过过程链接表转发对 QSharedPointer::QSharedPointer 的调用。 | 已注释 | — |
| [0x2aa4c](0x2aa4c.c) | `<EXTERNAL>::spbt::BTSrvCBK_Connection::BTSrvCBK_Connection` | 通过过程链接表转发对 spbt::BTSrvCBK\_Connection::BTSrvCBK\_Connection 的调用。 | 已注释 | — |
| [0x2aa58](0x2aa58.c) | `BlueToothModule::devicelistview_AADisconnectAllProfileExceptRfcomm` | 通过过程链接表转发对 BlueToothModule::devicelistview\_AADisconnectAllProfileExceptRfcomm 的调用。 | 已注释 | — |
| [0x2aa68](0x2aa68.c) | `QList<_BTAddr>::detach_helper` | 通过过程链接表转发对 QList::detach\_helper 的调用。 | 已注释 | — |
| [0x2aa74](0x2aa74.c) | `<EXTERNAL>::__dynamic_cast` | 通过过程链接表转发对 \_\_dynamic\_cast 的调用。 | 已注释 | — |
| [0x2aa80](0x2aa80.c) | `std::__shared_count<(__gnu_cxx::_Lock_policy)2>::~__shared_count` | 通过过程链接表转发对 std::\_\_shared\_count::\~\_\_shared\_count 的调用。 | 已注释 | — |
| [0x2aa8c](0x2aa8c.c) | `<EXTERNAL>::QMetaObject::normalizedType` | 通过过程链接表转发对 QMetaObject::normalizedType 的调用。 | 已注释 | — |
| [0x2aa98](0x2aa98.c) | `BlueToothModule::btAutoConnectionAddr` | 通过过程链接表转发对 BlueToothModule::btAutoConnectionAddr 的调用。 | 已注释 | — |
| [0x2aaa4](0x2aaa4.c) | `<EXTERNAL>::QMutex::unlock` | 通过过程链接表转发对 QMutex::unlock 的调用。 | 已注释 | — |
| [0x2aab0](0x2aab0.c) | `plt__ZN19BlueToothModuleImpl44BTAudioIMPL_isAvrcp14BrowsingChanelSupportedEPv` | 0x2b8ee 的过程链接表入口，通过槽 0x69840 转发到 BlueToothModuleImpl::BTAudioIMPL\_isAvrcp14BrowsingChanelSupported(void\*)，本件定义在 0x36b88。 | 已注释、重点复核 | resolved 0x2aabc 通过 PLT 间接跳转 原入口警告：0x2aabc 通过 PLT 间接跳转。该 PLT 槽在 .rel.plt 为重定位类型 R\_ARM\_JUMP\_SLOT，符号 \_ZN19BlueToothModuleImpl44BTAudioIMPL\_isAvrcp14BrowsingChanelSupportedEPv 定义在同一 ELF 内（索引地址 0x36b88，函数 BTAudioIMPL\_isAvrcp14BrowsingChanelSupported，status written）。装载期由动态链接器按本地定义解析，静态即可定向；只有外部符号抢占才可能改指他处。原静态判定：重定位指向本件 0x36b88，实际绑定由动态链接器决定 |
| [0x2aac0](0x2aac0.c) | `BtPhoneModule::BtPhoneModule` | 通过过程链接表转发对 BtPhoneModule::BtPhoneModule 的调用。 | 已注释 | — |
| [0x2aacc](0x2aacc.c) | `BlueToothModule::ruleTriggerPhoneNewCall` | 通过过程链接表转发对 BlueToothModule::ruleTriggerPhoneNewCall 的调用。 | 已注释 | — |
| [0x2aad8](0x2aad8.c) | `<EXTERNAL>::QMetaType::registerNormalizedType` | 通过过程链接表转发对 QMetaType::registerNormalizedType 的调用。 | 已注释 | — |
| [0x2aae4](0x2aae4.c) | `<EXTERNAL>::AudioControl::getInstance` | 通过过程链接表转发对 AudioControl::getInstance 的调用。 | 已注释 | — |
| [0x2ab00](0x2ab00.c) | `BlueToothModule::btAudioDoFolderDown` | 通过过程链接表转发对 BlueToothModule::btAudioDoFolderDown 的调用。 | 已注释 | — |
| [0x2ab0c](0x2ab0c.c) | `<EXTERNAL>::QTextStream::operator<<` | 通过过程链接表转发对 QTextStream::operator&lt;&lt; 的调用。 | 已注释 | — |
| [0x2ab18](0x2ab18.c) | `BlueToothModule::btClearIMDenyConnection` | 通过过程链接表转发对 BlueToothModule::btClearIMDenyConnection 的调用。 | 已注释 | — |
| [0x2ab24](0x2ab24.c) | `<EXTERNAL>::std::__throw_length_error` | 通过过程链接表转发对 std::\_\_throw\_length\_error 的调用。 | 已注释 | — |
| [0x2ab30](0x2ab30.c) | `QWeakPointer<QObject>::~QWeakPointer` | 通过过程链接表转发对 QWeakPointer::\~QWeakPointer 的调用。 | 已注释 | — |
| [0x2ab4c](0x2ab4c.c) | `<EXTERNAL>::QVariant::QVariant` | 通过过程链接表转发对 QVariant::QVariant 的调用。 | 已注释 | — |
| [0x2ab58](0x2ab58.c) | `<EXTERNAL>::strcmp` | 通过过程链接表转发对 strcmp 的调用。 | 已注释 | — |
| [0x2ab64](0x2ab64.c) | `QMetaTypeId<BtProfileType>::qt_metatype_id` | 通过过程链接表转发对 QMetaTypeId::qt\_metatype\_id 的调用。 | 已注释 | — |
| [0x2ab70](0x2ab70.c) | `BlueToothModule::btSendPhonebookdown` | 通过过程链接表转发对 BlueToothModule::btSendPhonebookdown 的调用。 | 已注释 | — |
| [0x2ab7c](0x2ab7c.c) | `BlueToothModule::devcelistview_disconnect` | 通过过程链接表转发对 BlueToothModule::devcelistview\_disconnect 的调用。 | 已注释 | — |
| [0x2ab88](0x2ab88.c) | `BlueToothModule::btPhoneChangeSCOChannel` | 通过过程链接表转发对 BlueToothModule::btPhoneChangeSCOChannel 的调用。 | 已注释 | — |
| [0x2ab94](0x2ab94.c) | `BlueToothModule::btSendSetCurrentPlayerResult` | 通过过程链接表转发对 BlueToothModule::btSendSetCurrentPlayerResult 的调用。 | 已注释 | — |
| [0x2aba0](0x2aba0.c) | `<EXTERNAL>::std::__cxx11::string::string` | 通过过程链接表转发对 std::\_\_cxx11::string::string 的调用。 | 已注释 | — |
| [0x2abac](0x2abac.c) | `<EXTERNAL>::QVariant::toBool` | 通过过程链接表转发对 QVariant::toBool 的调用。 | 已注释 | — |
| [0x2abb8](0x2abb8.c) | `<EXTERNAL>::PlatformControl::getInstance` | 通过过程链接表转发对 PlatformControl::getInstance 的调用。 | 已注释 | — |
| [0x2abc4](0x2abc4.c) | `<EXTERNAL>::std::__cxx11::string::_M_create` | 通过过程链接表转发对 std::\_\_cxx11::string::\_M\_create 的调用。 | 已注释 | — |
| [0x2abd0](0x2abd0.c) | `BlueToothModule::btConnectProfilePbap` | 通过过程链接表转发对 BlueToothModule::btConnectProfilePbap 的调用。 | 已注释 | — |
| [0x2abdc](0x2abdc.c) | `BlueToothModule::btPhoneHangupCall` | 通过过程链接表转发对 BlueToothModule::btPhoneHangupCall 的调用。 | 已注释 | — |
| [0x2abe8](0x2abe8.c) | `QMetaTypeId<BtVrEvent>::qt_metatype_id` | 通过过程链接表转发对 QMetaTypeId::qt\_metatype\_id 的调用。 | 已注释 | — |
| [0x2abf4](0x2abf4.c) | `plt__ZN19BlueToothModuleImpl29BTPhoneIMPL_isCallProgressingEv` | 0x2b7d4 的过程链接表入口，通过槽 0x698a8 转发到 BlueToothModuleImpl::BTPhoneIMPL\_isCallProgressing()，本件定义在 0x3d040。 | 已注释、重点复核 | resolved 0x2ac00 通过 PLT 间接跳转 原入口警告：0x2ac00 通过 PLT 间接跳转。该 PLT 槽在 .rel.plt 为重定位类型 R\_ARM\_JUMP\_SLOT，符号 \_ZN19BlueToothModuleImpl29BTPhoneIMPL\_isCallProgressingEv 定义在同一 ELF 内（索引地址 0x3d040，函数 BTPhoneIMPL\_isCallProgressing，status written）。装载期由动态链接器按本地定义解析，静态即可定向；只有外部符号抢占才可能改指他处。原静态判定：重定位指向本件 0x3d040，实际绑定由动态链接器决定 |
| [0x2ac08](0x2ac08.c) | `BlueToothModule::btPhoneVRStatesChange` | 通过过程链接表转发对 BlueToothModule::btPhoneVRStatesChange 的调用。 | 已注释 | — |
| [0x2ac14](0x2ac14.c) | `<EXTERNAL>::QObject::~QObject` | 通过过程链接表转发对 QObject::\~QObject 的调用。 | 已注释 | — |
| [0x2ac20](0x2ac20.c) | `BlueToothModule::btPhoneClearRingtone` | 通过过程链接表转发对 BlueToothModule::btPhoneClearRingtone 的调用。 | 已注释 | — |
| [0x2ac2c](0x2ac2c.c) | `plt__ZN19BlueToothModuleImpl24BTAudioIMPL_doSearchSongEPvPct` | 0x2b99c 的过程链接表入口，通过槽 0x698b8 转发到 BlueToothModuleImpl::BTAudioIMPL\_doSearchSong(void\*, char\*, unsigned short)，本件定义在 0x3fd10。 | 已注释、重点复核 | resolved 0x2ac38 通过 PLT 间接跳转 原入口警告：0x2ac38 通过 PLT 间接跳转。该 PLT 槽在 .rel.plt 为重定位类型 R\_ARM\_JUMP\_SLOT，符号 \_ZN19BlueToothModuleImpl24BTAudioIMPL\_doSearchSongEPvPct 定义在同一 ELF 内（索引地址 0x3fd10，函数 BTAudioIMPL\_doSearchSong，status written）。装载期由动态链接器按本地定义解析，静态即可定向；只有外部符号抢占才可能改指他处。原静态判定：重定位指向本件 0x3fd10，实际绑定由动态链接器决定 |
| [0x2ac3c](0x2ac3c.c) | `BlueToothModule::btPhoneGetIncomingCallPhone` | 通过过程链接表转发对 BlueToothModule::btPhoneGetIncomingCallPhone 的调用。 | 已注释 | — |
| [0x2ac48](0x2ac48.c) | `BlueToothModule::btServiceEventComing` | 通过过程链接表转发对 BlueToothModule::btServiceEventComing 的调用。 | 已注释 | — |
| [0x2ac54](0x2ac54.c) | `plt__ZN19BlueToothModuleImpl19ResponseToAppResultEh` | 0x2b9fc 的过程链接表入口，通过槽 0x698c4 转发到 BlueToothModuleImpl::ResponseToAppResult(unsigned char)，本件定义在 0x38e88。 | 已注释、重点复核 | resolved 0x2ac60 通过 PLT 间接跳转 原入口警告：0x2ac60 通过 PLT 间接跳转。该 PLT 槽在 .rel.plt 为重定位类型 R\_ARM\_JUMP\_SLOT，符号 \_ZN19BlueToothModuleImpl19ResponseToAppResultEh 定义在同一 ELF 内（索引地址 0x38e88，函数 ResponseToAppResult，status written）。装载期由动态链接器按本地定义解析，静态即可定向；只有外部符号抢占才可能改指他处。原静态判定：重定位指向本件 0x38e88，实际绑定由动态链接器决定 |
| [0x2ac64](0x2ac64.c) | `BlueToothModule::btSendTrackChange` | 通过过程链接表转发对 BlueToothModule::btSendTrackChange 的调用。 | 已注释 | — |
| [0x2ac70](0x2ac70.c) | `<EXTERNAL>::fopen64` | 通过过程链接表转发对 fopen64 的调用。 | 已注释 | — |
| [0x2ac7c](0x2ac7c.c) | `<EXTERNAL>::memcmp` | 通过过程链接表转发对 memcmp 的调用。 | 已注释 | — |
| [0x2ac88](0x2ac88.c) | `plt__ZN19BlueToothModuleImpl21BTPhoneIMPL_PressDtmfEPvc` | 0x2b816 的过程链接表入口，通过槽 0x698d4 转发到 BlueToothModuleImpl::BTPhoneIMPL\_PressDtmf(void\*, char)，本件定义在 0x3dccc。 | 已注释、重点复核 | resolved 0x2ac94 通过 PLT 间接跳转 原入口警告：0x2ac94 通过 PLT 间接跳转。该 PLT 槽在 .rel.plt 为重定位类型 R\_ARM\_JUMP\_SLOT，符号 \_ZN19BlueToothModuleImpl21BTPhoneIMPL\_PressDtmfEPvc 定义在同一 ELF 内（索引地址 0x3dccc，函数 BTPhoneIMPL\_PressDtmf，status written）。装载期由动态链接器按本地定义解析，静态即可定向；只有外部符号抢占才可能改指他处。原静态判定：重定位指向本件 0x3dccc，实际绑定由动态链接器决定 |
| [0x2ac98](0x2ac98.c) | `BlueToothModule::btCheckHidConnected` | 通过过程链接表转发对 BlueToothModule::btCheckHidConnected 的调用。 | 已注释 | — |
| [0x2aca4](0x2aca4.c) | `BlueToothModule::releasePhoneSource` | 通过过程链接表转发对 BlueToothModule::releasePhoneSource 的调用。 | 已注释 | — |
| [0x2acb0](0x2acb0.c) | `BlueToothModule::btDisConnectProfilePbap` | 通过过程链接表转发对 BlueToothModule::btDisConnectProfilePbap 的调用。 | 已注释 | — |
| [0x2acbc](0x2acbc.c) | `BlueToothModuleImpl::BTPhonebookIMPL_loadHistoryLogData` | 通过过程链接表转发对 BlueToothModuleImpl::BTPhonebookIMPL\_loadHistoryLogData 的调用。 | 已注释 | — |
| [0x2acc8](0x2acc8.c) | `<EXTERNAL>::__cxa_end_cleanup` | 通过过程链接表转发对 \_\_cxa\_end\_cleanup 的调用。 | 已注释 | — |
| [0x2acd4](0x2acd4.c) | `<EXTERNAL>::spappframework::ModuleProperty::ModuleProperty` | 通过过程链接表转发对 spappframework::ModuleProperty::ModuleProperty 的调用。 | 已注释 | — |
| [0x2ace0](0x2ace0.c) | `plt__ZN19BlueToothModuleImpl23BTIMPL_DisallowAudioDspEv` | 0x2b78e 的过程链接表入口，通过槽 0x698f0 转发到 BlueToothModuleImpl::BTIMPL\_DisallowAudioDsp()，本件定义在 0x36b78。 | 已注释、重点复核 | resolved 0x2acec 通过 PLT 间接跳转 原入口警告：0x2acec 通过 PLT 间接跳转。该 PLT 槽在 .rel.plt 为重定位类型 R\_ARM\_JUMP\_SLOT，符号 \_ZN19BlueToothModuleImpl23BTIMPL\_DisallowAudioDspEv 定义在同一 ELF 内（索引地址 0x36b78，函数 BTIMPL\_DisallowAudioDsp，status written）。装载期由动态链接器按本地定义解析，静态即可定向；只有外部符号抢占才可能改指他处。原静态判定：重定位指向本件 0x36b78，实际绑定由动态链接器决定 |
| [0x2acf0](0x2acf0.c) | `BlueToothModule::saveBondStatus` | 通过过程链接表转发对 BlueToothModule::saveBondStatus 的调用。 | 已注释 | — |
| [0x2acfc](0x2acfc.c) | `BlueToothModule::btSendUidChange` | 通过过程链接表转发对 BlueToothModule::btSendUidChange 的调用。 | 已注释 | — |
| [0x2ad08](0x2ad08.c) | `<EXTERNAL>::QByteArray::reallocData` | 通过过程链接表转发对 QByteArray::reallocData 的调用。 | 已注释 | — |
| [0x2ad14](0x2ad14.c) | `BlueToothModuleImpl::init_spp_uuid` | 通过过程链接表转发对 BlueToothModuleImpl::init\_spp\_uuid 的调用。 | 已注释 | — |
| [0x2ad20](0x2ad20.c) | `BlueToothModule::btConnectProfileSpp` | 通过过程链接表转发对 BlueToothModule::btConnectProfileSpp 的调用。 | 已注释 | — |
| [0x2ad2c](0x2ad2c.c) | `btServicePhonebookCbk::~btServicePhonebookCbk` | 通过过程链接表转发对 btServicePhonebookCbk::\~btServicePhonebookCbk 的调用。 | 已注释 | — |
| [0x2ad38](0x2ad38.c) | `QString::~QString` | 通过过程链接表转发对 QString::\~QString 的调用。 | 已注释 | — |
| [0x2ad44](0x2ad44.c) | `<EXTERNAL>::QByteArray::QByteArray` | 通过过程链接表转发对 QByteArray::QByteArray 的调用。 | 已注释 | — |
| [0x2ad60](0x2ad60.c) | `plt__ZN19BlueToothModuleImpl30BTPhoneIMPL_getScoSamplingRateEPvPN4spbt15BTScoSampleRateE` | 0x2b840 的过程链接表入口，通过槽 0x69918 转发到 BlueToothModuleImpl::BTPhoneIMPL\_getScoSamplingRate(void\*, spbt::BTScoSampleRate\*)，本件定义在 0x3eed8。 | 已注释、重点复核 | resolved 0x2ad6c 通过 PLT 间接跳转 原入口警告：0x2ad6c 通过 PLT 间接跳转。该 PLT 槽在 .rel.plt 为重定位类型 R\_ARM\_JUMP\_SLOT，符号 \_ZN19BlueToothModuleImpl30BTPhoneIMPL\_getScoSamplingRateEPvPN4spbt15BTScoSampleRateE 定义在同一 ELF 内（索引地址 0x3eed8，函数 BTPhoneIMPL\_getScoSamplingRate，status written）。装载期由动态链接器按本地定义解析，静态即可定向；只有外部符号抢占才可能改指他处。原静态判定：重定位指向本件 0x3eed8，实际绑定由动态链接器决定 |
| [0x2ad70](0x2ad70.c) | `BlueToothModule::devcelistview_connect` | 通过过程链接表转发对 BlueToothModule::devcelistview\_connect 的调用。 | 已注释 | — |
| [0x2ad7c](0x2ad7c.c) | `<EXTERNAL>::QListData::detach_grow` | 通过过程链接表转发对 QListData::detach\_grow 的调用。 | 已注释 | — |
| [0x2ad88](0x2ad88.c) | `<EXTERNAL>::QMetaObject::Connection::~Connection` | 通过过程链接表转发对 QMetaObject::Connection::\~Connection 的调用。 | 已注释 | — |
| [0x2ad94](0x2ad94.c) | `<EXTERNAL>::QListData::append` | 通过过程链接表转发对 QListData::append 的调用。 | 已注释 | — |
| [0x2ada0](0x2ada0.c) | `BlueToothModule::savePhonebookData` | 通过过程链接表转发对 BlueToothModule::savePhonebookData 的调用。 | 已注释 | — |
| [0x2adac](0x2adac.c) | `BlueToothModule::btAddreesPlayerChanged` | 通过过程链接表转发对 BlueToothModule::btAddreesPlayerChanged 的调用。 | 已注释 | — |
| [0x2adbc](0x2adbc.c) | `BlueToothModuleImpl::BTIMPL_StopAutoConnection` | 通过过程链接表转发对 BlueToothModuleImpl::BTIMPL\_StopAutoConnection 的调用。 | 已注释 | — |
| [0x2adc8](0x2adc8.c) | `BlueToothModule::btStartDiscovery` | 通过过程链接表转发对 BlueToothModule::btStartDiscovery 的调用。 | 已注释 | — |
| [0x2add4](0x2add4.c) | `plt__ZN19BlueToothModuleImpl28BTIMPL_GetHfpConnectionStateEPv` | 0x2b708 的过程链接表入口，通过槽 0x6993c 转发到 BlueToothModuleImpl::BTIMPL\_GetHfpConnectionState(void\*)，本件定义在 0x3b420。 | 已注释、重点复核 | resolved 0x2ade0 通过 PLT 间接跳转 原入口警告：0x2ade0 通过 PLT 间接跳转。该 PLT 槽在 .rel.plt 为重定位类型 R\_ARM\_JUMP\_SLOT，符号 \_ZN19BlueToothModuleImpl28BTIMPL\_GetHfpConnectionStateEPv 定义在同一 ELF 内（索引地址 0x3b420，函数 BTIMPL\_GetHfpConnectionState，status written）。装载期由动态链接器按本地定义解析，静态即可定向；只有外部符号抢占才可能改指他处。原静态判定：重定位指向本件 0x3b420，实际绑定由动态链接器决定 |
| [0x2ade4](0x2ade4.c) | `BlueToothModule::SetAutoConfirmState` | 通过过程链接表转发对 BlueToothModule::SetAutoConfirmState 的调用。 | 已注释 | — |
| [0x2adf4](0x2adf4.c) | `BlueToothModuleImpl::BTIMPL_GetBondedDeviceList` | 通过过程链接表转发对 BlueToothModuleImpl::BTIMPL\_GetBondedDeviceList 的调用。 | 已注释 | — |
| [0x2ae00](0x2ae00.c) | `plt__ZN19BlueToothModuleImpl26BTAudioIMPL_getAudioStatusEPv` | 0x2b8e8 的过程链接表入口，通过槽 0x69948 转发到 BlueToothModuleImpl::BTAudioIMPL\_getAudioStatus(void\*)，本件定义在 0x3f374。 | 已注释、重点复核 | resolved 0x2ae0c 通过 PLT 间接跳转 原入口警告：0x2ae0c 通过 PLT 间接跳转。该 PLT 槽在 .rel.plt 为重定位类型 R\_ARM\_JUMP\_SLOT，符号 \_ZN19BlueToothModuleImpl26BTAudioIMPL\_getAudioStatusEPv 定义在同一 ELF 内（索引地址 0x3f374，函数 BTAudioIMPL\_getAudioStatus，status written）。装载期由动态链接器按本地定义解析，静态即可定向；只有外部符号抢占才可能改指他处。原静态判定：重定位指向本件 0x3f374，实际绑定由动态链接器决定 |
| [0x2ae10](0x2ae10.c) | `BlueToothModule::btGetBondedDevicelist` | 通过过程链接表转发对 BlueToothModule::btGetBondedDevicelist 的调用。 | 已注释 | — |
| [0x2ae1c](0x2ae1c.c) | `BlueToothModule::btAllowHfpDsp` | 通过过程链接表转发对 BlueToothModule::btAllowHfpDsp 的调用。 | 已注释 | — |
| [0x2ae28](0x2ae28.c) | `BlueToothModule::saveHistoryData` | 通过过程链接表转发对 BlueToothModule::saveHistoryData 的调用。 | 已注释 | — |
| [0x2ae40](0x2ae40.c) | `BlueToothModule::btGetPhoneCallStatus` | 通过过程链接表转发对 BlueToothModule::btGetPhoneCallStatus 的调用。 | 已注释 | — |
| [0x2ae4c](0x2ae4c.c) | `QMetaTypeId<BtDownloadStatus>::qt_metatype_id` | 通过过程链接表转发对 QMetaTypeId::qt\_metatype\_id 的调用。 | 已注释 | — |
| [0x2ae58](0x2ae58.c) | `BlueToothModule::btPhoneMuteMic` | 通过过程链接表转发对 BlueToothModule::btPhoneMuteMic 的调用。 | 已注释 | — |
| [0x2ae64](0x2ae64.c) | `<EXTERNAL>::DataDefault::getDefault` | 通过过程链接表转发对 DataDefault::getDefault 的调用。 | 已注释 | — |
| [0x2ae70](0x2ae70.c) | `plt__ZN19BlueToothModuleImpl46BTAudioIMPL_listPlayerSettingRepeatValidValuesEPvPj` | 0x2b8fa 的过程链接表入口，通过槽 0x6996c 转发到 BlueToothModuleImpl::BTAudioIMPL\_listPlayerSettingRepeatValidValues(void\*, unsigned int\*)，本件定义在 0x36bd8。 | 已注释、重点复核 | resolved 0x2ae7c 通过 PLT 间接跳转 原入口警告：0x2ae7c 通过 PLT 间接跳转。该 PLT 槽在 .rel.plt 为重定位类型 R\_ARM\_JUMP\_SLOT，符号 \_ZN19BlueToothModuleImpl46BTAudioIMPL\_listPlayerSettingRepeatValidValuesEPvPj 定义在同一 ELF 内（索引地址 0x36bd8，函数 BTAudioIMPL\_listPlayerSettingRepeatValidValues，status written）。装载期由动态链接器按本地定义解析，静态即可定向；只有外部符号抢占才可能改指他处。原静态判定：重定位指向本件 0x36bd8，实际绑定由动态链接器决定 |
| [0x2ae80](0x2ae80.c) | `plt__ZN19BlueToothModuleImpl31BTIMPL_Disconnect_Profile_PbapcEPv` | 0x2b696 的过程链接表入口，通过槽 0x69970 转发到 BlueToothModuleImpl::BTIMPL\_Disconnect\_Profile\_Pbapc(void\*)，本件定义在 0x39d98。 | 已注释、重点复核 | resolved 0x2ae8c 通过 PLT 间接跳转 原入口警告：0x2ae8c 通过 PLT 间接跳转。该 PLT 槽在 .rel.plt 为重定位类型 R\_ARM\_JUMP\_SLOT，符号 \_ZN19BlueToothModuleImpl31BTIMPL\_Disconnect\_Profile\_PbapcEPv 定义在同一 ELF 内（索引地址 0x39d98，函数 BTIMPL\_Disconnect\_Profile\_Pbapc，status written）。装载期由动态链接器按本地定义解析，静态即可定向；只有外部符号抢占才可能改指他处。原静态判定：重定位指向本件 0x39d98，实际绑定由动态链接器决定 |
| [0x2ae90](0x2ae90.c) | `BlueToothModule::btCallStatesChange` | 通过过程链接表转发对 BlueToothModule::btCallStatesChange 的调用。 | 已注释 | — |
| [0x2ae9c](0x2ae9c.c) | `<EXTERNAL>::__cxa_finalize` | 通过过程链接表转发对 \_\_cxa\_finalize 的调用。 | 已注释 | — |
| [0x2aea8](0x2aea8.c) | `BlueToothModuleImpl::~BlueToothModuleImpl` | 通过过程链接表转发对 BlueToothModuleImpl::\~BlueToothModuleImpl 的调用。 | 已注释 | — |
| [0x2aeb4](0x2aeb4.c) | `std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::_M_create_storage` | 通过过程链接表转发对 std::\_Vector\_base::\_M\_create\_storage 的调用。 | 已注释 | — |
| [0x2aec0](0x2aec0.c) | `<EXTERNAL>::QTextStream::operator<<` | 通过过程链接表转发对 QTextStream::operator&lt;&lt; 的调用。 | 已注释 | — |
| [0x2aecc](0x2aecc.c) | `BlueToothModule::btSetServiceDisable` | 通过过程链接表转发对 BlueToothModule::btSetServiceDisable 的调用。 | 已注释 | — |
| [0x2aed8](0x2aed8.c) | `BlueToothModule::btSendAddress` | 通过过程链接表转发对 BlueToothModule::btSendAddress 的调用。 | 已注释 | — |
| [0x2aee4](0x2aee4.c) | `QtPrivate::RefCount::deref` | 通过过程链接表转发对 QtPrivate::RefCount::deref 的调用。 | 已注释 | — |
| [0x2aef0](0x2aef0.c) | `btServicePhonebookCbk::btServicePhonebookCbk` | 通过过程链接表转发对 btServicePhonebookCbk::btServicePhonebookCbk 的调用。 | 已注释 | — |
| [0x2aefc](0x2aefc.c) | `BlueToothModule::btPhoneGetIncomingCallNum` | 通过过程链接表转发对 BlueToothModule::btPhoneGetIncomingCallNum 的调用。 | 已注释 | — |
| [0x2af08](0x2af08.c) | `QDebug::operator<<` | 通过过程链接表转发对 QDebug::operator&lt;&lt; 的调用。 | 已注释 | — |
| [0x2af14](0x2af14.c) | `BlueToothModule::btClearCPDenyConnection` | 通过过程链接表转发对 BlueToothModule::btClearCPDenyConnection 的调用。 | 已注释 | — |
| [0x2af20](0x2af20.c) | `BlueToothModule::btSendHistorydown` | 通过过程链接表转发对 BlueToothModule::btSendHistorydown 的调用。 | 已注释 | — |
| [0x2af2c](0x2af2c.c) | `BlueToothModuleImpl::BTIMPL_SendHidData` | 通过过程链接表转发对 BlueToothModuleImpl::BTIMPL\_SendHidData 的调用。 | 已注释 | — |
| [0x2af38](0x2af38.c) | `BtPhoneModule::btCallStatesSlot` | 通过过程链接表转发对 BtPhoneModule::btCallStatesSlot 的调用。 | 已注释 | — |
| [0x2af44](0x2af44.c) | `<EXTERNAL>::QtSharedPointer::ExternalRefCountData::getAndRef` | 通过过程链接表转发对 QtSharedPointer::ExternalRefCountData::getAndRef 的调用。 | 已注释 | — |
| [0x2af50](0x2af50.c) | `<EXTERNAL>::spappframework::ModuleManager::self` | 通过过程链接表转发对 spappframework::ModuleManager::self 的调用。 | 已注释 | — |
| [0x2af5c](0x2af5c.c) | `plt__ZN19BlueToothModuleImpl28BTAudioIMPL_setCurrentPlayerEPvt` | 0x2b92a 的过程链接表入口，通过槽 0x699b8 转发到 BlueToothModuleImpl::BTAudioIMPL\_setCurrentPlayer(void\*, unsigned short)，本件定义在 0x3f878。 | 已注释、重点复核 | resolved 0x2af68 通过 PLT 间接跳转 原入口警告：0x2af68 通过 PLT 间接跳转。该 PLT 槽在 .rel.plt 为重定位类型 R\_ARM\_JUMP\_SLOT，符号 \_ZN19BlueToothModuleImpl28BTAudioIMPL\_setCurrentPlayerEPvt 定义在同一 ELF 内（索引地址 0x3f878，函数 BTAudioIMPL\_setCurrentPlayer，status written）。装载期由动态链接器按本地定义解析，静态即可定向；只有外部符号抢占才可能改指他处。原静态判定：重定位指向本件 0x3f878，实际绑定由动态链接器决定 |
| [0x2af6c](0x2af6c.c) | `BlueToothModulePlugin::~BlueToothModulePlugin` | 通过过程链接表转发对 BlueToothModulePlugin::\~BlueToothModulePlugin 的调用。 | 已注释 | — |
| [0x2af78](0x2af78.c) | `entry` | 静态初始化器：构造全局 QMutex 静态对象，注册进程退出时由其析构。 | 已确认（静态）、重点复核 | — |
| [0x2afb4](0x2afb4.c) | `FUN_0002afb4` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | — |
| [0x2afd8](0x2afd8.c) | `FUN_0002afd8` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x2b004](0x2b004.c) | `FUN_0002b004` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x2b038](0x2b038.c) | `_FINI_0` | ELF 退出清理，0x69da8 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x2ae9c 调用 \_\_cxa\_finalize，再调用 0x2afd8 并将该字节置 1。 | 已确认（静态）、重点复核 | — |
| [0x2b078](0x2b078.c) | `_INIT_0` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x2b07c](0x2b07c.c) | `spappframework::Module::getModuleObj` | Module：读取 ModuleObj。 | 已注释 | — |
| [0x2b080](0x2b080.c) | `BtScreenTransferProgram::untaked` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x2b082](0x2b082.c) | `QtMetaTypePrivate::QMetaTypeFunctionHelper<BtServiceEvent,true>::Destruct` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x2b084](0x2b084.c) | `QtMetaTypePrivate::QMetaTypeFunctionHelper<BtServiceEvent,true>::Construct` | 在调用方提供的存储中构造 Qt 元类型实例。 | 已注释 | — |
| [0x2b08c](0x2b08c.c) | `QtMetaTypePrivate::QMetaTypeFunctionHelper<BtProfileType,true>::Destruct` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x2b08e](0x2b08e.c) | `QtMetaTypePrivate::QMetaTypeFunctionHelper<BtProfileType,true>::Construct` | 在调用方提供的存储中构造 Qt 元类型实例。 | 已注释 | — |
| [0x2b096](0x2b096.c) | `QtMetaTypePrivate::QMetaTypeFunctionHelper<BtConnState,true>::Destruct` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x2b098](0x2b098.c) | `QtMetaTypePrivate::QMetaTypeFunctionHelper<BtConnState,true>::Construct` | 在调用方提供的存储中构造 Qt 元类型实例。 | 已注释 | — |
| [0x2b0a0](0x2b0a0.c) | `QtMetaTypePrivate::QMetaTypeFunctionHelper<_BleGattRemoteDeviceInfo,true>::Destruct` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x2b0a2](0x2b0a2.c) | `QtMetaTypePrivate::QMetaTypeFunctionHelper<_BleGattRemoteDeviceInfo,true>::Construct` | 在调用方提供的存储中构造 Qt 元类型实例。 | 已注释 | — |
| [0x2b0b2](0x2b0b2.c) | `QtMetaTypePrivate::QMetaTypeFunctionHelper<_BTAddr,true>::Destruct` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x2b0b4](0x2b0b4.c) | `QtMetaTypePrivate::QMetaTypeFunctionHelper<_BTAddr,true>::Construct` | 在调用方提供的存储中构造 Qt 元类型实例。 | 已注释 | — |
| [0x2b0c0](0x2b0c0.c) | `BtPhoneTransferProgram::~BtPhoneTransferProgram` | 析构 BtPhoneTransferProgram 对象。 | 已注释 | — |
| [0x2b0c2](0x2b0c2.c) | `BtAudioTransferProgram::~BtAudioTransferProgram` | 析构 BtAudioTransferProgram 对象。 | 已注释 | — |
| [0x2b0c4](0x2b0c4.c) | `BtUiTransferProgram::~BtUiTransferProgram` | 析构 BtUiTransferProgram 对象。 | 已注释 | — |
| [0x2b0c6](0x2b0c6.c) | `BtScreenTransferProgram::~BtScreenTransferProgram` | 析构 BtScreenTransferProgram 对象。 | 已注释 | — |
| [0x2b0c8](0x2b0c8.c) | `std::_Sp_counted_ptr<BtScreenTransferProgram*,(__gnu_cxx::_Lock_policy)2>::~_Sp_counted_ptr` | 析构 \_Sp\_counted\_ptr 对象。 | 已注释 | — |
| [0x2b0ca](0x2b0ca.c) | `std::_Sp_counted_ptr<BtUiTransferProgram*,(__gnu_cxx::_Lock_policy)2>::~_Sp_counted_ptr` | 析构 \_Sp\_counted\_ptr 对象。 | 已注释 | — |
| [0x2b0cc](0x2b0cc.c) | `std::_Sp_counted_ptr<BtAudioTransferProgram*,(__gnu_cxx::_Lock_policy)2>::~_Sp_counted_ptr` | 析构 \_Sp\_counted\_ptr 对象。 | 已注释 | — |
| [0x2b0ce](0x2b0ce.c) | `std::_Sp_counted_ptr<BtPhoneTransferProgram*,(__gnu_cxx::_Lock_policy)2>::~_Sp_counted_ptr` | 析构 \_Sp\_counted\_ptr 对象。 | 已注释 | — |
| [0x2b0d0](0x2b0d0.c) | `BtAudioRearTransferProgram::~BtAudioRearTransferProgram` | 析构 BtAudioRearTransferProgram 对象。 | 已注释 | — |
| [0x2b0d2](0x2b0d2.c) | `std::_Sp_counted_ptr<BtScreenTransferProgram*,(__gnu_cxx::_Lock_policy)2>::_M_dispose` | \_Sp\_counted\_ptr：释放受管理的资源。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0002b0da） Capstone 反汇编原始 ELF（文件 vaddr=索引地址-0x10000，Thumb）；0x2b0d2 ldr r0,\[r0,#0xc\]；0x2b0d4 cbz r0,0x2b0dc；0x2b0d6 ldr r3,\[r0\]；0x2b0d8 ldr r3,\[r3,0x4\]；0x2b0da bx r3；0x2b0dc bx lr。0x2b0da 是经对象虚表槽 +0x4 的虚调用/删除器间接尾跳，目标由被管理对象实际动态类型决定。 |
| [0x2b0de](0x2b0de.c) | `std::_Sp_counted_ptr<BtScreenTransferProgram*,(__gnu_cxx::_Lock_policy)2>::_M_get_deleter` | \_Sp\_counted\_ptr：查询对象的删除器。 | 已注释 | — |
| [0x2b0e2](0x2b0e2.c) | `std::_Sp_counted_ptr<BtUiTransferProgram*,(__gnu_cxx::_Lock_policy)2>::_M_dispose` | \_Sp\_counted\_ptr：释放受管理的资源。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0002b0ea） Capstone 反汇编原始 ELF（文件 vaddr=索引地址-0x10000，Thumb）；0x2b0e2 ldr r0,\[r0,#0xc\]；0x2b0e4 cbz r0,0x2b0ec；0x2b0e6 ldr r3,\[r0\]；0x2b0e8 ldr r3,\[r3,0x4\]；0x2b0ea bx r3；0x2b0ec bx lr。0x2b0ea 是经对象虚表槽 +0x4 的虚调用/删除器间接尾跳，目标由被管理对象实际动态类型决定。 |
| [0x2b0ee](0x2b0ee.c) | `std::_Sp_counted_ptr<BtUiTransferProgram*,(__gnu_cxx::_Lock_policy)2>::_M_get_deleter` | \_Sp\_counted\_ptr：查询对象的删除器。 | 已注释 | — |
| [0x2b0f2](0x2b0f2.c) | `std::_Sp_counted_ptr<BtAudioTransferProgram*,(__gnu_cxx::_Lock_policy)2>::_M_dispose` | \_Sp\_counted\_ptr：释放受管理的资源。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0002b0fa） Capstone 反汇编原始 ELF（文件 vaddr=索引地址-0x10000，Thumb）；0x2b0f2 ldr r0,\[r0,#0xc\]；0x2b0f4 cbz r0,0x2b0fc；0x2b0f6 ldr r3,\[r0\]；0x2b0f8 ldr r3,\[r3,0x4\]；0x2b0fa bx r3；0x2b0fc bx lr。0x2b0fa 是经对象虚表槽 +0x4 的虚调用/删除器间接尾跳，目标由被管理对象实际动态类型决定。 |
| [0x2b0fe](0x2b0fe.c) | `std::_Sp_counted_ptr<BtAudioTransferProgram*,(__gnu_cxx::_Lock_policy)2>::_M_get_deleter` | \_Sp\_counted\_ptr：查询对象的删除器。 | 已注释 | — |
| [0x2b102](0x2b102.c) | `std::_Sp_counted_ptr<BtPhoneTransferProgram*,(__gnu_cxx::_Lock_policy)2>::_M_dispose` | \_Sp\_counted\_ptr：释放受管理的资源。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0002b10a） Capstone 反汇编原始 ELF（文件 vaddr=索引地址-0x10000，Thumb）；0x2b102 ldr r0,\[r0,#0xc\]；0x2b104 cbz r0,0x2b10c；0x2b106 ldr r3,\[r0\]；0x2b108 ldr r3,\[r3,0x4\]；0x2b10a bx r3；0x2b10c bx lr。0x2b10a 是经对象虚表槽 +0x4 的虚调用/删除器间接尾跳，目标由被管理对象实际动态类型决定。 |
| [0x2b10e](0x2b10e.c) | `std::_Sp_counted_ptr<BtPhoneTransferProgram*,(__gnu_cxx::_Lock_policy)2>::_M_get_deleter` | \_Sp\_counted\_ptr：查询对象的删除器。 | 已注释 | — |
| [0x2b112](0x2b112.c) | `QtMetaTypePrivate::QMetaTypeFunctionHelper<BtProfileType,true>::Delete` | 释放 Qt 元类型实例的存储。 | 已注释 | — |
| [0x2b11a](0x2b11a.c) | `QtMetaTypePrivate::QMetaTypeFunctionHelper<BtConnState,true>::Delete` | 释放 Qt 元类型实例的存储。 | 已注释 | — |
| [0x2b122](0x2b122.c) | `QtMetaTypePrivate::QMetaTypeFunctionHelper<BtServiceEvent,true>::Delete` | 释放 Qt 元类型实例的存储。 | 已注释 | — |
| [0x2b12a](0x2b12a.c) | `QtMetaTypePrivate::QMetaTypeFunctionHelper<_BleGattRemoteDeviceInfo,true>::Delete` | 释放 Qt 元类型实例的存储。 | 已注释 | — |
| [0x2b132](0x2b132.c) | `QtMetaTypePrivate::QMetaTypeFunctionHelper<_BTAddr,true>::Delete` | 释放 Qt 元类型实例的存储。 | 已注释 | — |
| [0x2b13a](0x2b13a.c) | `BtPhoneTransferProgram::~BtPhoneTransferProgram` | 析构 BtPhoneTransferProgram 对象。 | 已注释 | — |
| [0x2b146](0x2b146.c) | `BtScreenTransferProgram::~BtScreenTransferProgram` | 析构 BtScreenTransferProgram 对象。 | 已注释 | — |
| [0x2b152](0x2b152.c) | `BtUiTransferProgram::~BtUiTransferProgram` | 析构 BtUiTransferProgram 对象。 | 已注释 | — |
| [0x2b15e](0x2b15e.c) | `BtAudioTransferProgram::~BtAudioTransferProgram` | 析构 BtAudioTransferProgram 对象。 | 已注释 | — |
| [0x2b16a](0x2b16a.c) | `BtAudioRearTransferProgram::~BtAudioRearTransferProgram` | 析构 BtAudioRearTransferProgram 对象。 | 已注释 | — |
| [0x2b176](0x2b176.c) | `std::_Sp_counted_ptr<BtPhoneTransferProgram*,(__gnu_cxx::_Lock_policy)2>::~_Sp_counted_ptr` | 析构 \_Sp\_counted\_ptr 对象。 | 已注释 | — |
| [0x2b182](0x2b182.c) | `std::_Sp_counted_ptr<BtPhoneTransferProgram*,(__gnu_cxx::_Lock_policy)2>::_M_destroy` | \_Sp\_counted\_ptr：销毁受管理的对象或存储。 | 已注释 | — |
| [0x2b186](0x2b186.c) | `std::_Sp_counted_ptr<BtScreenTransferProgram*,(__gnu_cxx::_Lock_policy)2>::~_Sp_counted_ptr` | 析构 \_Sp\_counted\_ptr 对象。 | 已注释 | — |
| [0x2b192](0x2b192.c) | `std::_Sp_counted_ptr<BtScreenTransferProgram*,(__gnu_cxx::_Lock_policy)2>::_M_destroy` | \_Sp\_counted\_ptr：销毁受管理的对象或存储。 | 已注释 | — |
| [0x2b196](0x2b196.c) | `std::_Sp_counted_ptr<BtUiTransferProgram*,(__gnu_cxx::_Lock_policy)2>::~_Sp_counted_ptr` | 析构 \_Sp\_counted\_ptr 对象。 | 已注释 | — |
| [0x2b1a2](0x2b1a2.c) | `std::_Sp_counted_ptr<BtUiTransferProgram*,(__gnu_cxx::_Lock_policy)2>::_M_destroy` | \_Sp\_counted\_ptr：销毁受管理的对象或存储。 | 已注释 | — |
| [0x2b1a6](0x2b1a6.c) | `std::_Sp_counted_ptr<BtAudioTransferProgram*,(__gnu_cxx::_Lock_policy)2>::~_Sp_counted_ptr` | 析构 \_Sp\_counted\_ptr 对象。 | 已注释 | — |
| [0x2b1b2](0x2b1b2.c) | `std::_Sp_counted_ptr<BtAudioTransferProgram*,(__gnu_cxx::_Lock_policy)2>::_M_destroy` | \_Sp\_counted\_ptr：销毁受管理的对象或存储。 | 已注释 | — |
| [0x2b1b6](0x2b1b6.c) | `QtMetaTypePrivate::QMetaTypeFunctionHelper<BtProfileType,true>::Create` | 为 Qt 元类型实例创建存储并初始化。 | 已注释 | — |
| [0x2b1d0](0x2b1d0.c) | `QtMetaTypePrivate::QMetaTypeFunctionHelper<BtConnState,true>::Create` | 为 Qt 元类型实例创建存储并初始化。 | 已注释 | — |
| [0x2b1ea](0x2b1ea.c) | `QtMetaTypePrivate::QMetaTypeFunctionHelper<BtServiceEvent,true>::Create` | 为 Qt 元类型实例创建存储并初始化。 | 已注释 | — |
| [0x2b204](0x2b204.c) | `QtMetaTypePrivate::QMetaTypeFunctionHelper<_BleGattRemoteDeviceInfo,true>::Create` | 为 Qt 元类型实例创建存储并初始化。 | 已注释 | — |
| [0x2b22e](0x2b22e.c) | `QtMetaTypePrivate::QMetaTypeFunctionHelper<_BTAddr,true>::Create` | 为 Qt 元类型实例创建存储并初始化。 | 已注释 | — |
| [0x2b24e](0x2b24e.c) | `FUN_0002b24e` | QList 指针元素清理：倒序释放区间内非空元素（operator\_delete），再调用 QListData::dispose。 | 已确认（静态）、重点复核 | — |
| [0x2b27e](0x2b27e.c) | `FUN_0002b27e` | 执行内存屏障（DataMemoryBarrier）。 | 已注释 | — |
| [0x2b284](0x2b284.c) | `QtSharedPointer::ExternalRefCountWithCustomDeleter<BlueToothModuleImpl,QtSharedPointer::NormalDeleter>::deleter` | 通过共享指针控制块中的删除器间接清理对象，具体析构目标待核。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0002b28c） Capstone 反汇编原始 ELF（文件 vaddr=索引地址-0x10000，Thumb）；0x2b284 ldr r0,\[r0,#0xc\]；0x2b286 cbz r0,0x2b28e；0x2b288 ldr r3,\[r0\]；0x2b28a ldr r3,\[r3,0x10\]；0x2b28c bx r3；0x2b28e bx lr。0x2b28c 是经对象虚表槽 +0x10 的虚调用/删除器间接尾跳，目标由被管理对象实际动态类型决定。 |
| [0x2b290](0x2b290.c) | `QtSharedPointer::ExternalRefCountWithCustomDeleter<SysEvent,QtSharedPointer::NormalDeleter>::deleter` | 通过共享指针控制块中的删除器间接清理对象，具体析构目标待核。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0002b298） Capstone 反汇编原始 ELF（文件 vaddr=索引地址-0x10000，Thumb）；0x2b290 ldr r0,\[r0,#0xc\]；0x2b292 cbz r0,0x2b29a；0x2b294 ldr r3,\[r0\]；0x2b296 ldr r3,\[r3,0x4\]；0x2b298 bx r3；0x2b29a bx lr。0x2b298 是经对象虚表槽 +0x4 的虚调用/删除器间接尾跳，目标由被管理对象实际动态类型决定。 |
| [0x2b29c](0x2b29c.c) | `QtSharedPointer::ExternalRefCountWithCustomDeleter<BlueToothModule,QtSharedPointer::NormalDeleter>::deleter` | 通过共享指针控制块中的删除器间接清理对象，具体析构目标待核。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0002b2a4） Capstone 反汇编原始 ELF（文件 vaddr=索引地址-0x10000，Thumb）；0x2b29c ldr r0,\[r0,#0xc\]；0x2b29e cbz r0,0x2b2a6；0x2b2a0 ldr r3,\[r0\]；0x2b2a2 ldr r3,\[r3,0x10\]；0x2b2a4 bx r3；0x2b2a6 bx lr。0x2b2a4 是经对象虚表槽 +0x10 的虚调用/删除器间接尾跳，目标由被管理对象实际动态类型决定。 |
| [0x2b2a8](0x2b2a8.c) | `QtSharedPointer::ExternalRefCountWithCustomDeleter<DeviceListBluetooth,QtSharedPointer::NormalDeleter>::deleter` | 通过共享指针控制块中的删除器间接清理对象，具体析构目标待核。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0002b2b0） Capstone 反汇编原始 ELF（文件 vaddr=索引地址-0x10000，Thumb）；0x2b2a8 ldr r0,\[r0,#0xc\]；0x2b2aa cbz r0,0x2b2b2；0x2b2ac ldr r3,\[r0\]；0x2b2ae ldr r3,\[r3,0x10\]；0x2b2b0 bx r3；0x2b2b2 bx lr。0x2b2b0 是经对象虚表槽 +0x10 的虚调用/删除器间接尾跳，目标由被管理对象实际动态类型决定。 |
| [0x2b2b4](0x2b2b4.c) | `QtSharedPointer::ExternalRefCountWithCustomDeleter<BtPhoneModule,QtSharedPointer::NormalDeleter>::deleter` | 通过共享指针控制块中的删除器间接清理对象，具体析构目标待核。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0002b2bc） Capstone 反汇编原始 ELF（文件 vaddr=索引地址-0x10000，Thumb）；0x2b2b4 ldr r0,\[r0,#0xc\]；0x2b2b6 cbz r0,0x2b2be；0x2b2b8 ldr r3,\[r0\]；0x2b2ba ldr r3,\[r3,0x10\]；0x2b2bc bx r3；0x2b2be bx lr。0x2b2bc 是经对象虚表槽 +0x10 的虚调用/删除器间接尾跳，目标由被管理对象实际动态类型决定。 |
| [0x2b2c0](0x2b2c0.c) | `FUN_0002b2c0` | 从 C 字符串构造 std::string：长度不超过 0xf 用 SSO 内联缓冲，否则调用 \_M\_create 分配并复制。 | 已确认（静态）、重点复核 | — |
| [0x2b306](0x2b306.c) | `QByteArray::data` | QByteArray：获取底层数据的指针。 | 已注释 | — |
| [0x2b340](0x2b340.c) | `QString::toLocal8Bit` | QString::toLocal8Bit 右值版本：委托 QString::toLocal8Bit\_helper 把字符串转换为本地 8 位编码字节串。 | 已确认（静态）、重点复核 | — |
| [0x2b354](0x2b354.c) | `QString::fromUtf8` | QString::fromUtf8(char const\*, int)：长度为 -1 时先取 strlen，再调用 fromUtf8\_helper 构造 QString。 | 已确认（静态）、重点复核 | — |
| [0x2b374](0x2b374.c) | `QString::QString` | 构造 QString 对象。 | 已注释 | — |
| [0x2b396](0x2b396.c) | `QDebug::maybeSpace` | 检查调试流的自动空格标志，启用时追加一个空格并返回当前流。 | 已注释 | — |
| [0x2b3ac](0x2b3ac.c) | `QDebug::operator<<` | QDebug 输出 bool：按值选 true/false 文本写入 QTextStream，再补空格。 | 已确认（静态）、重点复核 | — |
| [0x2b3d4](0x2b3d4.c) | `QDebug::operator<<` | QDebug 输出 unsigned short：经 QTextStream 输出数值并补空格。 | 已确认（静态）、重点复核 | — |
| [0x2b3e8](0x2b3e8.c) | `QDebug::operator<<` | QDebug 输出 int：经 QTextStream 输出数值并补空格。 | 已确认（静态）、重点复核 | — |
| [0x2b3fc](0x2b3fc.c) | `QDebug::operator<<` | QDebug 输出 unsigned int：经 QTextStream 输出数值并补空格。 | 已确认（静态）、重点复核 | — |
| [0x2b410](0x2b410.c) | `BlueToothModule::enableBtHfp` | BlueToothModule：启用 BtHfp。 | 已注释 | — |
| [0x2b458](0x2b458.c) | `BlueToothModule::enableBtRingtone` | BlueToothModule：启用 BtRingtone。 | 已注释 | — |
| [0x2b484](0x2b484.c) | `BlueToothModule::getBtAduioTakeState` | BlueToothModule：读取 BtAduioTakeState。 | 已注释 | — |
| [0x2b490](0x2b490.c) | `BlueToothModule::initBtMusicData` | BlueToothModule：初始化 BtMusicData。 | 已注释 | — |
| [0x2b588](0x2b588.c) | `BlueToothModule::initBtPhoneData` | BlueToothModule：初始化 BtPhoneData。 | 已注释 | — |
| [0x2b600](0x2b600.c) | `BlueToothModule::initPhoneHistoryData` | BlueToothModule：初始化 PhoneHistoryData。 | 已注释 | — |
| [0x2b644](0x2b644.c) | `BlueToothModule::initPhoneBookData` | BlueToothModule：初始化 PhoneBookData。 | 已注释 | — |
| [0x2b68c](0x2b68c.c) | `BlueToothModule::final` | 直接返回常量 0。 | 已注释 | — |
| [0x2b690](0x2b690.c) | `BlueToothModule::btDisConnectProfileHfp` | 从首参数 +0x5c 取出转发对象，保留 r1 至 r3，经 0x29fd4 尾跳到 BlueToothModuleImpl::BTIMPL\_Disconnect\_Profile\_Hfp(void\*)，本件目标 0x39c58。伪代码可能省略透传参数。 | 已确认（静态）、重点复核 | — |
| [0x2b696](0x2b696.c) | `BlueToothModule::btDisConnectProfilePbap` | 从首参数 +0x5c 取出转发对象，保留 r1 至 r3，经 0x2ae80 尾跳到 BlueToothModuleImpl::BTIMPL\_Disconnect\_Profile\_Pbapc(void\*)，本件目标 0x39d98。伪代码可能省略透传参数。 | 已确认（静态）、重点复核 | — |
| [0x2b69c](0x2b69c.c) | `BlueToothModule::btDisConnectAllByAddr` | 从首参数 +0x5c 取出转发对象，保留 r1 至 r3，经 0x292b0 尾跳到 BlueToothModuleImpl::BTIMPL\_Disconnect\_Profile\_All(void\*)，本件目标 0x39ed8。伪代码可能省略透传参数。 | 已确认（静态）、重点复核 | — |
| [0x2b6a2](0x2b6a2.c) | `BlueToothModule::btstartAutoConnectionAddr` | 从首参数 +0x5c 取出转发对象，保留 r1 至 r3，经 0x29a10 尾跳到 BlueToothModuleImpl::BTIMPL\_StartAutoConnectionAddr(void\*)，本件目标 0x3a648。伪代码可能省略透传参数。 | 已确认（静态）、重点复核 | — |
| [0x2b6a8](0x2b6a8.c) | `BlueToothModule::btDisConnectProfileA2dp` | 蓝牙模块接口 btDisConnectProfileA2dp 调用 BlueToothModuleImpl::BTIMPL\_Disconnect\_Profile\_A2dpsink。 | 已注释 | — |
| [0x2b6ae](0x2b6ae.c) | `BlueToothModule::btDisConnectProfileSpp` | 从首参数 +0x5c 取出转发对象，保留 r1 至 r3，经 0x2a270 尾跳到 BlueToothModuleImpl::BTIMPL\_Disconnect\_Profile\_Spp(void\*)，本件目标 0x3a158。伪代码可能省略透传参数。 | 已确认（静态）、重点复核 | — |
| [0x2b6b4](0x2b6b4.c) | `BlueToothModule::btDisConnectProfileHid` | 从首参数 +0x5c 取出转发对象，保留 r1 至 r3，经 0x29c10 尾跳到 BlueToothModuleImpl::BTIMPL\_Disconnect\_Profile\_Hid(void\*)，本件目标 0x3a298。伪代码可能省略透传参数。 | 已确认（静态）、重点复核 | — |
| [0x2b6ba](0x2b6ba.c) | `BlueToothModule::btStartAutoConnection` | 从首参数 +0x5c 取出转发对象，保留 r1 至 r3，经 0x292c0 尾跳到 BlueToothModuleImpl::BTIMPL\_StartAutoConnection()，本件目标 0x3a3d8。伪代码可能省略透传参数。 | 已确认（静态）、重点复核 | — |
| [0x2b6c0](0x2b6c0.c) | `BlueToothModule::btStopAutoConnection` | 将调用转交给 BlueToothModuleImpl::BTIMPL\_StopAutoConnection，不传入参数。 | 已注释 | — |
| [0x2b6c6](0x2b6c6.c) | `BlueToothModule::btSetScanModeNone` | 从首参数 +0x5c 取出转发对象，保留 r1 至 r3，经 0x29f8c 尾跳到 BlueToothModuleImpl::BTIMPL\_SetScanModeNone()，本件目标 0x3a784。伪代码可能省略透传参数。 | 已确认（静态）、重点复核 | — |
| [0x2b6cc](0x2b6cc.c) | `BlueToothModule::btSetScanModeConnectable` | 将调用转交给 BlueToothModuleImpl::BTIMPL\_SetScanModeConnectable，不传入参数。 | 已注释 | — |
| [0x2b6d2](0x2b6d2.c) | `BlueToothModule::btSetScanModeDiscoverable` | 将调用转交给 BlueToothModuleImpl::BTIMPL\_SetScanModeDiscoverable，不传入参数。 | 已注释 | — |
| [0x2b6d8](0x2b6d8.c) | `BlueToothModule::btGetScanMode` | 从首参数 +0x5c 取出转发对象，保留 r1 至 r3，经 0x29bf4 尾跳到 BlueToothModuleImpl::BTIMPL\_GetScanMode()，本件目标 0x3ab2c。伪代码可能省略透传参数。 | 已确认（静态）、重点复核 | — |
| [0x2b6de](0x2b6de.c) | `BlueToothModule::btIsDiscovering` | 从首参数 +0x5c 取出转发对象，保留 r1 至 r3，经 0x29858 尾跳到 BlueToothModuleImpl::BTIMPL\_IsDiscovering()，本件目标 0x3ac94。伪代码可能省略透传参数。 | 已确认（静态）、重点复核 | — |
| [0x2b6e4](0x2b6e4.c) | `BlueToothModule::btCancelDiscovery` | 从首参数 +0x5c 取出转发对象，保留 r1 至 r3，经 0x29678 尾跳到 BlueToothModuleImpl::BTIMPL\_CancelDiscovery()，本件目标 0x3ad44。伪代码可能省略透传参数。 | 已确认（静态）、重点复核 | — |
| [0x2b6ea](0x2b6ea.c) | `BlueToothModule::btStartDiscovery` | 从首参数 +0x5c 取出转发对象，保留 r1 至 r3，经 0x2a448 尾跳到 BlueToothModuleImpl::BTIMPL\_StartDiscovery()，本件目标 0x3ae5c。伪代码可能省略透传参数。 | 已确认（静态）、重点复核 | — |
| [0x2b6f0](0x2b6f0.c) | `BlueToothModule::IsBtServiceEable` | 从首参数 +0x5c 取出转发对象，保留 r1 至 r3，经 0x295fc 尾跳到 BlueToothModuleImpl::BTIMPL\_IsBtServiceEable()，本件目标 0x3af74。伪代码可能省略透传参数。 | 已确认（静态）、重点复核 | — |
| [0x2b6f6](0x2b6f6.c) | `BlueToothModule::btCreateBond` | 从首参数 +0x5c 取出转发对象，保留 r1 至 r3，经 0x29b9c 尾跳到 BlueToothModuleImpl::BTIMPL\_CreateBond(void\*)，本件目标 0x3b02c。伪代码可能省略透传参数。 | 已确认（静态）、重点复核 | — |
| [0x2b6fc](0x2b6fc.c) | `BlueToothModule::btGetRemoteDeviceState` | 从首参数 +0x5c 取出转发对象，保留 r1 至 r3，经 0x2913c 尾跳到 BlueToothModuleImpl::BTIMPL\_GetDeviceState(void\*)，本件目标 0x3b148。伪代码可能省略透传参数。 | 已确认（静态）、重点复核 | — |
| [0x2b702](0x2b702.c) | `BlueToothModule::btRemoveBond` | 从首参数 +0x5c 取出转发对象，保留 r1 至 r3，经 0x2a4b0 尾跳到 BlueToothModuleImpl::BTIMPL\_RemoveBond(void\*)，本件目标 0x3b264。伪代码可能省略透传参数。 | 已确认（静态）、重点复核 | — |
| [0x2b708](0x2b708.c) | `BlueToothModule::btGetHfpConnectionState` | 从首参数 +0x5c 取出转发对象，保留 r1 至 r3，经 0x2add4 尾跳到 BlueToothModuleImpl::BTIMPL\_GetHfpConnectionState(void\*)，本件目标 0x3b420。伪代码可能省略透传参数。 | 已确认（静态）、重点复核 | — |
| [0x2b70e](0x2b70e.c) | `BlueToothModule::btGetA2dpConnectionState` | 从首参数 +0x5c 取出转发对象，保留 r1 至 r3，经 0x2a320 尾跳到 BlueToothModuleImpl::BTIMPL\_GetA2dpConnectionState(void\*)，本件目标 0x3b4e8。伪代码可能省略透传参数。 | 已确认（静态）、重点复核 | — |
| [0x2b714](0x2b714.c) | `BlueToothModule::btGetPbapConnectionState` | 从首参数 +0x5c 取出转发对象，保留 r1 至 r3，经 0x299cc 尾跳到 BlueToothModuleImpl::BTIMPL\_GetPbapConnectionState(void\*)，本件目标 0x3b5b0。伪代码可能省略透传参数。 | 已确认（静态）、重点复核 | — |
| [0x2b71a](0x2b71a.c) | `BlueToothModule::btGetSppConnectionState` | 从首参数 +0x5c 取出转发对象，保留 r1 至 r3，经 0x2a4a0 尾跳到 BlueToothModuleImpl::BTIMPL\_GetSppConnectionState(void\*)，本件目标 0x3b678。伪代码可能省略透传参数。 | 已确认（静态）、重点复核 | — |
| [0x2b720](0x2b720.c) | `BlueToothModule::btGetHidConnectionState` | 蓝牙模块接口 btGetHidConnectionState 调用 BlueToothModuleImpl::BTIMPL\_GetHidConnectionState。 | 已注释 | — |
| [0x2b726](0x2b726.c) | `BlueToothModule::btSetDenyConnection` | 蓝牙模块接口 btSetDenyConnection 调用 BlueToothModuleImpl::BTIMPL\_SetDenyConnection。 | 已注释 | — |
| [0x2b72c](0x2b72c.c) | `BlueToothModule::btClearDenyConnection` | 将调用转交给 BlueToothModuleImpl::BTIMPL\_ClearDenyConnection。 | 已注释 | — |
| [0x2b732](0x2b732.c) | `BlueToothModule::BTSrv_setPairingConfirmation` | 从首参数 +0x5c 取出转发对象，保留 r1 至 r3，经 0x29fac 尾跳到 BlueToothModuleImpl::BTSrv\_setPairingConfirmation(\_BTAddr\*, bool)，本件目标 0x40008。伪代码可能省略透传参数。 | 已确认（静态）、重点复核 | — |
| [0x2b738](0x2b738.c) | `BlueToothModule::btGetLocalName` | 将调用转交给 BlueToothModuleImpl::BTIMPL\_GetLocalName。 | 已注释 | — |
| [0x2b73e](0x2b73e.c) | `BlueToothModule::btGetLocalAddress` | 蓝牙模块接口 btGetLocalAddress 调用 BlueToothModuleImpl::BTIMPL\_GetLocalAddr。 | 已注释 | — |
| [0x2b744](0x2b744.c) | `BlueToothModule::btGetVersion` | 从首参数 +0x5c 取出转发对象，保留 r1 至 r3，经 0x299e8 尾跳到 BlueToothModuleImpl::BTIMPL\_GetVersion(unsigned char\*, int)，本件目标 0x36c00。伪代码可能省略透传参数。 | 已确认（静态）、重点复核 | — |
| [0x2b74a](0x2b74a.c) | `BlueToothModule::btGetStateOn` | 蓝牙模块接口 btGetStateOn 调用 BlueToothModuleImpl::BTIMPL\_GetState。 | 已注释 | — |
| [0x2b75e](0x2b75e.c) | `BlueToothModule::btGetBondedDevicelist` | 蓝牙模块接口 btGetBondedDevicelist 调用 BlueToothModuleImpl::BTIMPL\_GetBondedDeviceList。 | 已注释 | — |
| [0x2b764](0x2b764.c) | `BlueToothModule::btSetState` | 蓝牙开关接口：true 调 BTIMPL\_SetServiceEnable，false 调 BTIMPL\_SetServiceDisable，返回非零表示失败。 | 已确认（静态）、重点复核 | — |
| [0x2b770](0x2b770.c) | `BlueToothModule::btSetServiceEnable` | 从首参数 +0x5c 取出转发对象，保留 r1 至 r3，经 0x29104 尾跳到 BlueToothModuleImpl::BTIMPL\_SetServiceEnable()，本件目标 0x3c8d0。伪代码可能省略透传参数。 | 已确认（静态）、重点复核 | — |
| [0x2b776](0x2b776.c) | `BlueToothModule::btSetServiceDisable` | 从首参数 +0x5c 取出转发对象，保留 r1 至 r3，经 0x2a084 尾跳到 BlueToothModuleImpl::BTIMPL\_SetServiceDisable()，本件目标 0x3c9e8。伪代码可能省略透传参数。 | 已确认（静态）、重点复核 | — |
| [0x2b77c](0x2b77c.c) | `BlueToothModule::btAllowAudioDsp` | 将调用转交给 BlueToothModuleImpl::BTIMPL\_AllowAudioDsp，不传入参数。 | 已注释 | — |
| [0x2b782](0x2b782.c) | `BlueToothModule::setAutoAcceptParingReq` | BlueToothModule：设置 AutoAcceptParingReq。 | 已注释 | — |
| [0x2b788](0x2b788.c) | `BlueToothModule::isAutoAcceptParingReq` | BlueToothModule：判断是否为 AutoAcceptParingReq。 | 已注释 | — |
| [0x2b78e](0x2b78e.c) | `BlueToothModule::btDisallowAudioDsp` | 从首参数 +0x5c 取出转发对象，保留 r1 至 r3，经 0x2ace0 尾跳到 BlueToothModuleImpl::BTIMPL\_DisallowAudioDsp()，本件目标 0x36b78。伪代码可能省略透传参数。 | 已确认（静态）、重点复核 | — |
| [0x2b794](0x2b794.c) | `BlueToothModule::btAllowHfpDsp` | 从首参数 +0x5c 取出转发对象，保留 r1 至 r3，经 0x2a84c 尾跳到 BlueToothModuleImpl::BTIMPL\_AllowHfpDsp()，本件目标 0x36b7c。伪代码可能省略透传参数。 | 已确认（静态）、重点复核 | — |
| [0x2b79a](0x2b79a.c) | `BlueToothModule::btDisallowHfpDsp` | 从首参数 +0x5c 取出转发对象，保留 r1 至 r3，经 0x2a8dc 尾跳到 BlueToothModuleImpl::BTIMPL\_DisallowHfpDsp()，本件目标 0x36b80。伪代码可能省略透传参数。 | 已确认（静态）、重点复核 | — |
| [0x2b7a0](0x2b7a0.c) | `BlueToothModule::btGetDeviceUuid` | 从首参数 +0x5c 取出转发对象，保留 r1 至 r3，经 0x2993c 尾跳到 BlueToothModuleImpl::BTIMPL\_GetDeviceUuid(void\*, \_BtSrvUuid\*)，本件目标 0x3cb00。伪代码可能省略透传参数。 | 已确认（静态）、重点复核 | — |
| [0x2b7a6](0x2b7a6.c) | `BlueToothModule::btRegHidDescriptor` | 注册 HID 描述符：取 QByteArray 数据指针和长度，调用底层 BTIMPL\_RegHidDescriptor 并打印错误。 | 已确认（静态）、重点复核 | — |
| [0x2b7c6](0x2b7c6.c) | `BlueToothModule::btUnregHidDescriptor` | 从首参数 +0x5c 取出转发对象，保留 r1 至 r3，经 0x298c8 尾跳到 BlueToothModuleImpl::BTIMPL\_UnregHidDescriptor()，本件目标 0x3cd5c。伪代码可能省略透传参数。 | 已确认（静态）、重点复核 | — |
| [0x2b7cc](0x2b7cc.c) | `BlueToothModule::btRegSpHidDescriptor` | 蓝牙接口 btRegSpHidDescriptor 转发：以模块实现指针 this+0x5c 与参数 4 间接调用 LAB\_0002a0f0。 | 已确认（静态）、重点复核 | — |
| [0x2b7d4](0x2b7d4.c) | `BlueToothModule::btPhoneIsCallProgressing` | 从首参数 +0x5c 取出转发对象，保留 r1 至 r3，经 0x2abf4 尾跳到 BlueToothModuleImpl::BTPhoneIMPL\_isCallProgressing()，本件目标 0x3d040。伪代码可能省略透传参数。 | 已确认（静态）、重点复核 | — |
| [0x2b7da](0x2b7da.c) | `BlueToothModule::btPhoneIsPhonebookDownloading` | 从首参数 +0x5c 取出转发对象，保留 r1 至 r3，经 0x29bd4 尾跳到 BlueToothModuleImpl::BTPhoneIMPL\_isPhonebookDownloading()，本件目标 0x3d0f4。伪代码可能省略透传参数。 | 已确认（静态）、重点复核 | — |
| [0x2b7e0](0x2b7e0.c) | `BlueToothModule::btPhoneIsHistoryDownloading` | 从首参数 +0x5c 取出转发对象，保留 r1 至 r3，经 0x2a988 尾跳到 BlueToothModuleImpl::BTPhoneIMPL\_isHistoryDownloading()，本件目标 0x3d1a8。伪代码可能省略透传参数。 | 已确认（静态）、重点复核 | — |
| [0x2b7e6](0x2b7e6.c) | `BlueToothModule::btPhoneGetIncomingCallPhone` | 从首参数 +0x5c 取出转发对象，保留 r1 至 r3，经 0x297fc 尾跳到 BlueToothModuleImpl::BTPhoneIMPL\_getIncomingCallPhone()，本件目标 0x3d25c。伪代码可能省略透传参数。 | 已确认（静态）、重点复核 | — |
| [0x2b7ec](0x2b7ec.c) | `BlueToothModule::btPhoneGetOutgoingCallPhone` | 从首参数 +0x5c 取出转发对象，保留 r1 至 r3，经 0x29d6c 尾跳到 BlueToothModuleImpl::BTPhoneIMPL\_getOutgoingCallPhone()，本件目标 0x3d320。伪代码可能省略透传参数。 | 已确认（静态）、重点复核 | — |
| [0x2b7f2](0x2b7f2.c) | `BlueToothModule::btPhoneGetProgressCallPhone` | 从首参数 +0x5c 取出转发对象，保留 r1 至 r3，经 0x2940c 尾跳到 BlueToothModuleImpl::BTPhoneIMPL\_getProgressCallPhone()，本件目标 0x3d3e4。伪代码可能省略透传参数。 | 已确认（静态）、重点复核 | — |
| [0x2b7f8](0x2b7f8.c) | `BlueToothModule::btPhoneGetIncomingCallNum` | 从首参数 +0x5c 取出转发对象，保留 r1 至 r3，经 0x2992c 尾跳到 BlueToothModuleImpl::BTPhoneIMPL\_getIncomingCallNum(void\*, char\*)，本件目标 0x3d4a8。伪代码可能省略透传参数。 | 已确认（静态）、重点复核 | — |
| [0x2b7fe](0x2b7fe.c) | `BlueToothModule::btPhoneGetOutgoingCallNum` | 从首参数 +0x5c 取出转发对象，保留 r1 至 r3，经 0x2a068 尾跳到 BlueToothModuleImpl::BTPhoneIMPL\_getOutgoingCallNum(void\*, char\*)，本件目标 0x3d6a8。伪代码可能省略透传参数。 | 已确认（静态）、重点复核 | — |
| [0x2b804](0x2b804.c) | `BlueToothModule::btPhoneGetProgressingCallNum` | 从首参数 +0x5c 取出转发对象，保留 r1 至 r3，经 0x29b80 尾跳到 BlueToothModuleImpl::BTPhoneIMPL\_getProgressingCallNum(void\*, char\*)，本件目标 0x3d86c。伪代码可能省略透传参数。 | 已确认（静态）、重点复核 | — |
| [0x2b80a](0x2b80a.c) | `BlueToothModule::btPhoneGetHoldCallNum` | 从首参数 +0x5c 取出转发对象，保留 r1 至 r3，经 0x2a564 尾跳到 BlueToothModuleImpl::BTPhoneIMPL\_getHoldCallCallNum(void\*, char\*)，本件目标 0x3da08。伪代码可能省略透传参数。 | 已确认（静态）、重点复核 | — |
| [0x2b810](0x2b810.c) | `BlueToothModule::btPhoneDial` | 从首参数 +0x5c 取出转发对象，保留 r1 至 r3，经 0x2aa08 尾跳到 BlueToothModuleImpl::BTPhoneIMPL\_dial(void\*, char\*)，本件目标 0x3dba4。伪代码可能省略透传参数。 | 已确认（静态）、重点复核 | — |
| [0x2b816](0x2b816.c) | `BlueToothModule::btPhonePressDtmf` | 从首参数 +0x5c 取出转发对象，保留 r1 至 r3，经 0x2ac88 尾跳到 BlueToothModuleImpl::BTPhoneIMPL\_PressDtmf(void\*, char)，本件目标 0x3dccc。伪代码可能省略透传参数。 | 已确认（静态）、重点复核 | — |
| [0x2b81c](0x2b81c.c) | `BlueToothModule::btPhoneAcceptCall` | 从首参数 +0x5c 取出转发对象，保留 r1 至 r3，经 0x29dc4 尾跳到 BlueToothModuleImpl::BTPhoneIMPL\_acceptCall(void\*)，本件目标 0x3ddf4。伪代码可能省略透传参数。 | 已确认（静态）、重点复核 | — |
| [0x2b822](0x2b822.c) | `BlueToothModule::btPhoneRejectCall` | 从首参数 +0x5c 取出转发对象，保留 r1 至 r3，经 0x2a7ac 尾跳到 BlueToothModuleImpl::BTPhoneIMPL\_rejectCall(void\*)，本件目标 0x3df10。伪代码可能省略透传参数。 | 已确认（静态）、重点复核 | — |
| [0x2b828](0x2b828.c) | `BlueToothModule::btPhoneHangupCall` | 从首参数 +0x5c 取出转发对象，保留 r1 至 r3，经 0x29120 尾跳到 BlueToothModuleImpl::BTPhoneIMPL\_hangupCall(void\*)，本件目标 0x3e04c。伪代码可能省略透传参数。 | 已确认（静态）、重点复核 | — |
| [0x2b82e](0x2b82e.c) | `BlueToothModule::btPhoneHoldCall` | 从首参数 +0x5c 取出转发对象，保留 r1 至 r3，经 0x2a548 尾跳到 BlueToothModuleImpl::BTPhoneIMPL\_holdCall(void\*)，本件目标 0x3e188。伪代码可能省略透传参数。 | 已确认（静态）、重点复核 | — |
| [0x2b834](0x2b834.c) | `BlueToothModule::btPhoneActivateVoiceRecognition` | 从首参数 +0x5c 取出转发对象，保留 r1 至 r3，经 0x2a174 尾跳到 BlueToothModuleImpl::BTPhoneIMPL\_activateVoiceRecognition(void\*)，本件目标 0x3e2c4。伪代码可能省略透传参数。 | 已确认（静态）、重点复核 | — |
| [0x2b83a](0x2b83a.c) | `BlueToothModule::btPhoneDeactivateVoiceRecognition` | 从首参数 +0x5c 取出转发对象，保留 r1 至 r3，经 0x2a724 尾跳到 BlueToothModuleImpl::BTPhoneIMPL\_deactivateVoiceRecognition(void\*)，本件目标 0x3e400。伪代码可能省略透传参数。 | 已确认（静态）、重点复核 | — |
| [0x2b840](0x2b840.c) | `BlueToothModule::btPhonegetScoSamplingRate` | 从首参数 +0x5c 取出转发对象，保留 r1 至 r3，经 0x2ad60 尾跳到 BlueToothModuleImpl::BTPhoneIMPL\_getScoSamplingRate(void\*, spbt::BTScoSampleRate\*)，本件目标 0x3eed8。伪代码可能省略透传参数。 | 已确认（静态）、重点复核 | — |
| [0x2b846](0x2b846.c) | `BlueToothModule::btPhoneToggleHandsfree` | 从首参数 +0x5c 取出转发对象，保留 r1 至 r3，经 0x2a5a4 尾跳到 BlueToothModuleImpl::BTPhoneIMPL\_toggleHandsfree(void\*)，本件目标 0x3e53c。伪代码可能省略透传参数。 | 已确认（静态）、重点复核 | — |
| [0x2b84c](0x2b84c.c) | `BlueToothModule::btPhoneIsMicMute` | 从首参数 +0x5c 取出转发对象，保留 r1 至 r3，经 0x29b24 尾跳到 BlueToothModuleImpl::BTPhoneIMPL\_isMicMute()，本件目标 0x3e7b4。伪代码可能省略透传参数。 | 已确认（静态）、重点复核 | — |
| [0x2b852](0x2b852.c) | `BlueToothModule::btPhoneSetRingtone` | 从首参数 +0x5c 取出转发对象，保留 r1 至 r3，经 0x296d0 尾跳到 BlueToothModuleImpl::setUserRingtone()，本件目标 0x3e868。伪代码可能省略透传参数。 | 已确认（静态）、重点复核 | — |
| [0x2b858](0x2b858.c) | `BlueToothModule::btPhoneClearRingtone` | 从首参数 +0x5c 取出转发对象，保留 r1 至 r3，经 0x29bac 尾跳到 BlueToothModuleImpl::clearUserRingtone()，本件目标 0x36b84。伪代码可能省略透传参数。 | 已确认（静态）、重点复核 | — |
| [0x2b85e](0x2b85e.c) | `BlueToothModule::btPhonesetPlayRingtoneMode` | 从首参数 +0x5c 取出转发对象，保留 r1 至 r3，经 0x2a4d8 尾跳到 BlueToothModuleImpl::BTPhoneIMPL\_setPlayRingtoneMode(BTCallPlayRingtoneModeType)，本件目标 0x3eab0。伪代码可能省略透传参数。 | 已确认（静态）、重点复核 | — |
| [0x2b864](0x2b864.c) | `BlueToothModule::btPhonebookCancelLoading` | 从首参数 +0x5c 取出转发对象，保留 r1 至 r3，经 0x2a1a8 尾跳到 BlueToothModuleImpl::BTPhonebookIMPL\_cancelloading(void\*)，本件目标 0x3ec90。伪代码可能省略透传参数。 | 已确认（静态）、重点复核 | — |
| [0x2b86a](0x2b86a.c) | `BlueToothModule::btAutoConnectionAddr` | 将调用转交给 btstartAutoConnectionAddr。 | 已注释 | — |
| [0x2b86e](0x2b86e.c) | `BlueToothModule::btPhonebookClean` | 调用 memset 按字节填充内存。 | 已注释 | — |
| [0x2b88a](0x2b88a.c) | `BlueToothModule::btPhonebookLoadPhoneBookData` | 加载电话簿数据：先清空电话簿，把非 1/2 的来源归一为 0，再调用底层 BTPhonebookIMPL\_loadPhonebookData。 | 已确认（静态）、重点复核 | — |
| [0x2b8a4](0x2b8a4.c) | `BlueToothModule::btPhoneHistoryClean` | 调用 memset 按字节填充内存。 | 已注释 | — |
| [0x2b8c0](0x2b8c0.c) | `BlueToothModule::btPhonebookLoadHistoryLogData` | 蓝牙模块接口 btPhonebookLoadHistoryLogData 调用 BlueToothModuleImpl::BTPhonebookIMPL\_loadHistoryLogData。 | 已注释 | — |
| [0x2b8e2](0x2b8e2.c) | `BlueToothModule::btAudioPlayControl` | 从首参数 +0x5c 取出转发对象，保留 r1 至 r3，经 0x2a7f0 尾跳到 BlueToothModuleImpl::BTAudioIMPL\_PlayControl(void\*, BtModuleAduioControlCommand)，本件目标 0x3f174。伪代码可能省略透传参数。 | 已确认（静态）、重点复核 | — |
| [0x2b8e8](0x2b8e8.c) | `BlueToothModule::btAudioGetAudioStatus` | 从首参数 +0x5c 取出转发对象，保留 r1 至 r3，经 0x2ae00 尾跳到 BlueToothModuleImpl::BTAudioIMPL\_getAudioStatus(void\*)，本件目标 0x3f374。伪代码可能省略透传参数。 | 已确认（静态）、重点复核 | — |
| [0x2b8ee](0x2b8ee.c) | `BlueToothModule::btAudioIsAvrcp14BrowsingChanelSupported` | 从首参数 +0x5c 取出转发对象，保留 r1 至 r3，经 0x2aab0 尾跳到 BlueToothModuleImpl::BTAudioIMPL\_isAvrcp14BrowsingChanelSupported(void\*)，本件目标 0x36b88。伪代码可能省略透传参数。 | 已确认（静态）、重点复核 | — |
| [0x2b8f4](0x2b8f4.c) | `BlueToothModule::btAudioGetAvrcpVersion` | 从首参数 +0x5c 取出转发对象，保留 r1 至 r3，经 0x29b14 尾跳到 BlueToothModuleImpl::BTAudioIMPL\_getAvrcpVersion(void\*, unsigned short\*)，本件目标 0x36bb4。伪代码可能省略透传参数。 | 已确认（静态）、重点复核 | — |
| [0x2b8fa](0x2b8fa.c) | `BlueToothModule::btAudioListPlayerSettingRepeatValidValues` | 从首参数 +0x5c 取出转发对象，保留 r1 至 r3，经 0x2ae70 尾跳到 BlueToothModuleImpl::BTAudioIMPL\_listPlayerSettingRepeatValidValues(void\*, unsigned int\*)，本件目标 0x36bd8。伪代码可能省略透传参数。 | 已确认（静态）、重点复核 | — |
| [0x2b900](0x2b900.c) | `BlueToothModule::btAudioGetAvrcpPlayStatus` | 从首参数 +0x5c 取出转发对象，保留 r1 至 r3，经 0x29288 尾跳到 BlueToothModuleImpl::BTAudioIMPL\_getAvrcpPlayStatus(void\*)，本件目标 0x3f430。伪代码可能省略透传参数。 | 已确认（静态）、重点复核 | — |
| [0x2b906](0x2b906.c) | `BlueToothModule::btAudioGetAvrcpPlayerAppSettingValue` | 从首参数 +0x5c 取出转发对象，保留 r1 至 r3，经 0x299a4 尾跳到 BlueToothModuleImpl::BTAudioIMPL\_getAvrcpPlayerAppSettingValue(void\*)，本件目标 0x3f4e4。伪代码可能省略透传参数。 | 已确认（静态）、重点复核 | — |
| [0x2b90c](0x2b90c.c) | `BlueToothModule::btAudioGetAvrcpMusicInfo` | 从首参数 +0x5c 取出转发对象，保留 r1 至 r3，经 0x2a7bc 尾跳到 BlueToothModuleImpl::BTAudioIMPL\_getAvrcpMusicInfo(void\*)，本件目标 0x3f598。伪代码可能省略透传参数。 | 已确认（静态）、重点复核 | — |
| [0x2b912](0x2b912.c) | `BlueToothModule::btAudioDoNextGroup` | 从首参数 +0x5c 取出转发对象，保留 r1 至 r3，经 0x2a0c4 尾跳到 BlueToothModuleImpl::BTAudioIMPL\_doNextGroup(void\*)，本件目标 0x3f64c。伪代码可能省略透传参数。 | 已确认（静态）、重点复核 | — |
| [0x2b918](0x2b918.c) | `BlueToothModule::btAudioDoPreviousGroup` | 从首参数 +0x5c 取出转发对象，保留 r1 至 r3，经 0x29f9c 尾跳到 BlueToothModuleImpl::BTAudioIMPL\_doPreviousGroup(void\*)，本件目标 0x3f700。伪代码可能省略透传参数。 | 已确认（静态）、重点复核 | — |
| [0x2b91e](0x2b91e.c) | `BlueToothModule::btAudioGetPlayerInfo` | 蓝牙音频接口 btAudioGetPlayerInfo 转发：向底层实现传入 (impl, param\_1, 1, this+0x94) 获取播放器信息。 | 已确认（静态）、重点复核 | — |
| [0x2b92a](0x2b92a.c) | `BlueToothModule::btAudioSetCurrentPlayer` | 从首参数 +0x5c 取出转发对象，保留 r1 至 r3，经 0x2af5c 尾跳到 BlueToothModuleImpl::BTAudioIMPL\_setCurrentPlayer(void\*, unsigned short)，本件目标 0x3f878。伪代码可能省略透传参数。 | 已确认（静态）、重点复核 | — |
| [0x2b930](0x2b930.c) | `BlueToothModule::btAudioDoFolderUp` | 从首参数 +0x5c 取出转发对象，保留 r1 至 r3，经 0x29730 尾跳到 BlueToothModuleImpl::BTAudioIMPL\_doFolderUp(void\*, unsigned short)，本件目标 0x3f930。伪代码可能省略透传参数。 | 已确认（静态）、重点复核 | — |
| [0x2b936](0x2b936.c) | `BlueToothModule::btAudioDoFolderDown` | 蓝牙音频接口 btAudioDoFolderDown 转发：向底层实现传递 impl 与 (param\_2,param\_3,param\_4) 执行文件夹向下浏览。 | 已确认（静态）、重点复核 | — |
| [0x2b948](0x2b948.c) | `BlueToothModule::btAudioGetFolderInfo` | 蓝牙模块接口 btAudioGetFolderInfo 调用 BlueToothModuleImpl::BTAudioIMPL\_getFolderInfo。 | 已注释 | — |
| [0x2b978](0x2b978.c) | `BlueToothModule::btAudioDoPlayMedia` | 蓝牙音频接口 btAudioDoPlayMedia 转发：向底层实现传递 impl 与 (param\_2,param\_3,param\_4) 播放媒体。 | 已确认（静态）、重点复核 | — |
| [0x2b98a](0x2b98a.c) | `BlueToothModule::btAudioDoAddMediaToNowPlayingList` | 蓝牙音频接口 btAudioDoAddMediaToNowPlayingList 转发：向底层实现传递 impl 与 (param\_2,param\_3,param\_4) 加入正在播放列表。 | 已确认（静态）、重点复核 | — |
| [0x2b99c](0x2b99c.c) | `BlueToothModule::btAudioDoSearchSong` | 从首参数 +0x5c 取出转发对象，保留 r1 至 r3，经 0x2ac2c 尾跳到 BlueToothModuleImpl::BTAudioIMPL\_doSearchSong(void\*, char\*, unsigned short)，本件目标 0x3fd10。伪代码可能省略透传参数。 | 已确认（静态）、重点复核 | — |
| [0x2b9a2](0x2b9a2.c) | `BlueToothModule::btAudioGetNowPlayingInfo` | 从首参数 +0x5c 取出转发对象，保留 r1 至 r3，经 0x296ec 尾跳到 BlueToothModuleImpl::BTAudioIMPL\_getNowPlayingInfo(void\*, unsigned int, unsigned int)，本件目标 0x3fdd4。伪代码可能省略透传参数。 | 已确认（静态）、重点复核 | — |
| [0x2b9a8](0x2b9a8.c) | `BlueToothModule::btAudioSetAbsoluteVolume` | 从首参数 +0x5c 取出转发对象，保留 r1 至 r3，经 0x2914c 尾跳到 BlueToothModuleImpl::BTAudioIMPL\_SetAbsoluteVolume(\_BTAddr\*, unsigned char)，本件目标 0x3fe98。伪代码可能省略透传参数。 | 已确认（静态）、重点复核 | — |
| [0x2b9ae](0x2b9ae.c) | `BlueToothModule::btAudioIsDeviceAudioOccupied` | 从首参数 +0x5c 取出转发对象，保留 r1 至 r3，经 0x293e4 尾跳到 BlueToothModuleImpl::BTAudioIMPL\_isDeviceAudioOccupied(\_BTAddr\*, bool\*)，本件目标 0x3ff50。伪代码可能省略透传参数。 | 已确认（静态）、重点复核 | — |
| [0x2b9b4](0x2b9b4.c) | `BlueToothModule::btChangeArrayToBtAddr` | 把 QByteArray 的前 6 字节复制到 this+0x8c 指向的 6 字节 BT 地址缓冲。 | 已确认（静态）、重点复核 | — |
| [0x2b9d0](0x2b9d0.c) | `BlueToothModule::setCPCallState` | BlueToothModule：设置 CPCallState。 | 已注释 | — |
| [0x2b9fc](0x2b9fc.c) | `BlueToothModule::bleGattResponseToAppResult` | 从首参数 +0x5c 取出转发对象，保留 r1 至 r3，经 0x2ac54 尾跳到 BlueToothModuleImpl::ResponseToAppResult(unsigned char)，本件目标 0x38e88。伪代码可能省略透传参数。 | 已确认（静态）、重点复核 | — |
| [0x2ba02](0x2ba02.c) | `BlueToothModule::GetAutoConfirmState` | 返回表达式 this\[0xc5\] 的值。 | 已注释 | — |
| [0x2ba08](0x2ba08.c) | `BlueToothModulePlugin::final` | BlueToothModulePlugin::final：若插件持有的模块指针 this+0x10 非空则调用 BlueToothModule::final 销毁，返回 0。 | 已确认（静态）、重点复核 | — |
| [0x2ba16](0x2ba16.c) | `BlueToothModulePlugin::getModuleObj` | BlueToothModulePlugin：读取 ModuleObj。 | 已注释 | — |
| [0x2ba1c](0x2ba1c.c) | `std::__shared_count<(__gnu_cxx::_Lock_policy)2>::~__shared_count` | 析构 \_\_shared\_count 对象。 | 已注释 | — |
| [0x2ba98](0x2ba98.c) | `QSharedPointer<QStringList>::QSharedPointer` | 构造 QSharedPointer 对象。 | 已注释 | — |
| [0x2bacc](0x2bacc.c) | `QBasicAtomicOps<4>::ref<int>` | 通过独占访问更新原子值，失败时按循环条件重试，操作为 ref&lt;int&gt;。 | 已注释 | — |
| [0x2bae6](0x2bae6.c) | `FUN_0002bae6` | 对传入控制块的前两个 32 位引用计数分别执行原子递增。 | 已注释 | — |
| [0x2bafc](0x2bafc.c) | `BlueToothModulePlugin::getBtModule` | 获取蓝牙模块共享指针：复制 this+0x10 的模块指针与 this+0x14 的共享计数指针，非空时增加引用计数。 | 已确认（静态）、重点复核 | — |
| [0x2bb14](0x2bb14.c) | `BlueToothModulePlugin::getProperty` | 复制模块属性的共享指针到输出区，控制块存在时增加引用。 | 已注释 | — |
| [0x2bb2a](0x2bb2a.c) | `QtPrivate::RefCount::ref` | 原子递增引用计数，对零值和静态引用标记 -1 单独处理。 | 已注释 | — |
| [0x2bb40](0x2bb40.c) | `QBasicAtomicOps<4>::deref<int>` | 通过独占访问更新原子值，失败时按循环条件重试，操作为 deref&lt;int&gt;。 | 已注释 | — |
| [0x2bb5a](0x2bb5a.c) | `QtPrivate::RefCount::deref` | 原子递减引用计数，对零值和静态引用标记 -1 单独处理。 | 已注释 | — |
| [0x2bb6e](0x2bb6e.c) | `QString::~QString` | 析构 QString 对象。 | 已注释 | — |
| [0x2bb88](0x2bb88.c) | `QDebug::operator<<` | QDebug 输出 C 字符串：先 QString::fromUtf8(-1) 转为 QString，写入 QTextStream 后析构并补空格。 | 已确认（静态）、重点复核 | — |
| [0x2bbbc](0x2bbbc.c) | `QString::operator=` | QString：执行赋值操作。 | 已注释 | — |
| [0x2bbe0](0x2bbe0.c) | `FUN_0002bbe0` | QList&lt;QString&gt; 清理：逐个调用 QString::\~QString 释放元素，再 QListData::dispose 释放列表数据。 | 已确认（静态）、重点复核 | — |
| [0x2bc0c](0x2bc0c.c) | `QByteArray::~QByteArray` | 析构 QByteArray 对象。 | 已注释 | — |
| [0x2bc26](0x2bc26.c) | `BlueToothModule::btSendHidData` | 蓝牙模块 btSendHidData 中可见转换蓝牙地址。 | 已注释 | — |
| [0x2bc6c](0x2bc6c.c) | `qRegisterMetaType<BtServiceEvent>` | 按规范化类型名向 Qt 元类型系统注册类型，取得信号和槽传参使用的类型编号。 | 已注释 | — |
| [0x2bd20](0x2bd20.c) | `qRegisterMetaType<BtProfileType>` | 按规范化类型名向 Qt 元类型系统注册类型，取得信号和槽传参使用的类型编号。 | 已注释 | — |
| [0x2bdd4](0x2bdd4.c) | `qRegisterMetaType<BtConnState>` | 按规范化类型名向 Qt 元类型系统注册类型，取得信号和槽传参使用的类型编号。 | 已注释 | — |
| [0x2be88](0x2be88.c) | `qRegisterMetaType<_BleGattRemoteDeviceInfo>` | 按规范化类型名向 Qt 元类型系统注册类型，取得信号和槽传参使用的类型编号。 | 已注释 | — |
| [0x2bf3c](0x2bf3c.c) | `QtSharedPointer::ExternalRefCountWithCustomDeleter<QStringList,QtSharedPointer::NormalDeleter>::deleter` | QSharedPointer 自定义删除器（QStringList）：减少 QStringList 共享计数，归零时销毁列表，并释放外部计数块。 | 已确认（静态）、重点复核 | — |
| [0x2bf5c](0x2bf5c.c) | `QList<_BTAddr>::~QList` | 析构 QList 对象。 | 已注释 | — |
| [0x2bf72](0x2bf72.c) | `FUN_0002bf72` | QSharedPointer 引用计数释放：deref 对象计数到 0 时调用 deleter，deref 控制块计数到 0 时释放控制块。 | 已确认（静态）、重点复核 | — |
| [0x2bf98](0x2bf98.c) | `QSharedPointer<SysEvent>::~QSharedPointer` | 析构 QSharedPointer 对象。 | 已注释 | — |
| [0x2bfa8](0x2bfa8.c) | `QtSharedPointer::ExternalRefCountWithCustomDeleter<spappframework::ImplicitSource,QtSharedPointer::NormalDeleter>::deleter` | QSharedPointer 删除器（ImplicitSource）：析构内嵌的 QSharedPointer&lt;SysEvent&gt;（偏移 0xc）和 QString，再释放对象内存。 | 已确认（静态）、重点复核 | — |
| [0x2bfc8](0x2bfc8.c) | `QSharedPointer<spappframework::ModuleProperty>::~QSharedPointer` | 析构 QSharedPointer 对象。 | 已注释 | — |
| [0x2bfd8](0x2bfd8.c) | `BlueToothModule::~BlueToothModule` | 析构 BlueToothModule 对象。 | 已注释 | — |
| [0x2c054](0x2c054.c) | `BlueToothModule::~BlueToothModule` | 析构 BlueToothModule 对象。 | 已注释 | — |
| [0x2c066](0x2c066.c) | `QSharedPointer<spappframework::ModuleManager>::~QSharedPointer` | 析构 QSharedPointer 对象。 | 已注释 | — |
| [0x2c076](0x2c076.c) | `QSharedPointer<spappframework::Module>::~QSharedPointer` | 析构 QSharedPointer 对象。 | 已注释 | — |
| [0x2c088](0x2c088.c) | `BlueToothModule::connectSlots` | 连接模块槽：通过 ModuleManager::self 取模块管理器，用名称 "bluetooth" 调其虚方法 +0x30 查找并取回 BlueToothModule 共享指针。 | 已确认（静态）、重点复核 | — |
| [0x2c0e8](0x2c0e8.c) | `QSharedPointer<InfoModulePlugin>::~QSharedPointer` | 析构 QSharedPointer 对象。 | 已注释 | — |
| [0x2c0f8](0x2c0f8.c) | `QSharedPointer<spappframework::ImplicitSource>::~QSharedPointer` | 析构 QSharedPointer 对象。 | 已注释 | — |
| [0x2c108](0x2c108.c) | `QSharedPointer<spappframework::ImplicitSource>::reset` | QSharedPointer&lt;ImplicitSource&gt;::reset：为传入对象新建 0x10 字节控制块（强/弱计数 1，注册 deleter），替换当前指针并释放旧共享指针。 | 已确认（静态）、重点复核 | — |
| [0x2c154](0x2c154.c) | `QSharedPointer<spappframework::ImplicitRuleTrigger>::~QSharedPointer` | 析构 QSharedPointer 对象。 | 已注释 | — |
| [0x2c164](0x2c164.c) | `BlueToothModulePlugin::~BlueToothModulePlugin` | 析构 BlueToothModulePlugin 对象。 | 已注释 | — |
| [0x2c1a4](0x2c1a4.c) | `BlueToothModulePlugin::~BlueToothModulePlugin` | 析构 BlueToothModulePlugin 对象。 | 已注释 | — |
| [0x2c1b6](0x2c1b6.c) | `QSharedPointer<QStringList>::~QSharedPointer` | 析构 QSharedPointer 对象。 | 已注释 | — |
| [0x2c1c6](0x2c1c6.c) | `QtSharedPointer::ExternalRefCountWithCustomDeleter<spappframework::ModuleProperty,QtSharedPointer::NormalDeleter>::deleter` | QSharedPointer 删除器（ModuleProperty）：析构两个 QSharedPointer&lt;QStringList&gt;（偏移 0xc、4）和 QString，再释放对象内存。 | 已确认（静态）、重点复核 | — |
| [0x2c1ec](0x2c1ec.c) | `QList<QString>::detach_helper_grow` | QList&lt;QString&gt;::detach\_helper\_grow：写时复制扩容，调用 detach\_grow 后复制前后两段元素并对每个元素 RefCount::ref，最后释放旧列表数据。 | 已确认（静态）、重点复核 | — |
| [0x2c28a](0x2c28a.c) | `QList<QString>::append` | QList：在末尾追加内容。 | 已注释 | — |
| [0x2c2dc](0x2c2dc.c) | `BlueToothModulePlugin::BlueToothModulePlugin` | 构造 BlueToothModulePlugin 对象。 | 已注释 | — |
| [0x2c4b4](0x2c4b4.c) | `std::__shared_ptr<resourcemanager::ResourceHolder,(__gnu_cxx::_Lock_policy)2>::operator=` | \_\_shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x2c4dc](0x2c4dc.c) | `qSharedPointerDynamicCast<InfoModulePlugin,spappframework::Module>` | qSharedPointerDynamicCast&lt;InfoModulePlugin,Module&gt;：\_\_dynamic\_cast 校验类型，成功则对 QObject 手动增加共享引用并返回 QSharedPointer&lt;InfoModulePlugin&gt;，失败置空。 | 已确认（静态）、重点复核 | — |
| [0x2c584](0x2c584.c) | `QList<_BTAddr>::detach_helper` | QList&lt;\_BTAddr&gt;::detach\_helper：写时复制时 QListData::detach 后为每个 6 字节 \_BTAddr 元素 operator\_new(6) 深拷贝，再释放旧数据。 | 已确认（静态）、重点复核 | — |
| [0x2c61e](0x2c61e.c) | `QDebug::~QDebug` | 析构 QDebug 对象。 | 已注释 | — |
| [0x2c68c](0x2c68c.c) | `BtScreenTransferProgram::taked` | BtScreenTransferProgram::taked：打印 "taked" 运行日志，并清除 this+4 指向对象偏移 0x3c 的 0x10 标志位。 | 已确认（静态）、重点复核 | — |
| [0x2c728](0x2c728.c) | `BtScreenTransferProgram::borrowed` | BtScreenTransferProgram::borrowed：打印 "borrowed" 运行日志，并清除 this+4 指向对象偏移 0x3c 的 0x10 标志位。 | 已确认（静态）、重点复核 | — |
| [0x2c7c4](0x2c7c4.c) | `BtScreenTransferProgram::unborrowed` | BtScreenTransferProgram::unborrowed：打印 "unborrowed" 运行日志，并置位 this+4 指向对象偏移 0x3c 的 0x10 标志。 | 已确认（静态）、重点复核 | — |
| [0x2c860](0x2c860.c) | `BtAudioRearTransferProgram::taked` | BtAudioRearTransferProgram::taked：清除共享状态字节偏移 0x3c 的 bit0，并打印 taked 运行日志。 | 已确认（静态）、重点复核 | — |
| [0x2c900](0x2c900.c) | `BtAudioRearTransferProgram::untaked` | BtAudioRearTransferProgram::untaked：仅打印 untaked 运行日志，不修改状态。 | 已确认（静态）、重点复核 | — |
| [0x2c990](0x2c990.c) | `BtAudioRearTransferProgram::borrowed` | BtAudioRearTransferProgram::borrowed：清除共享状态字节偏移 0x3c 的 bit0，并打印 borrowed 日志。 | 已确认（静态）、重点复核 | — |
| [0x2ca30](0x2ca30.c) | `BtAudioRearTransferProgram::unborrowed` | BtAudioRearTransferProgram::unborrowed：置位共享状态字节偏移 0x3c 的 bit0，并打印 unborrowed 日志。 | 已确认（静态）、重点复核 | — |
| [0x2cad0](0x2cad0.c) | `BlueToothModule::enableBtAudio` | BlueToothModule：启用 BtAudio。 | 已注释 | — |
| [0x2cb78](0x2cb78.c) | `BlueToothModule::showScreen` | BlueToothModule：显示 Screen。 | 已注释 | — |
| [0x2ccb4](0x2ccb4.c) | `BlueToothModule::callChangeCheckCPCallState` | CP 通话状态检查：处于 CP 通话(this\[0xc6\] 非 0)且通话状态 this+0xb4==1 时发 CallRequestInfoSignal，==3 时发 ShowCallRequestInfo\_DialogInVisibleSignal。 | 已确认（静态）、重点复核 | — |
| [0x2ced4](0x2ced4.c) | `BlueToothModule::scoOnCheckCPCallState` | SCO 开启时的 CP 通话检查：打印日志后调用 btPhoneToggleHandsfree(this)，把蓝牙电话音频切到手机端。 | 已确认（静态）、重点复核 | — |
| [0x2cfc4](0x2cfc4.c) | `BlueToothModule::setBtAduioTakeState` | BlueToothModule：设置 BtAduioTakeState。 | 已注释 | — |
| [0x2d200](0x2d200.c) | `BlueToothModule::setBtAudio` | BlueToothModule：设置 BtAudio。 | 已注释 | — |
| [0x2d218](0x2d218.c) | `BlueToothModule::alTakebtAudioSource` | 获取蓝牙音频源（ATE 路径）：若当前未持有音频源，则调用 \*(this+0x10) 虚表 +0x10 申请，成功则 setBtAudio(this,true)，失败记录错误。 | 已确认（静态）、重点复核 | — |
| [0x2d348](0x2d348.c) | `BlueToothModule::btAudioUntakeSource` | 释放蓝牙音频源：先按位检查并清除状态位 bit0，随后若持有音频源则关闭音频、调用 \*(this+0x10) 虚表 +0x14 归还并更新持有标记。 | 已确认（静态）、重点复核 | — |
| [0x2d49c](0x2d49c.c) | `BlueToothModule::btAudioTakeSource` | 获取蓝牙音频源（音乐路径）：若未持有，则调用 \*(this+0x10) 虚表 +0x10 申请，成功则 enableBtAudio(true) 并置持有标记；失败或已持有则打日志。 | 已确认（静态）、重点复核 | — |
| [0x2d650](0x2d650.c) | `BlueToothModule::BlueToothModule` | 构造 BlueToothModule 对象。 | 已注释 | — |
| [0x2dd40](0x2dd40.c) | `AutoPrint::AutoPrint` | 构造 AutoPrint 对象。 | 已注释 | — |
| [0x2de70](0x2de70.c) | `AutoPrint::point` | AutoPrint::point：把 AutoPrint 内两个 QString 转本地编码并拼接成日志前缀，输出 \[Debug\]\[--RUN--\] line:&lt;行号&gt;。 | 已确认（静态）、重点复核 | — |
| [0x2df78](0x2df78.c) | `AutoPrint::~AutoPrint` | 析构 AutoPrint 对象。 | 已注释 | — |
| [0x2e054](0x2e054.c) | `BtPhoneTransferProgram::unborrowed` | BtPhoneTransferProgram::unborrowed：仅用 AutoPrint 记录 bluetoothmodule.cpp/unborrowed 并在行号 0x7e 打点。 | 已确认（静态）、重点复核 | — |
| [0x2e08c](0x2e08c.c) | `BtPhoneTransferProgram::untaked` | BtPhoneTransferProgram::untaked：仅用 AutoPrint 记录 bluetoothmodule.cpp/untaked 并在行号 0x6e 打点。 | 已确认（静态）、重点复核 | — |
| [0x2e0c4](0x2e0c4.c) | `BtPhoneTransferProgram::action` | BtPhoneTransferProgram::action：仅用 AutoPrint 记录 bluetoothmodule.cpp/action 并在行号 0x84 打点。 | 已确认（静态）、重点复核 | — |
| [0x2e0fc](0x2e0fc.c) | `BtUiTransferProgram::untaked` | BtUiTransferProgram::untaked：仅用 AutoPrint 记录 bluetoothmodule.cpp/untaked 并在行号 0xe7 打点。 | 已确认（静态）、重点复核 | — |
| [0x2e134](0x2e134.c) | `BtUiTransferProgram::action` | BtUiTransferProgram::action：仅用 AutoPrint 记录 bluetoothmodule.cpp/action 并在行号 0x100 打点。 | 已确认（静态）、重点复核 | — |
| [0x2e16c](0x2e16c.c) | `BtAudioTransferProgram::untaked` | BtAudioTransferProgram::untaked：仅用 AutoPrint 记录 bluetoothmodule.cpp/untaked 并在行号 0x96 打点。 | 已确认（静态）、重点复核 | — |
| [0x2e1a4](0x2e1a4.c) | `BtAudioTransferProgram::taked` | BtAudioTransferProgram::taked：记录 taked 打点后，调用 BlueToothModule::setBtAudio(\*(this+4),false) 关闭蓝牙音频。 | 已确认（静态）、重点复核 | — |
| [0x2e1e4](0x2e1e4.c) | `BtAudioTransferProgram::action` | BtAudioTransferProgram::action：仅用 AutoPrint 记录 bluetoothmodule.cpp/action 并在行号 0xaa 打点。 | 已确认（静态）、重点复核 | — |
| [0x2e21c](0x2e21c.c) | `BlueToothModule::devicelistview_getPairedDevice` | 蓝牙模块接口 devicelistview\_getPairedDevice 调用 DeviceListBluetooth::getPairedDevice。 | 已注释 | — |
| [0x2e254](0x2e254.c) | `BlueToothModule::devcelistview_deleteBtDevice` | 蓝牙模块接口 devcelistview\_deleteBtDevice 调用 DeviceListBluetooth::deleteBtDevice。 | 已注释 | — |
| [0x2e294](0x2e294.c) | `BlueToothModule::devcelistview_disconnect` | 蓝牙模块接口 devcelistview\_disconnect 调用 DeviceListBluetooth::disconnectdevice。 | 已注释 | — |
| [0x2e2d8](0x2e2d8.c) | `BlueToothModule::devicelistview_AADisconnectAllProfileExceptRfcomm` | 蓝牙模块接口 devicelistview\_AADisconnectAllProfileExceptRfcomm 调用 DeviceListBluetooth::aaDisconnectAllProfileExceptRfcomm。 | 已注释 | — |
| [0x2e310](0x2e310.c) | `BlueToothModule::devcelistview_connect` | 蓝牙模块接口 devcelistview\_connect 调用 DeviceListBluetooth::connectdevice。 | 已注释 | — |
| [0x2e354](0x2e354.c) | `BlueToothModule::ShowCallRequestInfo_CPResourceReady` | CP 通话资源就绪处理：通话状态 this+0xb4==1 且 this\[0xc6\]==0 时调用 btPhoneAcceptCall(this) 接听；否则打点记录。 | 已确认（静态）、重点复核 | — |
| [0x2e3b0](0x2e3b0.c) | `BlueToothModule::isBtDeviceAclConnected` | BlueToothModule：判断是否为 BtDeviceAclConnected。 | 已注释 | — |
| [0x2e43c](0x2e43c.c) | `BtPhoneTransferProgram::borrowed` | BtPhoneTransferProgram::borrowed：记录通话音频源被其他模块借用的日志，并清除共享状态偏移 0x3c 的 bit2。 | 已确认（静态）、重点复核 | — |
| [0x2e4e8](0x2e4e8.c) | `BtPhoneTransferProgram::taked` | BtPhoneTransferProgram::taked：记录通话音频源被其他模块占用的日志，并清除共享状态偏移 0x3c 的 bit2。 | 已确认（静态）、重点复核 | — |
| [0x2e594](0x2e594.c) | `BtUiTransferProgram::unborrowed` | BtUiTransferProgram::unborrowed：记录电话 UI 源被其他模块归还的日志，并置位共享状态偏移 0x3c 的 bit3。 | 已确认（静态）、重点复核 | — |
| [0x2e640](0x2e640.c) | `BtUiTransferProgram::borrowed` | BtUiTransferProgram::borrowed：记录电话 UI 源被其他模块借用的日志，并清除共享状态偏移 0x3c 的 bit3。 | 已确认（静态）、重点复核 | — |
| [0x2e6ec](0x2e6ec.c) | `BtUiTransferProgram::taked` | BtUiTransferProgram::taked：记录电话 UI 源被其他模块占用的日志，并清除共享状态偏移 0x3c 的 bit3。 | 已确认（静态）、重点复核 | — |
| [0x2e798](0x2e798.c) | `BtAudioTransferProgram::unborrowed` | BtAudioTransferProgram::unborrowed：记录音频源被归还的日志，并调用 BlueToothModule::setBtAudio(\*(this+4),true) 开启蓝牙音频。 | 已确认（静态）、重点复核 | — |
| [0x2e840](0x2e840.c) | `BtAudioTransferProgram::borrowed` | BtAudioTransferProgram::borrowed：记录音频源被借用的日志，并调用 BlueToothModule::setBtAudio(\*(this+4),false) 关闭蓝牙音频。 | 已确认（静态）、重点复核 | — |
| [0x2e8e8](0x2e8e8.c) | `BlueToothModule::initial` | BlueToothModule::initial：创建 BlueToothModuleImpl 并保存为 QSharedPointer，初始化电话历史/电话簿/音乐/电话数据，连接槽并启动 1000ms 定时器。 | 已确认（静态）、重点复核 | — |
| [0x2ea94](0x2ea94.c) | `BlueToothModulePlugin::startup` | BlueToothModulePlugin::startup：从 this+0x10 取 BlueToothModule，空则返回 -1；否则内联执行模块初始化流程并返回 0。 | 已确认（静态）、重点复核 | — |
| [0x2eaa4](0x2eaa4.c) | `BlueToothModule::btConnectProfileHfp` | 连接 HFP profile：设备未绑定时（btGetRemoteDeviceState==0）打日志并返回 1，否则调用 BTIMPL\_Connect\_Profile\_Hfp。 | 已确认（静态）、重点复核 | — |
| [0x2eb30](0x2eb30.c) | `BlueToothModule::btConnectProfilePbap` | 连接 PBAP 电话簿 profile：设备未绑定时打日志并返回 1，否则调用 BTIMPL\_Connect\_Profile\_Pbapc。 | 已确认（静态）、重点复核 | — |
| [0x2ebbc](0x2ebbc.c) | `BlueToothModule::btConnectProfileA2dp` | 连接 A2DP 音频接收 profile：设备未绑定时打日志并返回 1，否则调用 BTIMPL\_Connect\_Profile\_A2dpsnk。 | 已确认（静态）、重点复核 | — |
| [0x2ec48](0x2ec48.c) | `BlueToothModule::btConnectProfileSpp` | 连接 SPP profile：设备未绑定时打日志并返回 1，否则调用 BTIMPL\_Connect\_Profile\_Spp。 | 已确认（静态）、重点复核 | — |
| [0x2ecd4](0x2ecd4.c) | `BlueToothModule::btConnectProfileHid` | 连接 HID profile：设备未绑定时打日志并返回 1，否则调用 BTIMPL\_Connect\_Profile\_Hid。 | 已确认（静态）、重点复核 | — |
| [0x2ed60](0x2ed60.c) | `BlueToothModule::btDisConnectAll` | 蓝牙模块 btDisConnectAll 中可见读取已绑定设备列表。 | 已注释 | — |
| [0x2ef70](0x2ef70.c) | `BlueToothModule::btDisConnectAllExcept` | 蓝牙模块 btDisConnectAllExcept 中可见读取已绑定设备列表、转换蓝牙地址。 | 已注释 | — |
| [0x2f1c0](0x2f1c0.c) | `BlueToothModule::btGetLocalAddr` | 已废弃的本地地址获取接口：打印 "not support anymore...btGetLocalAddress()" 提示并返回 0。 | 已确认（静态）、重点复核 | — |
| [0x2f234](0x2f234.c) | `BlueToothModule::btGetLocalAddress` | 获取本机蓝牙地址：要求输出 QByteArray 长度至少 6 字节，否则打印错误；成功则把底层 BTIMPL\_GetLocalAddr 结果拷入，失败则填 0。 | 已确认（静态）、重点复核 | — |
| [0x2f480](0x2f480.c) | `BlueToothModule::btGetRemoteHidAddress` | 获取远端 HID 设备地址：遍历绑定设备列表，找 BTIMPL\_GetHidConnectionState 返回 2 的已连接 HID 设备并取其 6 字节地址，找不到则清零。 | 已确认（静态）、重点复核 | — |
| [0x2f63c](0x2f63c.c) | `BlueToothModule::btPhoneChangeSCOChannel` | 蓝牙模块 btPhoneChangeSCOChannel 中可见读取已绑定设备列表。 | 已注释 | — |
| [0x2f8b0](0x2f8b0.c) | `BlueToothModule::btPhoneMuteMic` | 麦克风静音控制：调用底层 BTPhoneIMPL\_muteMic，并据静音开关保存/恢复第 5 路输入增益。 | 已确认（静态）、重点复核 | — |
| [0x2f9a0](0x2f9a0.c) | `BlueToothModule::checkBtAddressIsTheSameDevice` | BlueToothModule：检查 BtAddressIsTheSameDevice。 | 已注释 | — |
| [0x2fb50](0x2fb50.c) | `BlueToothModule::btSetDisConnectProfileA2dp` | 蓝牙模块 btSetDisConnectProfileA2dp 中可见转换蓝牙地址。 | 已注释 | — |
| [0x2fc1c](0x2fc1c.c) | `BlueToothModule::btSetAADenyConnection` | 蓝牙模块 btSetAADenyConnection 中可见转换蓝牙地址。 | 已注释 | — |
| [0x2fcec](0x2fcec.c) | `BlueToothModule::btSetCPOnlyDenyConnection` | 蓝牙模块 btSetCPOnlyDenyConnection 中可见转换蓝牙地址。 | 已注释 | — |
| [0x2fdb0](0x2fdb0.c) | `BlueToothModule::btClearAADenyConnection` | 蓝牙模块 btClearAADenyConnection 中可见转换蓝牙地址。 | 已注释 | — |
| [0x2fe84](0x2fe84.c) | `BlueToothModule::timerEvent` | BlueToothModule：处理定时器事件。 | 已注释 | — |
| [0x2ffc0](0x2ffc0.c) | `BlueToothModule::btSetCPDenyConnection` | 设置 CP 拒绝连接：蓝牙服务未启用时置 this\[0x3d\]=1；否则用全 0xff 的地址构造参数调用 BTIMPL\_SetDenyConnection 并停止自动连接。 | 已确认（静态）、重点复核 | — |
| [0x300e4](0x300e4.c) | `BlueToothModule::btSetDisconnectAndDenyA2dp` | 蓝牙模块 btSetDisconnectAndDenyA2dp 中可见读取已绑定设备列表。 | 已注释 | — |
| [0x303f8](0x303f8.c) | `BlueToothModule::btClearCPDenyConnection` | 清除 CP 拒绝连接：以全 0xff 地址调用 BTIMPL\_ClearDenyConnection，并清零 this\[0x3d\]。 | 已确认（静态）、重点复核 | — |
| [0x304ac](0x304ac.c) | `BlueToothModule::btClearIMDenyConnection` | 蓝牙模块 btClearIMDenyConnection 中可见读取已绑定设备列表。 | 已注释 | — |
| [0x3075c](0x3075c.c) | `BlueToothModule::btGetPhoneCallStatus` | 获取电话通话状态：打印运行日志后调用 btSendPhoneCallStatus(this) 发送当前电话通话状态。 | 已确认（静态）、重点复核 | — |
| [0x30800](0x30800.c) | `BlueToothModule::CPAAGetLocalAddress` | CPAA 获取本机地址并上报：分配 6 字节缓冲调 btGetLocalAddress，成功则构造 QByteArray 调 btSendLocalAddress，最后释放缓冲。 | 已确认（静态）、重点复核 | — |
| [0x3099c](0x3099c.c) | `BlueToothModule::CheckDevicePaird` | 蓝牙模块 CheckDevicePaird 中可见转换蓝牙地址。 | 已注释 | — |
| [0x30a74](0x30a74.c) | `BlueToothModule::btCheckHidConnected` | 检查 HID 连接状态：取 QByteArray 数据后查询 HID 连接状态并调用 btSendHidConnected(this) 上报。 | 已确认（静态）、重点复核 | — |
| [0x30b24](0x30b24.c) | `BlueToothModule::alSetBtAudioPlayControl` | 蓝牙模块 alSetBtAudioPlayControl（音频） 中可见读取已绑定设备列表。 | 已注释 | — |
| [0x30d2c](0x30d2c.c) | `BlueToothModule::SetAutoConfirmState` | 设置自动确认状态：打印 param\_1 并写入 this\[0xc5\]。 | 已确认（静态）、重点复核 | — |
| [0x30dac](0x30dac.c) | `BlueToothModule::setBTPairingAutoConfirm` | BlueToothModule：设置 BTPairingAutoConfirm。 | 已注释 | — |
| [0x30e48](0x30e48.c) | `BlueToothModule::AAisActivated` | 标记 Android Auto 激活状态：打印日志后调用 SetAutoConfirmState(this,!param\_1) 反向设置自动确认。 | 已确认（静态）、重点复核 | — |
| [0x30eec](0x30eec.c) | `BlueToothModule::btEcSendAddress` | 记录 EE 电话地址：打印日志后把传入 BtAddr 的 4+2 字节写入 this+200 与 this+0xcc。 | 已确认（静态）、重点复核 | — |
| [0x30f90](0x30f90.c) | `BlueToothModule::getEcPhoneAddress` | 读取 EE 电话地址：打印日志后从 this+200 与 this+0xcc 取 4+2 字节，通过 sret 返回 BtAddr。 | 已确认（静态）、重点复核 | — |
| [0x31034](0x31034.c) | `BlueToothModule::savePhonebookData` | BlueToothModule：保存 PhonebookData。 | 已注释 | — |
| [0x31230](0x31230.c) | `BlueToothModule::saveHistoryData` | BlueToothModule：保存 HistoryData。 | 已注释 | — |
| [0x31348](0x31348.c) | `BlueToothModule::saveMusicInfo` | BlueToothModule：保存 MusicInfo。 | 已注释 | — |
| [0x31728](0x31728.c) | `BlueToothModule::savePlaybacktimeInfo` | BlueToothModule：保存 PlaybacktimeInfo。 | 已注释 | — |
| [0x317b0](0x317b0.c) | `BlueToothModule::saveFoundDeviceInfo` | BlueToothModule：保存 FoundDeviceInfo。 | 已注释 | — |
| [0x31a2c](0x31a2c.c) | `BlueToothModule::setPlayerState` | BlueToothModule：设置 PlayerState。 | 已注释 | — |
| [0x31ac4](0x31ac4.c) | `BlueToothModule::savePlayerListInfo` | BlueToothModule：保存 PlayerListInfo。 | 已注释 | — |
| [0x31c5c](0x31c5c.c) | `BlueToothModule::stopBrowserList` | BlueToothModule：停止 BrowserList。 | 已注释 | — |
| [0x31cf4](0x31cf4.c) | `BlueToothModule::stopBrowserListToDoUp` | BlueToothModule：停止 BrowserListToDoUp。 | 已注释 | — |
| [0x31d90](0x31d90.c) | `BlueToothModule::setStopBrowserListDoDown` | BlueToothModule：设置 StopBrowserListDoDown。 | 已注释 | — |
| [0x31e2c](0x31e2c.c) | `BlueToothModule::saveFolderListInfo` | BlueToothModule：保存 FolderListInfo。 | 已注释 | — |
| [0x32030](0x32030.c) | `BlueToothModule::saveMediaListInfo` | BlueToothModule：保存 MediaListInfo。 | 已注释 | — |
| [0x32230](0x32230.c) | `BlueToothModule::savePlayerChangedInfo` | BlueToothModule：保存 PlayerChangedInfo。 | 已注释 | — |
| [0x3233c](0x3233c.c) | `BlueToothModule::btGetLocalPreparationStatus` | 蓝牙模块 btGetLocalPreparationStatus 中可见转换蓝牙地址、读取已绑定设备列表。 | 已注释 | — |
| [0x32510](0x32510.c) | `BlueToothModule::btGetLocalConnectStatus` | 获取本地连接状态：打印 this+0x34 指向的 BtConnectDeviceInfo 的多个字段后返回该指针。 | 已确认（静态）、重点复核 | — |
| [0x327b4](0x327b4.c) | `BlueToothModule::savePairInfo` | BlueToothModule：保存 PairInfo。 | 已注释 | — |
| [0x329ac](0x329ac.c) | `BlueToothModule::saveBondStatus` | BlueToothModule：保存 BondStatus。 | 已注释 | — |
| [0x32a30](0x32a30.c) | `BlueToothModule::allowAudioDspLater` | 稍后允许音频 DSP：若 this\[0x3f\] 标志置位，设置音频输出源为 S+BtMusic\_APP，调用 BTIMPL\_AllowAudioDsp，成功则清标志，失败打印错误。 | 已确认（静态）、重点复核 | — |
| [0x32b48](0x32b48.c) | `BlueToothModule::ShowCallRequestInfo_okbtnClicked` | 通话请求弹窗“确定”：服务未启用时报错；来电状态(0xb4==1)连接 setCPCallStateSignal 到 ShowCallRequestInfo\_CPResourceReady，通话中(0xb4==3)则 btPhoneHangupCall 挂断。 | 已确认（静态）、重点复核 | — |
| [0x32c4c](0x32c4c.c) | `BlueToothModule::ShowCallRequestInfo_nobtnClicked` | 通话请求弹窗“取消”：服务未启用时报错；来电状态(0xb4==1)调用 btPhoneRejectCall(this) 拒接。 | 已确认（静态）、重点复核 | — |
| [0x32d24](0x32d24.c) | `BlueToothModule::showBluetoohVisible_OKClicked` | BlueToothModule：显示 BluetoohVisible\_OKClicked。 | 已注释 | — |
| [0x32e54](0x32e54.c) | `BlueToothModule::ruleTriggerPhoneNewCall` | 触发“电话新通话”隐式规则：构造名称 bluetooth、类型 1、值 3 的 ImplicitSource，并通过 ImplicitRuleTrigger::self() 的虚方法触发规则。 | 已确认（静态）、重点复核 | — |
| [0x32f70](0x32f70.c) | `BlueToothModule::getPhoneSource` | 申请电话资源：非 CP 通话时按状态位分别申请通话 UI 源(this+0x18 虚表 +0x18)与通话音频源(this+8 虚表 +0x18)，成功后置位；最后按通话状态启用 HFP 或铃声。 | 已确认（静态）、重点复核 | — |
| [0x332f0](0x332f0.c) | `BlueToothModule::SetAAState` | 设置 Android Auto 状态并处理 UI 源：写入 this\[0xbc\]；关闭时若通话状态不为 0/5，则向 this+0x18 虚表 +0x18 申请 UI 源，成功后置 bit3 并触发新通话规则。 | 已确认（静态）、重点复核 | — |
| [0x33400](0x33400.c) | `BlueToothModule::ruleTriggerPhoneCallEnd` | 触发“电话通话结束”隐式规则：构造名称 bluetooth、类型 2、值 4 的 ImplicitSource，并通过 ImplicitRuleTrigger 触发。 | 已确认（静态）、重点复核 | — |
| [0x3351c](0x3351c.c) | `BlueToothModule::releasePhoneSource` | 释放电话资源：处理 CP 通话 UI 弹窗隐藏，按状态位释放通话 UI 源（this+0x18 虚表 +0x1c）与音频源（this+8 虚表 +0x1c），并在仍有 A2DP 连接时重新获取蓝牙音频源。 | 已确认（静态）、重点复核 | — |
| [0x339bc](0x339bc.c) | `BlueToothModule::ruleTriggerA2dpConnect` | 触发 A2DP 连接隐式规则：构造名称 bluetooth、类型 3、值 1 的 ImplicitSource 并经 ImplicitRuleTrigger 触发，返回 0。 | 已确认（静态）、重点复核 | — |
| [0x33ad8](0x33ad8.c) | `BlueToothModule::ruleTriggerA2dpDisConnect` | 触发 A2DP 断开隐式规则：构造名称 bluetooth、类型 3、值 2 的 ImplicitSource 并经 ImplicitRuleTrigger 触发，返回 0。 | 已确认（静态）、重点复核 | — |
| [0x33bf4](0x33bf4.c) | `BlueToothModule::ruleTriggerHfpConnect` | 触发 HFP 连接隐式规则：构造名称 bluetooth、类型 3、值 5 的 ImplicitSource 并经 ImplicitRuleTrigger 触发，返回 0。 | 已确认（静态）、重点复核 | — |
| [0x33d10](0x33d10.c) | `BlueToothModule::ruleTriggerHfpDisConnect` | 触发 HFP 断开隐式规则：构造名称 bluetooth、类型 3、值 6 的 ImplicitSource 并经 ImplicitRuleTrigger 触发，返回 0。 | 已确认（静态）、重点复核 | — |
| [0x33e2c](0x33e2c.c) | `BlueToothModule::setBluetoohVisible` | BlueToothModule：设置 BluetoohVisible。 | 已注释 | — |
| [0x341c0](0x341c0.c) | `BlueToothModule::customEvent` | 处理自定义事件：打印事件类型；当事件类型为 UserType 且 SysEvent 事件索引为 0xf 时执行 showBluetoohVisible\_OKClicked 并写回返回值。 | 已确认（静态）、重点复核 | — |
| [0x34278](0x34278.c) | `BlueToothModulePlugin::initial` | 插件初始化：若 this+0x10 为空则创建 BlueToothModule 并以 QSharedPointer 保存，返回 -1 表示创建失败，0 表示成功或已存在。 | 已确认（静态）、重点复核 | — |
| [0x34364](0x34364.c) | `BtAudioRearTransferProgram::action` | BtAudioRearTransferProgram::action：仅打印一条 Error 级 action 日志（行号 0x111）。 | 已确认（静态）、重点复核 | — |
| [0x343f4](0x343f4.c) | `BtScreenTransferProgram::action` | BtScreenTransferProgram::action：仅打印一条 Error 级 action 日志（行号 0xba）。 | 已确认（静态）、重点复核 | — |
| [0x34486](0x34486.c) | `FUN_00034486` | 调用 operator\_new 分配对象存储空间。 | 已注释 | — |
| [0x344de](0x344de.c) | `std::_Rb_tree<unsigned_long_long,std::pair<unsigned_long_long_const,DeviceListview_BluetoothInfo_t>,std::_Select1st<std::pair<unsigned_long_long_const,DeviceListview_BluetoothInfo_t>>,std::less<unsigned_long_long>,std::allocator<std::pair<unsigned_long_long_const,DeviceListview_BluetoothInfo_t>>>::_M_erase` | 红黑树节点释放：递归释放右子树，沿左链循环析构节点内 std::string 并 operator\_delete 每个节点。 | 已确认（静态）、重点复核 | — |
| [0x34504](0x34504.c) | `std::_Rb_tree<unsigned_long_long,std::pair<unsigned_long_long_const,DeviceListview_BluetoothInfo_t>,std::_Select1st<std::pair<unsigned_long_long_const,DeviceListview_BluetoothInfo_t>>,std::less<unsigned_long_long>,std::allocator<std::pair<unsigned_long_long_const,DeviceListview_BluetoothInfo_t>>>::~_Rb_tree` | 析构 \_Rb\_tree 对象。 | 已注释 | — |
| [0x34512](0x34512.c) | `std::_Rb_tree<unsigned_long_long,std::pair<unsigned_long_long_const,DeviceListview_BluetoothInfo_t>,std::_Select1st<std::pair<unsigned_long_long_const,DeviceListview_BluetoothInfo_t>>,std::less<unsigned_long_long>,std::allocator<std::pair<unsigned_long_long_const,DeviceListview_BluetoothInfo_t>>>::_M_copy<std::_Rb_tree<unsigned_long_long,std::pair<unsigned_long_long_const,DeviceListview_BluetoothInfo_t>,std::_Select1st<std::pair<unsigned_long_long_const,DeviceListview_BluetoothInfo_t>>,std::less<unsigned_long_long>,std::allocator<std::pair<unsigned_long_long_const,DeviceListview_BluetoothInfo_t>>>::_Alloc_node>` | 红黑树拷贝：为每个节点调用 FUN\_00034486 构造新节点，写入父指针并递归复制左右子树，返回新根。 | 已确认（静态）、重点复核 | — |
| [0x34584](0x34584.c) | `DeviceListBluetooth::DeviceListBluetooth` | 构造 DeviceListBluetooth 对象。 | 已注释 | — |
| [0x34694](0x34694.c) | `DeviceListBluetooth::~DeviceListBluetooth` | 析构 DeviceListBluetooth 对象。 | 已注释 | — |
| [0x346e0](0x346e0.c) | `DeviceListBluetooth::~DeviceListBluetooth` | 析构 DeviceListBluetooth 对象。 | 已注释 | — |
| [0x346f4](0x346f4.c) | `DeviceListBluetooth::aaDisconnectAllProfileExceptRfcomm` | 断开除 RFCOMM 外的所有已连接 profile：遍历绑定设备列表，对 HFP/A2DP/PBAP 连接状态为 2 的设备调用对应断开接口，最后在 HID 连接时也断开 HID。 | 已确认（静态）、重点复核 | — |
| [0x347d0](0x347d0.c) | `DeviceListBluetooth::isBtProfileDisconnectedExcept` | DeviceListBluetooth：判断是否为 BtProfileDisconnectedExcept。 | 已注释 | — |
| [0x34978](0x34978.c) | `DeviceListBluetooth::btTryConnectDeviceSlot` | DeviceListBluetooth btTryConnectDeviceSlot 中可见断开信号连接。 | 已注释 | — |
| [0x34aac](0x34aac.c) | `DeviceListBluetooth::getPairedDevice` | 检查蓝牙服务可用性，取已绑定设备列表并刷新在线设备状态。 | 已注释、重点复核 | — |
| [0x34e14](0x34e14.c) | `DeviceListBluetooth::btServiceEventComingSlot` | 蓝牙服务事件槽：修正传入 QByteArray 的内部数据分配长度/标志，事件码为 5 或 6 时调用 getPairedDevice 重新读取配对设备。 | 已确认（静态）、重点复核 | — |
| [0x34e88](0x34e88.c) | `DeviceListBluetooth::btConnectStatesChangeSlot` | 蓝牙连接状态变化槽：当 profile 类型与连接状态均为 0/2 组合时，调用 getPairedDevice(this) 刷新配对设备列表。 | 已确认（静态）、重点复核 | — |
| [0x34ecc](0x34ecc.c) | `DeviceListBluetooth::connectdevice` | 连接蓝牙设备：检查服务启用，把 6 字节设备地址写入 this+0xc 附近；若当前无其他已连接 profile，则连接状态变化信号到 btTryConnectDeviceSlot 槽并断开其他 profile，否则直接尝试连接。 | 已确认（静态）、重点复核 | — |
| [0x35068](0x35068.c) | `DeviceListBluetooth::disconnectdevice` | 断开蓝牙设备 profile：检查服务启用，把 6 字节设备地址写入栈缓冲；profile 类型 0 调用 btDisConnectProfileHfp，2 调用 btDisConnectProfileA2dp。 | 已确认（静态）、重点复核 | — |
| [0x35188](0x35188.c) | `DeviceListBluetooth::deleteBtDevice` | DeviceListBluetooth：删除 BtDevice。 | 已注释 | — |
| [0x35260](0x35260.c) | `QtMetaTypePrivate::QMetaTypeFunctionHelper<BtCallEvent,true>::Destruct` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x35262](0x35262.c) | `QtMetaTypePrivate::QMetaTypeFunctionHelper<BtCallEvent,true>::Construct` | 在调用方提供的存储中构造 Qt 元类型实例。 | 已注释 | — |
| [0x3526a](0x3526a.c) | `std::_Sp_counted_ptr<BtCallStatus*,(__gnu_cxx::_Lock_policy)2>::~_Sp_counted_ptr` | 析构 \_Sp\_counted\_ptr 对象。 | 已注释 | — |
| [0x3526c](0x3526c.c) | `std::_Sp_counted_ptr<BtCallStatus*,(__gnu_cxx::_Lock_policy)2>::_M_get_deleter` | \_Sp\_counted\_ptr：查询对象的删除器。 | 已注释 | — |
| [0x35270](0x35270.c) | `QtMetaTypePrivate::QMetaTypeFunctionHelper<BtCallEvent,true>::Delete` | 释放 Qt 元类型实例的存储。 | 已注释 | — |
| [0x35278](0x35278.c) | `std::_Sp_counted_ptr<BtCallStatus*,(__gnu_cxx::_Lock_policy)2>::_M_dispose` | \_Sp\_counted\_ptr：释放受管理的资源。 | 已注释 | — |
| [0x35282](0x35282.c) | `std::_Sp_counted_ptr<BtCallStatus*,(__gnu_cxx::_Lock_policy)2>::~_Sp_counted_ptr` | 析构 \_Sp\_counted\_ptr 对象。 | 已注释 | — |
| [0x3528e](0x3528e.c) | `std::_Sp_counted_ptr<BtCallStatus*,(__gnu_cxx::_Lock_policy)2>::_M_destroy` | \_Sp\_counted\_ptr：销毁受管理的对象或存储。 | 已注释 | — |
| [0x35292](0x35292.c) | `QtMetaTypePrivate::QMetaTypeFunctionHelper<BtCallEvent,true>::Create` | 为 Qt 元类型实例创建存储并初始化。 | 已注释 | — |
| [0x352ac](0x352ac.c) | `BtPhoneModule::isFirstCall` | BtPhoneModule：判断是否为 FirstCall。 | 已注释 | — |
| [0x352c8](0x352c8.c) | `BtPhoneModule::timerEvent` | BtPhoneModule：处理定时器事件。 | 已注释 | — |
| [0x3531c](0x3531c.c) | `qRegisterMetaType<BtCallEvent>` | 按规范化类型名向 Qt 元类型系统注册类型，取得信号和槽传参使用的类型编号。 | 已注释 | — |
| [0x353d0](0x353d0.c) | `QSharedPointer<BtCallStatusConText>::~QSharedPointer` | 析构 QSharedPointer 对象。 | 已注释 | — |
| [0x353f8](0x353f8.c) | `std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release` | \_Sp\_counted\_base：释放一次共享引用。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00035454） Capstone 反汇编原始 ELF（文件 vaddr=索引地址-0x10000，Thumb）；0x3540c–0x35418 对 \[r4+4\] 原子减一；0x3541e cmp r3,#1，相等时 0x35422 ldr r3,\[r4\]；0x35426 ldr r3,\[r3,#8\]；0x35428 blx r3；随后 0x35434–0x35440 对 \[r4+8\] 原子减一，相等时 0x3544e pop.w；0x35452 ldr r3,\[r3,#0xc\]；0x35454 bx r3。0x35454 是经对象虚表槽 +0xc 的 \_M\_release 间接尾跳，目标由对象动态类型决定。 |
| [0x35470](0x35470.c) | `QtSharedPointer::ExternalRefCountWithCustomDeleter<BtCallStatusConText,QtSharedPointer::NormalDeleter>::deleter` | BtCallStatusConText 自定义删除器：释放其内嵌的引用计数对象（偏移 4 的 shared\_ptr 控制块，调用 \_M\_release）并 operator\_delete 上下文。 | 已确认（静态）、重点复核 | — |
| [0x3548c](0x3548c.c) | `BtCallStatusConText::setCurretStatus` | BtCallStatusConText：设置 CurretStatus。 | 已注释 | — |
| [0x354e4](0x354e4.c) | `BtPhoneModule::clearCallNumberList` | BtPhoneModule：清除 CallNumberList。 | 已注释 | — |
| [0x3553c](0x3553c.c) | `BtPhoneModule::clearCallTimeInfo` | BtPhoneModule：清除 CallTimeInfo。 | 已注释 | — |
| [0x35584](0x35584.c) | `BtPhoneModule::BtPhoneModule` | 构造 BtPhoneModule 对象。 | 已注释 | — |
| [0x35634](0x35634.c) | `BtCallIdleStatus::handle` | BtCallIdleStatus::handle：若传入模块为空则只打点记录，否则清空通话号码列表与通话计时信息。 | 已确认（静态）、重点复核 | — |
| [0x35680](0x35680.c) | `BtPhoneModule::findCallNumberList` | BtPhoneModule：查找 CallNumberList。 | 已注释 | — |
| [0x356f4](0x356f4.c) | `BtPhoneModule::upDateCallNumber` | 更新通话号码：号码非空时，将当前号码缓冲 this+0x130 与两路号码槽 this+0x20/this+0xa8 比较，命中某槽后将新号码 0x80 字节拷贝到该槽。 | 已确认（静态）、重点复核 | — |
| [0x35784](0x35784.c) | `BtPhoneModule::upDateCallstatus` | 更新通话状态：传入号码非空时与两路号码槽 this+0x20/this+0xa8 比较，命中则把事件状态写入对应字段 this+0xa0 或 this+0x128。 | 已确认（静态）、重点复核 | — |
| [0x35804](0x35804.c) | `BtPhoneModule::upDateCallNumberAndStatus` | 更新通话号码与状态：号码非空时若 findCallNumberList 未找到则调用 upDateCallNumber 添加号码，随后调用 upDateCallstatus 更新状态。 | 已确认（静态）、重点复核 | — |
| [0x35878](0x35878.c) | `BtPhoneModule::filterProgressMessage` | 过滤进度消息：读取 QByteArray 中的 6 字节号码，非首通时查询进行中通话号码并与两路号码槽比对，命中时返回 1 并复位状态为 0x100，否则返回 0 并置状态 0x104/0x100。 | 已确认（静态）、重点复核 | — |
| [0x35ce4](0x35ce4.c) | `BtCallInComingStatus::handle` | 来电状态处理：传入模块非空时清零号码缓冲并调用 btPhoneGetIncomingCallNum 获取来电号码，成功后以状态 0x102 更新号码与状态。 | 已确认（静态）、重点复核 | — |
| [0x35dd0](0x35dd0.c) | `BtCallOutGoingStatus::handle` | 去电状态处理：传入模块非空时清零号码缓冲并调用 btPhoneGetOutgoingCallNum 获取去电号码，成功后以状态 0x103 更新号码与状态。 | 已确认（静态）、重点复核 | — |
| [0x35ebc](0x35ebc.c) | `BtCallProgressStatus::handle` | 通话进行中状态处理：获取进行中号码，非首通时清空不匹配号码槽并置状态 0x101，随后以状态 0x104 更新号码与状态。 | 已确认（静态）、重点复核 | — |
| [0x36098](0x36098.c) | `BtCallHoldStatus::handle` | 通话保持状态处理：获取保持号码，非首通时清空不匹配号码槽并置状态 0x101，随后以状态 0x106 更新号码与状态。 | 已确认（静态）、重点复核 | — |
| [0x361f4](0x361f4.c) | `BtCallPartialHoldStatus::handle` | 部分保持状态处理：先获取保持号码并以状态 0x106 更新，再获取进行中号码并以状态 0x104 更新；任一查询失败则打印对应错误。 | 已确认（静态）、重点复核 | — |
| [0x36388](0x36388.c) | `BtCallStatusConText::setCurretStatus` | BtCallStatusConText：设置 CurretStatus。 | 已注释 | — |
| [0x364e0](0x364e0.c) | `BtPhoneModule::btCallStatesSlot` | 通话状态槽：首次触发时启动 1000ms 定时器；对事件 0x104/0x108 做状态记录或用 filterProgressMessage 过滤，其余记录事件；对状态事件将号码存入 this+0xc、构造 BtCallStatusConText 设置当前状态并调用其 handle(this)，最后发送 btCallUISignal。 | 已确认（静态）、重点复核 | — |
| [0x36724](0x36724.c) | `FUN_00036724` | 把蓝牙 profile 枚举值转换为调试字符串：0→HFPHF、1→PBAPC、2→A2DPSNK、3→SPP、4→HID、6→PROFILES\_MAX、-1→PROFILES\_MIN，其余→UNKNOWN\_PROFILE\_TYPE。 | 已确认（静态）、重点复核 | — |
| [0x36788](0x36788.c) | `QtMetaTypePrivate::QMetaTypeFunctionHelper<QtMetaTypePrivate::QSequentialIterableImpl,true>::Destruct` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x3678a](0x3678a.c) | `QtMetaTypePrivate::QMetaTypeFunctionHelper<QtMetaTypePrivate::QSequentialIterableImpl,true>::Construct` | 在调用方提供的存储中构造 Qt 元类型实例。 | 已注释 | — |
| [0x367cc](0x367cc.c) | `QtPrivate::ConverterFunctor<std::vector<unsigned_char,std::allocator<unsigned_char>>,QtMetaTypePrivate::QSequentialIterableImpl,QtMetaTypePrivate::QSequentialIterableConvertFunctor<std::vector<unsigned_char,std::allocator<unsigned_char>>>>::convert` | Qt 元类型转换器：为 std::vector&lt;unsigned char&gt; 初始化 QSequentialIterableImpl 的迭代器操作表，返回转换成功。 | 已确认（静态）、重点复核 | — |
| [0x36844](0x36844.c) | `QtMetaTypePrivate::IteratorOwner<__gnu_cxx::__normal_iterator<unsigned_char_const*,std::vector<unsigned_char,std::allocator<unsigned_char>>>>::equal` | 返回表达式 \*(int \*)\*param\_1 == \*(int \*)\*param\_2 的值。 | 已注释 | — |

<a id="range-1000"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x36854](0x36854.c) | `QtMetaTypePrivate::QSequentialIterableImpl::sizeImpl<std::vector<unsigned_char,std::allocator<unsigned_char>>>` | 返回表达式 \*(int \*)((int)param\_1 + 4) - \*(int \*)param\_1 的值。 | 已注释 | — |
| [0x3685c](0x3685c.c) | `QtMetaTypePrivate::QSequentialIterableImpl::getImpl<std::vector<unsigned_char,std::allocator<unsigned_char>>>` | QSequentialIterableImpl::getImpl：由迭代器所指数组首地址取值，组装并返回 VariantData（类型、数据指针与类型标志）。 | 已确认（静态）、重点复核 | — |
| [0x3686a](0x3686a.c) | `QtMetaTypePrivate::QMetaTypeFunctionHelper<QtMetaTypePrivate::QSequentialIterableImpl,true>::Delete` | 释放 Qt 元类型实例的存储。 | 已注释 | — |
| [0x36872](0x36872.c) | `QtMetaTypePrivate::IteratorOwner<__gnu_cxx::__normal_iterator<unsigned_char_const*,std::vector<unsigned_char,std::allocator<unsigned_char>>>>::destroy` | 迭代器持有者销毁函数：释放其占用的堆对象，空指针直接返回。 | 已确认（静态）、重点复核 | — |
| [0x3687c](0x3687c.c) | `QtMetaTypePrivate::IteratorOwner<__gnu_cxx::__normal_iterator<unsigned_char_const*,std::vector<unsigned_char,std::allocator<unsigned_char>>>>::assign` | 调用 operator\_new 分配对象存储空间。 | 已注释 | — |
| [0x36892](0x36892.c) | `QtMetaTypePrivate::QSequentialIterableImpl::moveToEndImpl<std::vector<unsigned_char,std::allocator<unsigned_char>>>` | 调用 operator\_new 分配对象存储空间。 | 已注释 | — |
| [0x368a4](0x368a4.c) | `QtSharedPointer::ExternalRefCountWithCustomDeleter<btServiceConCbk,QtSharedPointer::NormalDeleter>::deleter` | 通过共享指针控制块中的删除器间接清理对象，具体析构目标待核。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x000368ac） Capstone 反汇编原始 ELF（文件 vaddr=索引地址-0x10000，Thumb）；0x368a4 ldr r0,\[r0,#0xc\]；0x368a6 cbz r0,0x368ae；0x368a8 ldr r3,\[r0\]；0x368aa ldr r3,\[r3,0x10\]；0x368ac bx r3；0x368ae bx lr。0x368ac 是经对象虚表槽 +0x10 的虚调用/删除器间接尾跳，目标由被管理对象实际动态类型决定。 |
| [0x368b0](0x368b0.c) | `QtSharedPointer::ExternalRefCountWithCustomDeleter<btServicePhonebookCbk,QtSharedPointer::NormalDeleter>::deleter` | 通过共享指针控制块中的删除器间接清理对象，具体析构目标待核。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x000368b8） Capstone 反汇编原始 ELF（文件 vaddr=索引地址-0x10000，Thumb）；0x368b0 ldr r0,\[r0,#0xc\]；0x368b2 cbz r0,0x368ba；0x368b4 ldr r3,\[r0\]；0x368b6 ldr r3,\[r3,0x10\]；0x368b8 bx r3；0x368ba bx lr。0x368b8 是经对象虚表槽 +0x10 的虚调用/删除器间接尾跳，目标由被管理对象实际动态类型决定。 |
| [0x368bc](0x368bc.c) | `QtSharedPointer::ExternalRefCountWithCustomDeleter<btServiceaAudioCbk,QtSharedPointer::NormalDeleter>::deleter` | 通过共享指针控制块中的删除器间接清理对象，具体析构目标待核。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x000368c4） Capstone 反汇编原始 ELF（文件 vaddr=索引地址-0x10000，Thumb）；0x368bc ldr r0,\[r0,#0xc\]；0x368be cbz r0,0x368c6；0x368c0 ldr r3,\[r0\]；0x368c2 ldr r3,\[r3,0x10\]；0x368c4 bx r3；0x368c6 bx lr。0x368c4 是经对象虚表槽 +0x10 的虚调用/删除器间接尾跳，目标由被管理对象实际动态类型决定。 |
| [0x368c8](0x368c8.c) | `QtSharedPointer::ExternalRefCountWithCustomDeleter<btServicePhoneCbk,QtSharedPointer::NormalDeleter>::deleter` | 通过共享指针控制块中的删除器间接清理对象，具体析构目标待核。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x000368d0） Capstone 反汇编原始 ELF（文件 vaddr=索引地址-0x10000，Thumb）；0x368c8 ldr r0,\[r0,#0xc\]；0x368ca cbz r0,0x368d2；0x368cc ldr r3,\[r0\]；0x368ce ldr r3,\[r3,0x10\]；0x368d0 bx r3；0x368d2 bx lr。0x368d0 是经对象虚表槽 +0x10 的虚调用/删除器间接尾跳，目标由被管理对象实际动态类型决定。 |
| [0x368d4](0x368d4.c) | `QtSharedPointer::ExternalRefCountWithCustomDeleter<btServiceGattCbk,QtSharedPointer::NormalDeleter>::deleter` | 通过共享指针控制块中的删除器间接清理对象，具体析构目标待核。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x000368dc） Capstone 反汇编原始 ELF（文件 vaddr=索引地址-0x10000，Thumb）；0x368d4 ldr r0,\[r0,#0xc\]；0x368d6 cbz r0,0x368de；0x368d8 ldr r3,\[r0\]；0x368da ldr r3,\[r3,0x10\]；0x368dc bx r3；0x368de bx lr。0x368dc 是经对象虚表槽 +0x10 的虚调用/删除器间接尾跳，目标由被管理对象实际动态类型决定。 |
| [0x368e0](0x368e0.c) | `QtSharedPointer::ExternalRefCountWithCustomDeleter<btServiceRfcommCbk,QtSharedPointer::NormalDeleter>::deleter` | 通过共享指针控制块中的删除器间接清理对象，具体析构目标待核。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x000368e8） Capstone 反汇编原始 ELF（文件 vaddr=索引地址-0x10000，Thumb）；0x368e0 ldr r0,\[r0,#0xc\]；0x368e2 cbz r0,0x368ea；0x368e4 ldr r3,\[r0\]；0x368e6 ldr r3,\[r3,0x10\]；0x368e8 bx r3；0x368ea bx lr。0x368e8 是经对象虚表槽 +0x10 的虚调用/删除器间接尾跳，目标由被管理对象实际动态类型决定。 |
| [0x368ec](0x368ec.c) | `FUN_000368ec` | 将 \*param\_1 + param\_2 写入 \*param\_1。 | 已注释 | — |
| [0x368f4](0x368f4.c) | `QtMetaTypePrivate::IteratorOwner<__gnu_cxx::__normal_iterator<unsigned_char_const*,std::vector<unsigned_char,std::allocator<unsigned_char>>>>::advance` | 将调用转交给 FUN\_000368ec。 | 已注释 | — |
| [0x368fa](0x368fa.c) | `QtMetaTypePrivate::QSequentialIterableImpl::atImpl<std::vector<unsigned_char,std::allocator<unsigned_char>>>` | QSequentialIterableImpl::atImpl：把容器数据指针与下标打包后计算并返回指定元素地址。 | 已确认（静态）、重点复核 | — |
| [0x3690e](0x3690e.c) | `QtMetaTypePrivate::QSequentialIterableImpl::moveToBeginImpl<std::vector<unsigned_char,std::allocator<unsigned_char>>>` | 调用 operator\_new 分配对象存储空间。 | 已注释 | — |
| [0x36920](0x36920.c) | `FUN_00036920` | 析构 QList 共享数据块中的所有堆对象元素并释放数据数组本体。 | 已确认（静态）、重点复核 | — |
| [0x36950](0x36950.c) | `QtMetaTypePrivate::QMetaTypeFunctionHelper<QtMetaTypePrivate::QSequentialIterableImpl,true>::Create` | 为 Qt 元类型实例创建存储并初始化。 | 已注释 | — |
| [0x3699c](0x3699c.c) | `QDebug::operator<<` | 向 QDebug 流输出带双引号的 QString 并补分隔空格。 | 已确认（静态）、重点复核 | — |
| [0x369c0](0x369c0.c) | `QDebug::operator<<` | 向 QDebug 流输出带双引号的 QByteArray 并补分隔空格。 | 已确认（静态）、重点复核 | — |
| [0x369e4](0x369e4.c) | `checkBleSum` | 检查 BleSum。 | 已注释 | — |
| [0x369fc](0x369fc.c) | `btServicePhoneCbk::sendBtVRstatesChange` | btServicePhoneCbk：发送 BtVRstatesChange。 | 已注释 | — |
| [0x36a48](0x36a48.c) | `btServiceRfcommCbk::~btServiceRfcommCbk` | 析构 btServiceRfcommCbk 对象。 | 已注释 | — |
| [0x36a68](0x36a68.c) | `btServiceRfcommCbk::~btServiceRfcommCbk` | 析构 btServiceRfcommCbk 对象。 | 已注释 | — |
| [0x36a70](0x36a70.c) | `btServiceRfcommCbk::~btServiceRfcommCbk` | 析构 btServiceRfcommCbk 对象。 | 已注释 | — |
| [0x36a82](0x36a82.c) | `btServiceRfcommCbk::~btServiceRfcommCbk` | 析构 btServiceRfcommCbk 对象。 | 已注释 | — |
| [0x36a8c](0x36a8c.c) | `btServicePhonebookCbk::~btServicePhonebookCbk` | 析构 btServicePhonebookCbk 对象。 | 已注释 | — |
| [0x36aac](0x36aac.c) | `btServicePhonebookCbk::~btServicePhonebookCbk` | 析构 btServicePhonebookCbk 对象。 | 已注释 | — |
| [0x36ab4](0x36ab4.c) | `btServicePhonebookCbk::~btServicePhonebookCbk` | 析构 btServicePhonebookCbk 对象。 | 已注释 | — |
| [0x36ac6](0x36ac6.c) | `btServicePhonebookCbk::~btServicePhonebookCbk` | 析构 btServicePhonebookCbk 对象。 | 已注释 | — |
| [0x36ad0](0x36ad0.c) | `btServiceConCbk::~btServiceConCbk` | 析构 btServiceConCbk 对象。 | 已注释 | — |
| [0x36af0](0x36af0.c) | `btServiceConCbk::~btServiceConCbk` | 析构 btServiceConCbk 对象。 | 已注释 | — |
| [0x36af8](0x36af8.c) | `btServiceConCbk::~btServiceConCbk` | 析构 btServiceConCbk 对象。 | 已注释 | — |
| [0x36b0a](0x36b0a.c) | `btServiceConCbk::~btServiceConCbk` | 析构 btServiceConCbk 对象。 | 已注释 | — |
| [0x36b14](0x36b14.c) | `BlueToothModuleImpl::resetConfig` | BlueToothModuleImpl：重置 Config。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00036b3a） Capstone 反汇编原始 ELF（文件 vaddr=索引地址-0x10000，Thumb）；0x36b16 movs r2,#0x50；0x36b1a movs r1,#0；0x36b1e ldr r0,\[r0,#0x50\]；0x36b20 blx #0x29aec 完成清零调用；0x36b2a ldr r1,\[r4,#0x50\]；0x36b34 ldr r0,\[r3\]；0x36b36 ldr r3,\[r0\]；0x36b38 ldr r3,\[r3,#0x10\]；0x36b3a bx r3。0x36b3a 是经全局单例对象虚表槽 +0x10 的间接尾跳，目标由运行时对象类型决定。 |
| [0x36b48](0x36b48.c) | `BlueToothModuleImpl::resetAddr` | BlueToothModuleImpl：重置 Addr。 | 已注释 | — |
| [0x36b70](0x36b70.c) | `BlueToothModuleImpl::getConfig` | BlueToothModuleImpl：读取 Config。 | 已注释 | — |
| [0x36b74](0x36b74.c) | `BlueToothModuleImpl::BTIMPL_AllowAudioDsp` | 直接返回常量 0。 | 已注释 | — |
| [0x36b78](0x36b78.c) | `BlueToothModuleImpl::BTIMPL_DisallowAudioDsp` | 直接返回常量 0。 | 已注释 | — |
| [0x36b7c](0x36b7c.c) | `BlueToothModuleImpl::BTIMPL_AllowHfpDsp` | 直接返回常量 0。 | 已注释 | — |
| [0x36b80](0x36b80.c) | `BlueToothModuleImpl::BTIMPL_DisallowHfpDsp` | 直接返回常量 0。 | 已注释 | — |
| [0x36b84](0x36b84.c) | `BlueToothModuleImpl::clearUserRingtone` | 当前伪代码仅见 return 0，未见其他操作，实际返回约定待核。 | 已注释 | — |
| [0x36b88](0x36b88.c) | `BlueToothModuleImpl::BTAudioIMPL_isAvrcp14BrowsingChanelSupported` | 查询对端是否支持 AVRCP 1.4 Browsing 通道，返回结果字节。 | 已确认（静态）、重点复核 | — |
| [0x36bb4](0x36bb4.c) | `BlueToothModuleImpl::BTAudioIMPL_getAvrcpVersion` | 通过底层蓝牙管理对象查询 AVRCP 版本，返回非零表示调用成功。 | 已确认（静态）、重点复核 | — |
| [0x36bd8](0x36bd8.c) | `BlueToothModuleImpl::BTAudioIMPL_listPlayerSettingRepeatValidValues` | 枚举播放器重复模式设置的合法取值并返回是否成功。 | 已确认（静态）、重点复核 | — |
| [0x36c00](0x36c00.c) | `BlueToothModuleImpl::BTIMPL_GetVersion` | 通过表中偏移 0xe8 处的函数指针转发调用。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00036c10） Capstone 反汇编原始 ELF（文件 vaddr=索引地址-0x10000，Thumb）；0x36c00–0x36c08 从 PC 相对字面量取全局对象指针；0x36c08 ldr r0,\[r3\]；0x36c0a ldr r3,\[r0\]；0x36c0c ldr.w r3,\[r3,#0xe8\]；0x36c10 bx r3。0x36c10 是经全局单例对象虚表槽 +0xe8 的间接尾跳，目标由运行时对象类型决定。 |
| [0x36c1c](0x36c1c.c) | `std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::~_Vector_base` | 析构 \_Vector\_base 对象。 | 已注释 | — |
| [0x36c2c](0x36c2c.c) | `std::vector<unsigned_char,std::allocator<unsigned_char>>::~vector` | 析构 vector 对象。 | 已注释 | — |
| [0x36c38](0x36c38.c) | `QtMetaTypePrivate::QMetaTypeFunctionHelper<std::vector<unsigned_char,std::allocator<unsigned_char>>,true>::Destruct` | 执行 Qt 元类型实例的析构处理。 | 已注释 | — |
| [0x36c3c](0x36c3c.c) | `QtMetaTypePrivate::QMetaTypeFunctionHelper<std::vector<unsigned_char,std::allocator<unsigned_char>>,true>::Delete` | 释放 Qt 元类型实例的存储。 | 已注释 | — |
| [0x36c52](0x36c52.c) | `btServicePhoneCbk::sendBtCallStatesChange` | btServicePhoneCbk：发送 BtCallStatesChange。 | 已注释 | — |
| [0x36d4a](0x36d4a.c) | `btServicePhoneCbk::sendBtAudiostatesChange` | btServicePhoneCbk：发送 BtAudiostatesChange。 | 已注释 | — |
| [0x36dcc](0x36dcc.c) | `QMetaTypeId<QtMetaTypePrivate::QSequentialIterableImpl>::qt_metatype_id` | 按规范化类型名向 Qt 元类型系统注册类型，取得信号和槽传参使用的类型编号。 | 已注释 | — |
| [0x36e58](0x36e58.c) | `FUN_00036e58` | 释放带引用计数的共享对象：弱引用计数归零时调用销毁回调，强引用计数归零时释放内存。 | 已确认（静态）、重点复核 | — |
| [0x36e7e](0x36e7e.c) | `std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::_M_create_storage` | \_Vector\_base：创建内部存储。 | 已注释 | — |
| [0x36ea0](0x36ea0.c) | `std::vector<unsigned_char,std::allocator<unsigned_char>>::vector` | 构造 vector 对象。 | 已注释 | — |
| [0x36ed4](0x36ed4.c) | `QtMetaTypePrivate::QMetaTypeFunctionHelper<std::vector<unsigned_char,std::allocator<unsigned_char>>,true>::Construct` | 在调用方提供的存储中构造 Qt 元类型实例。 | 已注释 | — |
| [0x36eea](0x36eea.c) | `QtMetaTypePrivate::QMetaTypeFunctionHelper<std::vector<unsigned_char,std::allocator<unsigned_char>>,true>::Create` | 为 Qt 元类型实例创建存储并初始化。 | 已注释 | — |
| [0x36f1c](0x36f1c.c) | `std::vector<unsigned_char,std::allocator<unsigned_char>>::vector` | 构造 vector 对象。 | 已注释 | — |
| [0x36f50](0x36f50.c) | `QtPrivate::ValueTypeIsMetaType<std::vector<unsigned_char,std::allocator<unsigned_char>>,true>::registerConverter` | ValueTypeIsMetaType：注册 Converter。 | 已注释 | — |
| [0x36fd8](0x36fd8.c) | `qRegisterNormalizedMetaType<std::vector<unsigned_char,std::allocator<unsigned_char>>>` | 按规范化类型名向 Qt 元类型系统注册类型，取得信号和槽传参使用的类型编号。 | 已注释 | — |
| [0x37058](0x37058.c) | `QMetaTypeId<std::vector<unsigned_char,std::allocator<unsigned_char>>>::qt_metatype_id` | 惰性注册 std::vector&lt;unsigned char&gt; 的 Qt 元类型：拼接类型名并注册，结果缓存在静态变量。 | 已确认（静态）、重点复核 | — |
| [0x37144](0x37144.c) | `QtPrivate::ConverterFunctor<std::vector<unsigned_char,std::allocator<unsigned_char>>,QtMetaTypePrivate::QSequentialIterableImpl,QtMetaTypePrivate::QSequentialIterableConvertFunctor<std::vector<unsigned_char,std::allocator<unsigned_char>>>>::~ConverterFunctor` | 析构 ConverterFunctor 对象。 | 已注释 | — |
| [0x3715e](0x3715e.c) | `QList<_BTAddr>::node_copy` | 调用 operator\_new 分配对象存储空间。 | 已注释 | — |
| [0x371a8](0x371a8.c) | `QList<_BTAddr>::detach_helper_grow` | QList&lt;\_BTAddr&gt; 的扩容写时复制：重新分配数据块并把旧元素分两段搬移，返回插入位置。 | 已确认（静态）、重点复核 | — |
| [0x37278](0x37278.c) | `QList<_BTAddr>::append` | QList：在末尾追加内容。 | 已注释 | — |
| [0x372e0](0x372e0.c) | `QList<_BTAddr>::detach` | QList&lt;\_BTAddr&gt; 的写时复制入口：共享引用计数大于 1 时调用 detach\_helper 复制数据。 | 已确认（静态）、重点复核 | — |
| [0x372f0](0x372f0.c) | `btServiceGattCbk::btServiceGattCbk` | 构造 btServiceGattCbk 对象。 | 已注释 | — |
| [0x37428](0x37428.c) | `btServiceGattCbk::~btServiceGattCbk` | 析构 btServiceGattCbk 对象。 | 已注释 | — |
| [0x37470](0x37470.c) | `btServiceGattCbk::~btServiceGattCbk` | 析构 btServiceGattCbk 对象。 | 已注释 | — |
| [0x37478](0x37478.c) | `btServiceGattCbk::~btServiceGattCbk` | 析构 btServiceGattCbk 对象。 | 已注释 | — |
| [0x3748a](0x3748a.c) | `btServiceGattCbk::~btServiceGattCbk` | 析构 btServiceGattCbk 对象。 | 已注释 | — |
| [0x37494](0x37494.c) | `write_buf_to_file` | 写入 buf\_to\_file。 | 已注释 | — |
| [0x3752c](0x3752c.c) | `btServiceaAudioCbk::btServiceaAudioCbk` | 构造 btServiceaAudioCbk 对象。 | 已注释 | — |
| [0x375e8](0x375e8.c) | `btServiceaAudioCbk::~btServiceaAudioCbk` | 析构 btServiceaAudioCbk 对象。 | 已注释 | — |
| [0x37674](0x37674.c) | `btServiceaAudioCbk::~btServiceaAudioCbk` | 析构 btServiceaAudioCbk 对象。 | 已注释 | — |
| [0x3767c](0x3767c.c) | `btServiceaAudioCbk::~btServiceaAudioCbk` | 析构 btServiceaAudioCbk 对象。 | 已注释 | — |
| [0x3768e](0x3768e.c) | `btServiceaAudioCbk::~btServiceaAudioCbk` | 析构 btServiceaAudioCbk 对象。 | 已注释 | — |
| [0x37698](0x37698.c) | `btServiceaAudioCbk::BTAudioCBK` | 校验蓝牙设备后分派音频回调，在对应分支尝试加锁并更新播放状态。 | 已注释、重点复核 | — |
| [0x37cb8](0x37cb8.c) | `btServiceaAudioCbk::BTAudioCBK` | 将调用转交给 BTAudioCBK。 | 已注释 | — |
| [0x37cc0](0x37cc0.c) | `btServicePhoneCbk::btServicePhoneCbk` | 构造 btServicePhoneCbk 对象。 | 已注释 | — |
| [0x37d7c](0x37d7c.c) | `btServicePhoneCbk::~btServicePhoneCbk` | 析构 btServicePhoneCbk 对象。 | 已注释 | — |
| [0x37e08](0x37e08.c) | `btServicePhoneCbk::~btServicePhoneCbk` | 析构 btServicePhoneCbk 对象。 | 已注释 | — |
| [0x37e10](0x37e10.c) | `btServicePhoneCbk::~btServicePhoneCbk` | 析构 btServicePhoneCbk 对象。 | 已注释 | — |
| [0x37e22](0x37e22.c) | `btServicePhoneCbk::~btServicePhoneCbk` | 析构 btServicePhoneCbk 对象。 | 已注释 | — |
| [0x37e2c](0x37e2c.c) | `btServicePhoneCbk::BTPhoneCBK` | 按设备和电话事件分派回调，通知电话信号强度等状态变化。 | 已注释、重点复核 | — |
| [0x3816c](0x3816c.c) | `btServicePhoneCbk::BTPhoneCBK` | 将调用转交给 BTPhoneCBK。 | 已注释 | — |
| [0x38174](0x38174.c) | `btServiceRfcommCbk::btServiceRfcommCbk` | 构造 btServiceRfcommCbk 对象。 | 已注释 | — |
| [0x38230](0x38230.c) | `btServiceRfcommCbk::BTRfcommCBK` | RFCOMM 事件回调：记录事件日志，收到数据时打印负载并向对端发送 0x8877 应答，失败时记日志。 | 已确认（静态）、重点复核 | — |
| [0x384b4](0x384b4.c) | `btServiceRfcommCbk::BTRfcommCBK` | 将调用转交给 BTRfcommCBK。 | 已注释 | — |
| [0x384bc](0x384bc.c) | `btServicePhonebookCbk::btServicePhonebookCbk` | 构造 btServicePhonebookCbk 对象。 | 已注释 | — |
| [0x38578](0x38578.c) | `btServicePhonebookCbk::BTPhonebookCBK` | 检查设备是否匹配，按通讯录回调类型处理和保存电话簿数据。 | 已注释、重点复核 | — |
| [0x386c8](0x386c8.c) | `btServicePhonebookCbk::BTPhonebookCBK` | 将调用转交给 BTPhonebookCBK。 | 已注释 | — |
| [0x386d0](0x386d0.c) | `btServiceConCbk::btServiceConCbk` | 构造 btServiceConCbk 对象。 | 已注释 | — |
| [0x3878c](0x3878c.c) | `btServiceConCbk::BTSrv_ConnectionCBK` | 按设备地址、蓝牙协议和连接状态分派回调，断连时按协议处理电话资源、通讯录和播放器状态。 | 已注释、重点复核 | — |
| [0x38bc4](0x38bc4.c) | `btServiceConCbk::BTSrv_ConnectionCBK` | 将调用转交给 BTSrv\_ConnectionCBK。 | 已注释 | — |
| [0x38bcc](0x38bcc.c) | `BlueToothModuleImpl::BlueToothModuleImpl` | 构造 BlueToothModuleImpl 对象。 | 已注释 | — |
| [0x38d34](0x38d34.c) | `BlueToothModuleImpl::getLocaleBTAddr` | BlueToothModuleImpl：读取 LocaleBTAddr。 | 已注释 | — |
| [0x38e88](0x38e88.c) | `BlueToothModuleImpl::ResponseToAppResult` | 构造 8 字节 BLE 结果通知帧（含结果码与校验和）并通过 GATT 发送给 App。 | 已确认（静态）、重点复核 | — |
| [0x3900c](0x3900c.c) | `BlueToothModuleImpl::chargerState` | 保存充电器状态到全局状态并打印调试日志。 | 已确认（静态）、重点复核 | — |
| [0x39094](0x39094.c) | `BlueToothModuleImpl::serviceInit` | 蓝牙服务初始化：清除实例标志、复位配置并启动底层服务。 | 已确认（静态）、重点复核 | — |
| [0x3914c](0x3914c.c) | `BlueToothModuleImpl::lockState` | 记录锁状态到全局状态并重新初始化蓝牙服务。 | 已确认（静态）、重点复核 | — |
| [0x391dc](0x391dc.c) | `BlueToothModuleImpl::~BlueToothModuleImpl` | 析构 BlueToothModuleImpl 对象。 | 已注释 | — |
| [0x392dc](0x392dc.c) | `BlueToothModuleImpl::~BlueToothModuleImpl` | 析构 BlueToothModuleImpl 对象。 | 已注释 | — |
| [0x392e4](0x392e4.c) | `BlueToothModuleImpl::~BlueToothModuleImpl` | 析构 BlueToothModuleImpl 对象。 | 已注释 | — |
| [0x392f6](0x392f6.c) | `BlueToothModuleImpl::~BlueToothModuleImpl` | 析构 BlueToothModuleImpl 对象。 | 已注释 | — |
| [0x39300](0x39300.c) | `BlueToothModuleImpl::setBtserviceDeinit` | BlueToothModuleImpl：设置 BtserviceDeinit。 | 已注释 | — |
| [0x39388](0x39388.c) | `BlueToothModuleImpl::downchargerShutdownBluetooth` | 低电关机场景下切换蓝牙服务：标志为 1 重新初始化，为 0 且未停服时置位并停止蓝牙。 | 已确认（静态）、重点复核 | — |
| [0x3943c](0x3943c.c) | `BlueToothModuleImpl::readdiscoverMode` | 蓝牙服务 readdiscoverMode 中可见读取持久化设置。 | 已注释 | — |
| [0x39554](0x39554.c) | `BlueToothModuleImpl::savediscoverMode` | 把蓝牙可发现模式布尔值按 SetupStrIdConst::setupBtScanMode 键持久化。 | 已确认（静态）、重点复核 | — |
| [0x39618](0x39618.c) | `BlueToothModuleImpl::BTIMPL_Connect_Profile_Hfp` | 发起 HFP 协议连接：按 profile 编号调用底层连接接口，非零返回值记错误日志并作为布尔结果返回。 | 已确认（静态）、重点复核 | — |
| [0x39758](0x39758.c) | `BlueToothModuleImpl::BTIMPL_Connect_Profile_Pbapc` | 发起 PBAPC 协议连接：按 profile 编号调用底层连接接口，非零返回值记错误日志并作为布尔结果返回。 | 已确认（静态）、重点复核 | — |
| [0x39898](0x39898.c) | `BlueToothModuleImpl::BTIMPL_Connect_Profile_A2dpsnk` | 发起 A2DP-sink 协议连接：按 profile 编号调用底层连接接口，非零返回值记错误日志并作为布尔结果返回。 | 已确认（静态）、重点复核 | — |
| [0x399d8](0x399d8.c) | `BlueToothModuleImpl::BTIMPL_Connect_Profile_Spp` | 发起 SPP 协议连接：按 profile 编号调用底层连接接口，非零返回值记错误日志并作为布尔结果返回。 | 已确认（静态）、重点复核 | — |
| [0x39b18](0x39b18.c) | `BlueToothModuleImpl::BTIMPL_Connect_Profile_Hid` | 发起 HID 协议连接：按 profile 编号调用底层连接接口，非零返回值记错误日志并作为布尔结果返回。 | 已确认（静态）、重点复核 | — |
| [0x39c58](0x39c58.c) | `BlueToothModuleImpl::BTIMPL_Disconnect_Profile_Hfp` | 断开 HFP 连接：按 profile 掩码调用底层断开接口，非零返回值记错误日志并作为布尔结果返回。 | 已确认（静态）、重点复核 | — |
| [0x39d98](0x39d98.c) | `BlueToothModuleImpl::BTIMPL_Disconnect_Profile_Pbapc` | 断开 PBAPC 连接：按 profile 掩码调用底层断开接口，非零返回值记错误日志并作为布尔结果返回。 | 已确认（静态）、重点复核 | — |
| [0x39ed8](0x39ed8.c) | `BlueToothModuleImpl::BTIMPL_Disconnect_Profile_All` | 断开 全部协议 连接：按 profile 掩码调用底层断开接口，非零返回值记错误日志并作为布尔结果返回。 | 已确认（静态）、重点复核 | — |
| [0x3a018](0x3a018.c) | `BlueToothModuleImpl::BTIMPL_Disconnect_Profile_A2dpsink` | 断开 A2DP-sink 连接：按 profile 掩码调用底层断开接口，非零返回值记错误日志并作为布尔结果返回。 | 已确认（静态）、重点复核 | — |
| [0x3a158](0x3a158.c) | `BlueToothModuleImpl::BTIMPL_Disconnect_Profile_Spp` | 断开 SPP 连接：按 profile 掩码调用底层断开接口，非零返回值记错误日志并作为布尔结果返回。 | 已确认（静态）、重点复核 | — |
| [0x3a298](0x3a298.c) | `BlueToothModuleImpl::BTIMPL_Disconnect_Profile_Hid` | 断开 HID 连接：按 profile 掩码调用底层断开接口，非零返回值记错误日志并作为布尔结果返回。 | 已确认（静态）、重点复核 | — |
| [0x3a3d8](0x3a3d8.c) | `BlueToothModuleImpl::BTIMPL_StartAutoConnection` | 启动蓝牙自动回连，返回底层调用是否非零。 | 已确认（静态）、重点复核 | — |
| [0x3a510](0x3a510.c) | `BlueToothModuleImpl::BTIMPL_StopAutoConnection` | 停止蓝牙自动回连，返回底层调用是否非零。 | 已确认（静态）、重点复核 | — |
| [0x3a648](0x3a648.c) | `BlueToothModuleImpl::BTIMPL_StartAutoConnectionAddr` | 按指定蓝牙地址启动自动回连，返回底层调用是否非零。 | 已确认（静态）、重点复核 | — |
| [0x3a784](0x3a784.c) | `BlueToothModuleImpl::BTIMPL_SetScanModeNone` | 把蓝牙扫描模式设为不可被发现/不可连接（模式 0）。 | 已确认（静态）、重点复核 | — |
| [0x3a8bc](0x3a8bc.c) | `BlueToothModuleImpl::BTIMPL_SetScanModeConnectable` | 把蓝牙扫描模式设为仅可连接（模式 1）。 | 已确认（静态）、重点复核 | — |
| [0x3a9f4](0x3a9f4.c) | `BlueToothModuleImpl::BTIMPL_SetScanModeDiscoverable` | 把蓝牙扫描模式设为可被发现（模式 2）。 | 已确认（静态）、重点复核 | — |
| [0x3ab2c](0x3ab2c.c) | `BlueToothModuleImpl::BTIMPL_GetScanMode` | 读取当前蓝牙扫描模式，并把非 1/2 的返回值归一为 0。 | 已确认（静态）、重点复核 | — |
| [0x3abe4](0x3abe4.c) | `BlueToothModuleImpl::BTIMPL_GetState` | 读取蓝牙适配器当前状态。 | 已确认（静态）、重点复核 | — |
| [0x3ac94](0x3ac94.c) | `BlueToothModuleImpl::BTIMPL_IsDiscovering` | 查询当前是否正在蓝牙发现流程中，返回布尔值。 | 已确认（静态）、重点复核 | — |
| [0x3ad44](0x3ad44.c) | `BlueToothModuleImpl::BTIMPL_CancelDiscovery` | 取消正在进行的蓝牙设备发现。 | 已确认（静态）、重点复核 | — |
| [0x3ae5c](0x3ae5c.c) | `BlueToothModuleImpl::BTIMPL_StartDiscovery` | 接收 0x2b6ea 经 0x2a448 转发的蓝牙发现请求，调用 spbluetooth 的 +0x4c 方法。底层非零时记录错误并返回真，零时返回假。 | 已确认（静态）、重点复核 | — |
| [0x3af74](0x3af74.c) | `BlueToothModuleImpl::BTIMPL_IsBtServiceEable` | 查询蓝牙服务是否已使能，返回布尔值。 | 已确认（静态）、重点复核 | — |
| [0x3b02c](0x3b02c.c) | `BlueToothModuleImpl::BTIMPL_CreateBond` | 对指定蓝牙地址发起配对，返回底层调用是否非零。 | 已确认（静态）、重点复核 | — |
| [0x3b148](0x3b148.c) | `BlueToothModuleImpl::BTIMPL_GetDeviceState` | 查询指定蓝牙设备的连接/配对状态，失败时返回 0。 | 已确认（静态）、重点复核 | — |
| [0x3b264](0x3b264.c) | `BlueToothModuleImpl::BTIMPL_RemoveBond` | 解除与指定蓝牙设备的配对，返回底层调用是否非零。 | 已确认（静态）、重点复核 | — |
| [0x3b380](0x3b380.c) | `BlueToothModuleImpl::BtConnStateSwitchToAP` | 把底层连接状态码映射为 AP 侧使用的 BtConnState：仅保留 1/2/3，其余映射为 0。 | 已确认（静态）、重点复核 | — |
| [0x3b420](0x3b420.c) | `BlueToothModuleImpl::BTIMPL_GetHfpConnectionState` | 读取 HFP 协议连接状态并交给 BtConnStateSwitchToAP 归一化。 | 已确认（静态）、重点复核 | — |
| [0x3b4e8](0x3b4e8.c) | `BlueToothModuleImpl::BTIMPL_GetA2dpConnectionState` | 读取 A2DP 协议连接状态并交给 BtConnStateSwitchToAP 归一化。 | 已确认（静态）、重点复核 | — |
| [0x3b5b0](0x3b5b0.c) | `BlueToothModuleImpl::BTIMPL_GetPbapConnectionState` | 读取 PBAP 协议连接状态并交给 BtConnStateSwitchToAP 归一化。 | 已确认（静态）、重点复核 | — |
| [0x3b678](0x3b678.c) | `BlueToothModuleImpl::BTIMPL_GetSppConnectionState` | 读取 SPP 协议连接状态并交给 BtConnStateSwitchToAP 归一化。 | 已确认（静态）、重点复核 | — |
| [0x3b740](0x3b740.c) | `BlueToothModuleImpl::BTIMPL_GetHidConnectionState` | 读取 HID 协议连接状态并交给 BtConnStateSwitchToAP 归一化。 | 已确认（静态）、重点复核 | — |
| [0x3b808](0x3b808.c) | `BlueToothModuleImpl::BTIMPL_SetDenyConnection` | 为指定 MAC 设置按 profile 位图控制的连接拒绝规则，返回底层调用是否非零。 | 已确认（静态）、重点复核 | — |
| [0x3ba54](0x3ba54.c) | `BlueToothModuleImpl::BTIMPL_ClearDenyConnection` | 清除指定蓝牙设备的连接拒绝规则，返回底层调用是否非零。 | 已确认（静态）、重点复核 | — |
| [0x3bb70](0x3bb70.c) | `BlueToothModuleImpl::BTIMPL_SetLocalName` | 获取平台蓝牙名称写入本地名字段，转 Latin-1 后调用底层设置本机名称，失败触发断言中止。 | 已确认（静态）、重点复核 | — |
| [0x3bdcc](0x3bdcc.c) | `BlueToothModuleImpl::BTIMPL_GetLocalName` | 读取本机蓝牙名称，输出缓冲区长度上限被限制为 30 字节。 | 已确认（静态）、重点复核 | — |
| [0x3bef8](0x3bef8.c) | `BlueToothModuleImpl::BTIMPL_GetLocalAddr` | 读取本机蓝牙 MAC 地址，成功返回 0 并打印 6 字节地址，失败或入参为空返回 1。 | 已确认（静态）、重点复核 | — |
| [0x3c0b4](0x3c0b4.c) | `BlueToothModuleImpl::sendBleBroadcast` | BlueToothModuleImpl：发送 BleBroadcast。 | 已注释 | — |
| [0x3c5ac](0x3c5ac.c) | `BlueToothModuleImpl::BTIMPL_GetBondedDeviceList` | 枚举已配对设备列表：查询数量并逐个读取地址、名称与连接状态，填充实例内的 BtBondedDevice 数组。 | 已确认（静态）、重点复核 | — |
| [0x3c8d0](0x3c8d0.c) | `BlueToothModuleImpl::BTIMPL_SetServiceEnable` | 使能蓝牙服务，返回底层调用是否非零。 | 已确认（静态）、重点复核 | — |
| [0x3c9e8](0x3c9e8.c) | `BlueToothModuleImpl::BTIMPL_SetServiceDisable` | 关闭蓝牙服务，返回底层调用是否非零。 | 已确认（静态）、重点复核 | — |
| [0x3cb00](0x3cb00.c) | `BlueToothModuleImpl::BTIMPL_GetDeviceUuid` | 查询指定设备的蓝牙服务 UUID 列表写入 param\_2。 | 已确认（静态）、重点复核 | — |
| [0x3cc28](0x3cc28.c) | `BlueToothModuleImpl::BTIMPL_RegHidDescriptor` | 注册 HID 描述符（类型、数据与长度），句柄输出到 this+0x90。 | 已确认（静态）、重点复核 | — |
| [0x3cd5c](0x3cd5c.c) | `BlueToothModuleImpl::BTIMPL_UnregHidDescriptor` | 注销已注册的 HID 描述符。 | 已确认（静态）、重点复核 | — |
| [0x3ce7c](0x3ce7c.c) | `BlueToothModuleImpl::BTIMPL_SendHidData` | 通过 HID 通道发送数据（设备地址、数据指针与长度由寄存器传入）。 | 已确认（静态）、重点复核 | — |
| [0x3cf14](0x3cf14.c) | `BlueToothModuleImpl::BTIMPL_RegSpHidDescriptor` | 为指定设备类型注册 SP HID 描述符，句柄输出到 this+0x90。 | 已确认（静态）、重点复核 | — |
| [0x3d040](0x3d040.c) | `BlueToothModuleImpl::BTPhoneIMPL_isCallProgressing` | 查询当前是否有通话正在进行，返回布尔值。 | 已确认（静态）、重点复核 | — |
| [0x3d0f4](0x3d0f4.c) | `BlueToothModuleImpl::BTPhoneIMPL_isPhonebookDownloading` | 查询电话本是否正在下载，返回布尔值。 | 已确认（静态）、重点复核 | — |
| [0x3d1a8](0x3d1a8.c) | `BlueToothModuleImpl::BTPhoneIMPL_isHistoryDownloading` | 查询通话记录是否正在下载，返回布尔值。 | 已确认（静态）、重点复核 | — |
| [0x3d25c](0x3d25c.c) | `BlueToothModuleImpl::BTPhoneIMPL_getIncomingCallPhone` | 获取来电设备的蓝牙地址：刷新 this+0x58 缓冲后清零并复制到 this+0x5c 返回。 | 已确认（静态）、重点复核 | — |
| [0x3d320](0x3d320.c) | `BlueToothModuleImpl::BTPhoneIMPL_getOutgoingCallPhone` | 获取去电设备的蓝牙地址：刷新 this+0x58 缓冲后清零并复制到 this+0x5c 返回。 | 已确认（静态）、重点复核 | — |
| [0x3d3e4](0x3d3e4.c) | `BlueToothModuleImpl::BTPhoneIMPL_getProgressCallPhone` | 获取正在通话设备的蓝牙地址：刷新 this+0x58 缓冲后清零并复制到 this+0x5c 返回。 | 已确认（静态）、重点复核 | — |
| [0x3d4a8](0x3d4a8.c) | `BlueToothModuleImpl::BTPhoneIMPL_getIncomingCallNum` | 读取来电号码：调用底层查询写入 this+0x60 结构，并把偏移 +0x18 的 128 字节号码拷贝到 param\_2。 | 已确认（静态）、重点复核 | — |
| [0x3d6a8](0x3d6a8.c) | `BlueToothModuleImpl::BTPhoneIMPL_getOutgoingCallNum` | 读取去电号码：调用底层查询写入 this+0x60 结构，并把偏移 +0x18 的 128 字节号码拷贝到 param\_2。 | 已确认（静态）、重点复核 | — |
| [0x3d86c](0x3d86c.c) | `BlueToothModuleImpl::BTPhoneIMPL_getProgressingCallNum` | 读取正在通话号码：调用底层查询写入 this+0x60 结构，并把偏移 +0x18 的 128 字节号码拷贝到 param\_2。 | 已确认（静态）、重点复核 | — |
| [0x3da08](0x3da08.c) | `BlueToothModuleImpl::BTPhoneIMPL_getHoldCallCallNum` | 读取保持通话号码：调用底层查询写入 this+0x60 结构，并把偏移 +0x18 的 128 字节号码拷贝到 param\_2。 | 已确认（静态）、重点复核 | — |
| [0x3dba4](0x3dba4.c) | `BlueToothModuleImpl::BTPhoneIMPL_dial` | 通过蓝牙电话接口拨打指定号码。 | 已确认（静态）、重点复核 | — |
| [0x3dccc](0x3dccc.c) | `BlueToothModuleImpl::BTPhoneIMPL_PressDtmf` | 在通话中发送 DTMF 按键字符。 | 已确认（静态）、重点复核 | — |
| [0x3ddf4](0x3ddf4.c) | `BlueToothModuleImpl::BTPhoneIMPL_acceptCall` | 接听当前来电。 | 已确认（静态）、重点复核 | — |
| [0x3df10](0x3df10.c) | `BlueToothModuleImpl::BTPhoneIMPL_rejectCall` | 拒接当前来电。 | 已确认（静态）、重点复核 | — |
| [0x3e04c](0x3e04c.c) | `BlueToothModuleImpl::BTPhoneIMPL_hangupCall` | 挂断当前通话。 | 已确认（静态）、重点复核 | — |
| [0x3e188](0x3e188.c) | `BlueToothModuleImpl::BTPhoneIMPL_holdCall` | 保持当前通话。 | 已确认（静态）、重点复核 | — |
| [0x3e2c4](0x3e2c4.c) | `BlueToothModuleImpl::BTPhoneIMPL_activateVoiceRecognition` | 激活语音识别功能。 | 已确认（静态）、重点复核 | — |
| [0x3e400](0x3e400.c) | `BlueToothModuleImpl::BTPhoneIMPL_deactivateVoiceRecognition` | 关闭语音识别功能。 | 已确认（静态）、重点复核 | — |
| [0x3e53c](0x3e53c.c) | `BlueToothModuleImpl::BTPhoneIMPL_toggleHandsfree` | 切换免提与手机听筒音频通道。 | 已确认（静态）、重点复核 | — |
| [0x3e678](0x3e678.c) | `BlueToothModuleImpl::BTPhoneIMPL_muteMic` | 设置麦克风静音开关。 | 已确认（静态）、重点复核 | — |
| [0x3e7b4](0x3e7b4.c) | `BlueToothModuleImpl::BTPhoneIMPL_isMicMute` | 查询麦克风是否处于静音状态，返回布尔值。 | 已确认（静态）、重点复核 | — |
| [0x3e868](0x3e868.c) | `BlueToothModuleImpl::setUserRingtone` | BlueToothModuleImpl：设置 UserRingtone。 | 已注释 | — |
| [0x3eab0](0x3eab0.c) | `BlueToothModuleImpl::BTPhoneIMPL_setPlayRingtoneMode` | 设置来电铃声播放模式。 | 已确认（静态）、重点复核 | — |
| [0x3ebcc](0x3ebcc.c) | `BlueToothModuleImpl::BTPhonebookIMPL_loadPhonebookData` | 加载电话本数据：来源枚举仅接受 1/2，其余归 0 后调用底层加载。 | 已确认（静态）、重点复核 | — |
| [0x3ec90](0x3ec90.c) | `BlueToothModuleImpl::BTPhonebookIMPL_cancelloading` | 取消正在进行的电话本加载。 | 已确认（静态）、重点复核 | — |
| [0x3ed44](0x3ed44.c) | `BlueToothModuleImpl::BTPhonebookIMPL_loadHistoryLogData` | 加载通话记录数据：状态参数仅接受 2..4，否则设为 1，并打印成功/失败日志。 | 已确认（静态）、重点复核 | — |
| [0x3eed8](0x3eed8.c) | `BlueToothModuleImpl::BTPhoneIMPL_getScoSamplingRate` | 查询 SCO 语音链路的采样率写入 param\_2。 | 已确认（静态）、重点复核 | — |
| [0x3f03c](0x3f03c.c) | `BlueToothModuleImpl::btAudioSendCmdNormalAuto` | 向指定设备自动发送音频透传命令：先后以第四参数 0 和 1 各调用一次底层接口。 | 已确认（静态）、重点复核 | — |
| [0x3f174](0x3f174.c) | `BlueToothModuleImpl::BTAudioIMPL_PlayControl` | 按播放控制命令枚举分发 AVRCP/音频透传指令。 | 已确认（静态）、重点复核 | — |
| [0x3f374](0x3f374.c) | `BlueToothModuleImpl::BTAudioIMPL_getAudioStatus` | 查询指定设备音频状态，越界值(&gt;4)归一为 0xff。 | 已确认（静态）、重点复核 | — |
| [0x3f430](0x3f430.c) | `BlueToothModuleImpl::BTAudioIMPL_getAvrcpPlayStatus` | 查询 AVRCP 当前播放状态是否有效。 | 已确认（静态）、重点复核 | — |
| [0x3f4e4](0x3f4e4.c) | `BlueToothModuleImpl::BTAudioIMPL_getAvrcpPlayerAppSettingValue` | 查询 AVRCP 播放器应用设置值。 | 已确认（静态）、重点复核 | — |
| [0x3f598](0x3f598.c) | `BlueToothModuleImpl::BTAudioIMPL_getAvrcpMusicInfo` | 查询 AVRCP 当前曲目元信息。 | 已确认（静态）、重点复核 | — |
| [0x3f64c](0x3f64c.c) | `BlueToothModuleImpl::BTAudioIMPL_doNextGroup` | 请求切换到下一播放分组。 | 已确认（静态）、重点复核 | — |
| [0x3f700](0x3f700.c) | `BlueToothModuleImpl::BTAudioIMPL_doPreviousGroup` | 请求切换到上一播放分组。 | 已确认（静态）、重点复核 | — |
| [0x3f7b4](0x3f7b4.c) | `BlueToothModuleImpl::BTAudioIMPL_getPlayerInfo` | 查询播放器信息（设备地址及两个索引/参数）。 | 已确认（静态）、重点复核 | — |
| [0x3f878](0x3f878.c) | `BlueToothModuleImpl::BTAudioIMPL_setCurrentPlayer` | 设置 AVRCP 当前播放器。 | 已确认（静态）、重点复核 | — |
| [0x3f930](0x3f930.c) | `BlueToothModuleImpl::BTAudioIMPL_doFolderUp` | 在 AVRCP 浏览树中返回上一级文件夹。 | 已确认（静态）、重点复核 | — |
| [0x3f9e8](0x3f9e8.c) | `BlueToothModuleImpl::BTAudioIMPL_doFolderDown` | 进入 AVRCP 浏览树中指定的子文件夹。 | 已确认（静态）、重点复核 | — |
| [0x3fab4](0x3fab4.c) | `BlueToothModuleImpl::BTAudioIMPL_getFolderInfo` | 查询指定文件夹的信息。 | 已确认（静态）、重点复核 | — |
| [0x3fb78](0x3fb78.c) | `BlueToothModuleImpl::BTAudioIMPL_doPlayMedia` | 播放指定媒体项：底层调用固定传入播放范围参数 1。 | 已确认（静态）、重点复核 | — |
| [0x3fc44](0x3fc44.c) | `BlueToothModuleImpl::BTAudioIMPL_doAddMediaToNowPlayingList` | 把指定媒体项加入正在播放列表：底层调用固定传入范围参数 3。 | 已确认（静态）、重点复核 | — |
| [0x3fd10](0x3fd10.c) | `BlueToothModuleImpl::BTAudioIMPL_doSearchSong` | 按关键字搜索歌曲。 | 已确认（静态）、重点复核 | — |
| [0x3fdd4](0x3fdd4.c) | `BlueToothModuleImpl::BTAudioIMPL_getNowPlayingInfo` | 查询正在播放列表的信息。 | 已确认（静态）、重点复核 | — |
| [0x3fe98](0x3fe98.c) | `BlueToothModuleImpl::BTAudioIMPL_SetAbsoluteVolume` | 设置 AVRCP 绝对音量。 | 已确认（静态）、重点复核 | — |
| [0x3ff50](0x3ff50.c) | `BlueToothModuleImpl::BTAudioIMPL_isDeviceAudioOccupied` | 查询指定设备的音频通道是否被占用。 | 已确认（静态）、重点复核 | — |
| [0x40008](0x40008.c) | `BlueToothModuleImpl::BTSrv_setPairingConfirmation` | 设置配对确认结果（接受/拒绝）并返回是否成功。 | 已确认（静态）、重点复核 | — |
| [0x400c0](0x400c0.c) | `BlueToothModuleImpl::init_spp_uuid` | BlueToothModuleImpl：初始化 spp\_uuid。 | 已注释 | — |
| [0x401e8](0x401e8.c) | `BlueToothModuleImpl::BlueToothModuleImplinit` | 蓝牙服务 BlueToothModuleImplinit 中可见建立信号连接、启动定时器，间接调用目标待核。 | 已注释 | — |
| [0x4082c](0x4082c.c) | `BlueToothModuleImpl::init_ble_uuid` | BlueToothModuleImpl：初始化 ble\_uuid。 | 已注释 | — |
| [0x40958](0x40958.c) | `BlueToothModuleImpl::BTSrv_ServiceCBK` | 分派蓝牙服务事件，处理服务就绪通知、停止自动连接等状态转换。 | 已注释、重点复核 | — |
| [0x413dc](0x413dc.c) | `BlueToothModuleImpl::BTSrv_ServiceCBK` | 将调用转交给 BTSrv\_ServiceCBK。 | 已注释 | — |
| [0x413e4](0x413e4.c) | `btServiceGattCbk::BTGattCBK` | BLE GATT 事件总回调：按事件类型处理 UUID 注册/注销日志、连接与断开日志、服务/特征/描述符发现（匹配特征 UUID 时记录声明句柄）、数据接收（累积帧、校验和、写 MP3 文件并通知上层）以及远端设备信息上报。 | 已确认（静态）、重点复核 | — |
| [0x435e4](0x435e4.c) | `btServiceGattCbk::BTGattCBK` | 将调用转交给 BTGattCBK。 | 已注释 | — |
| [0x435ee](0x435ee.c) | `QtMetaTypePrivate::QMetaTypeFunctionHelper<btModuleScanMode,true>::Destruct` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x435f0](0x435f0.c) | `QtMetaTypePrivate::QMetaTypeFunctionHelper<btModuleScanMode,true>::Construct` | 在调用方提供的存储中构造 Qt 元类型实例。 | 已注释 | — |
| [0x435f8](0x435f8.c) | `QtMetaTypePrivate::QMetaTypeFunctionHelper<BtAudioStatus,true>::Destruct` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x435fa](0x435fa.c) | `QtMetaTypePrivate::QMetaTypeFunctionHelper<BtAudioStatus,true>::Construct` | 在调用方提供的存储中构造 Qt 元类型实例。 | 已注释 | — |
| [0x43602](0x43602.c) | `QtMetaTypePrivate::QMetaTypeFunctionHelper<BtPhoneAudioEvent,true>::Destruct` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x43604](0x43604.c) | `QtMetaTypePrivate::QMetaTypeFunctionHelper<BtPhoneAudioEvent,true>::Construct` | 在调用方提供的存储中构造 Qt 元类型实例。 | 已注释 | — |
| [0x4360c](0x4360c.c) | `QtMetaTypePrivate::QMetaTypeFunctionHelper<BtRepeatSettingValue,true>::Destruct` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x4360e](0x4360e.c) | `QtMetaTypePrivate::QMetaTypeFunctionHelper<BtRepeatSettingValue,true>::Construct` | 在调用方提供的存储中构造 Qt 元类型实例。 | 已注释 | — |
| [0x43616](0x43616.c) | `QtMetaTypePrivate::QMetaTypeFunctionHelper<BtShuffleSettingValue,true>::Destruct` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x43618](0x43618.c) | `QtMetaTypePrivate::QMetaTypeFunctionHelper<BtShuffleSettingValue,true>::Construct` | 在调用方提供的存储中构造 Qt 元类型实例。 | 已注释 | — |
| [0x43620](0x43620.c) | `QtMetaTypePrivate::QMetaTypeFunctionHelper<BtDownloadStatus,true>::Destruct` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x43622](0x43622.c) | `QtMetaTypePrivate::QMetaTypeFunctionHelper<BtDownloadStatus,true>::Construct` | 在调用方提供的存储中构造 Qt 元类型实例。 | 已注释 | — |
| [0x4362a](0x4362a.c) | `QtMetaTypePrivate::QMetaTypeFunctionHelper<BtVrEvent,true>::Destruct` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x4362c](0x4362c.c) | `QtMetaTypePrivate::QMetaTypeFunctionHelper<BtVrEvent,true>::Construct` | 在调用方提供的存储中构造 Qt 元类型实例。 | 已注释 | — |
| [0x43634](0x43634.c) | `QtMetaTypePrivate::QMetaTypeFunctionHelper<BtPairingReq_,true>::Destruct` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x43636](0x43636.c) | `QtMetaTypePrivate::QMetaTypeFunctionHelper<BtPairingReq_,true>::Construct` | 在调用方提供的存储中构造 Qt 元类型实例。 | 已注释 | — |
| [0x43654](0x43654.c) | `BlueToothModulePlugin::metaObject` | BlueToothModulePlugin：返回 Qt 元对象信息。 | 已注释 | — |
| [0x4367c](0x4367c.c) | `BlueToothModule::metaObject` | BlueToothModule：返回 Qt 元对象信息。 | 已注释 | — |
| [0x436a4](0x436a4.c) | `QtMetaTypePrivate::QMetaTypeFunctionHelper<BtVrEvent,true>::Create` | 为 Qt 元类型实例创建存储并初始化。 | 已注释 | — |
| [0x436be](0x436be.c) | `QtMetaTypePrivate::QMetaTypeFunctionHelper<BtPhoneAudioEvent,true>::Create` | 为 Qt 元类型实例创建存储并初始化。 | 已注释 | — |
| [0x436d8](0x436d8.c) | `QtMetaTypePrivate::QMetaTypeFunctionHelper<BtAudioStatus,true>::Create` | 为 Qt 元类型实例创建存储并初始化。 | 已注释 | — |
| [0x436f2](0x436f2.c) | `QtMetaTypePrivate::QMetaTypeFunctionHelper<BtRepeatSettingValue,true>::Create` | 为 Qt 元类型实例创建存储并初始化。 | 已注释 | — |
| [0x4370c](0x4370c.c) | `QtMetaTypePrivate::QMetaTypeFunctionHelper<BtShuffleSettingValue,true>::Create` | 为 Qt 元类型实例创建存储并初始化。 | 已注释 | — |
| [0x43726](0x43726.c) | `QtMetaTypePrivate::QMetaTypeFunctionHelper<btModuleScanMode,true>::Create` | 为 Qt 元类型实例创建存储并初始化。 | 已注释 | — |
| [0x43740](0x43740.c) | `QtMetaTypePrivate::QMetaTypeFunctionHelper<BtPairingReq_,true>::Create` | 为 Qt 元类型实例创建存储并初始化。 | 已注释 | — |
| [0x43784](0x43784.c) | `QtMetaTypePrivate::QMetaTypeFunctionHelper<BtDownloadStatus,true>::Create` | 为 Qt 元类型实例创建存储并初始化。 | 已注释 | — |
| [0x4379e](0x4379e.c) | `QtMetaTypePrivate::QMetaTypeFunctionHelper<BtVrEvent,true>::Delete` | 释放 Qt 元类型实例的存储。 | 已注释 | — |
| [0x437a6](0x437a6.c) | `QtMetaTypePrivate::QMetaTypeFunctionHelper<BtPhoneAudioEvent,true>::Delete` | 释放 Qt 元类型实例的存储。 | 已注释 | — |
| [0x437ae](0x437ae.c) | `QtMetaTypePrivate::QMetaTypeFunctionHelper<BtAudioStatus,true>::Delete` | 释放 Qt 元类型实例的存储。 | 已注释 | — |
| [0x437b6](0x437b6.c) | `QtMetaTypePrivate::QMetaTypeFunctionHelper<BtRepeatSettingValue,true>::Delete` | 释放 Qt 元类型实例的存储。 | 已注释 | — |
| [0x437be](0x437be.c) | `QtMetaTypePrivate::QMetaTypeFunctionHelper<BtShuffleSettingValue,true>::Delete` | 释放 Qt 元类型实例的存储。 | 已注释 | — |
| [0x437c6](0x437c6.c) | `QtMetaTypePrivate::QMetaTypeFunctionHelper<btModuleScanMode,true>::Delete` | 释放 Qt 元类型实例的存储。 | 已注释 | — |
| [0x437ce](0x437ce.c) | `QtMetaTypePrivate::QMetaTypeFunctionHelper<BtPairingReq_,true>::Delete` | 释放 Qt 元类型实例的存储。 | 已注释 | — |
| [0x437d6](0x437d6.c) | `QtMetaTypePrivate::QMetaTypeFunctionHelper<BtDownloadStatus,true>::Delete` | 释放 Qt 元类型实例的存储。 | 已注释 | — |
| [0x437e0](0x437e0.c) | `BlueToothModule::btCallStatesChange` | 发出 BlueToothModule 的 btCallStatesChange 信号。 | 已注释 | — |
| [0x43810](0x43810.c) | `BlueToothModule::btPhoneVRStatesChange` | 调用 QMetaObject::activate 分发 Qt 信号。 | 已注释 | — |
| [0x43840](0x43840.c) | `BlueToothModule::btPhoneSignalStatesChange` | 调用 QMetaObject::activate 分发 Qt 信号。 | 已注释 | — |
| [0x43870](0x43870.c) | `BlueToothModule::btPhoneBatteryStatesChange` | 调用 QMetaObject::activate 分发 Qt 信号。 | 已注释 | — |
| [0x438a0](0x438a0.c) | `BlueToothModule::btPhoneServiceStates` | 发出 BlueToothModule 的 btPhoneServiceStates 信号。 | 已注释 | — |
| [0x438d4](0x438d4.c) | `BlueToothModule::btPhoneAudioStatesChange` | 发出 BlueToothModule 的 btPhoneAudioStatesChange 信号。 | 已注释 | — |
| [0x43904](0x43904.c) | `BlueToothModule::btAudioDoCoverPathChange` | 调用 QMetaObject::activate 分发 Qt 信号。 | 已注释 | — |
| [0x43934](0x43934.c) | `BlueToothModule::btAudioPlayStatusChange` | 调用 QMetaObject::activate 分发 Qt 信号。 | 已注释 | — |
| [0x43964](0x43964.c) | `BlueToothModule::btA2dpAudioStatesChange` | 发出 BlueToothModule 的 btA2dpAudioStatesChange 信号。 | 已注释 | — |
| [0x43994](0x43994.c) | `BlueToothModule::btAudioOccupyChange` | 发出 BlueToothModule 的 btAudioOccupyChange 信号。 | 已注释 | — |
| [0x439b4](0x439b4.c) | `BlueToothModule::btSendMusicInfo` | 发出 BlueToothModule 的 btSendMusicInfo 信号。 | 已注释 | — |
| [0x439d4](0x439d4.c) | `BlueToothModule::btSendPlayBackTImeInfo` | 发出 BlueToothModule 的 btSendPlayBackTImeInfo 信号。 | 已注释 | — |
| [0x439f4](0x439f4.c) | `BlueToothModule::btSendRepeatValue` | 调用 QMetaObject::activate 分发 Qt 信号。 | 已注释 | — |
| [0x43a24](0x43a24.c) | `BlueToothModule::btSendShuffleValue` | 调用 QMetaObject::activate 分发 Qt 信号。 | 已注释 | — |
| [0x43a54](0x43a54.c) | `BlueToothModule::btSendTrackChange` | 发出 BlueToothModule 的 btSendTrackChange 信号。 | 已注释 | — |
| [0x43a74](0x43a74.c) | `BlueToothModule::btSendPlayerList` | 发出 BlueToothModule 的 btSendPlayerList 信号。 | 已注释 | — |
| [0x43aa8](0x43aa8.c) | `BlueToothModule::btSendFloderList` | 发出 BlueToothModule 的 btSendFloderList 信号。 | 已注释 | — |
| [0x43af0](0x43af0.c) | `BlueToothModule::btSendMediaList` | 发出 BlueToothModule 的 btSendMediaList 信号。 | 已注释 | — |
| [0x43b24](0x43b24.c) | `BlueToothModule::btSendUidChange` | 发出 BlueToothModule 的 btSendUidChange 信号。 | 已注释 | — |
| [0x43b58](0x43b58.c) | `BlueToothModule::btSendChangePathResult` | 发出 BlueToothModule 的 btSendChangePathResult 信号。 | 已注释 | — |
| [0x43b8c](0x43b8c.c) | `BlueToothModule::btSendSetCurrentPlayerResult` | 发出 BlueToothModule 的 btSendSetCurrentPlayerResult 信号。 | 已注释 | — |
| [0x43bc0](0x43bc0.c) | `BlueToothModule::btSendPlayMediaResult` | 发出 BlueToothModule 的 btSendPlayMediaResult 信号。 | 已注释 | — |
| [0x43bf4](0x43bf4.c) | `BlueToothModule::btAddreesPlayerChanged` | 发出 BlueToothModule 的 btAddreesPlayerChanged 信号。 | 已注释 | — |
| [0x43c14](0x43c14.c) | `BlueToothModule::btServiceEventComing` | 发出 BlueToothModule 的 btServiceEventComing 信号。 | 已注释 | — |
| [0x43c44](0x43c44.c) | `BlueToothModule::btScanModeChange` | 调用 QMetaObject::activate 分发 Qt 信号。 | 已注释 | — |
| [0x43c74](0x43c74.c) | `BlueToothModule::paringReqInd` | 调用 QMetaObject::activate 分发 Qt 信号。 | 已注释 | — |
| [0x43cac](0x43cac.c) | `BlueToothModule::btPairingReqTouch` | 发出 BlueToothModule 的 btPairingReqTouch 信号。 | 已注释 | — |
| [0x43ce0](0x43ce0.c) | `BlueToothModule::btConnectStatesChange` | 调用 QMetaObject::activate 分发 Qt 信号。 | 已注释 | — |
| [0x43d18](0x43d18.c) | `BlueToothModule::btHfpDisconnect` | 发出 BlueToothModule 的 btHfpDisconnect 信号。 | 已注释 | — |
| [0x43d38](0x43d38.c) | `BlueToothModule::btSendPhonebookdown` | 调用 QMetaObject::activate 分发 Qt 信号。 | 已注释 | — |
| [0x43d74](0x43d74.c) | `BlueToothModule::btSendHistorydown` | 调用 QMetaObject::activate 分发 Qt 信号。 | 已注释 | — |
| [0x43db0](0x43db0.c) | `BlueToothModule::btSendLocalAddress` | 发出 BlueToothModule 的 btSendLocalAddress 信号。 | 已注释 | — |
| [0x43ddc](0x43ddc.c) | `BlueToothModule::btSendDevicePaird` | 发出 BlueToothModule 的 btSendDevicePaird 信号。 | 已注释 | — |
| [0x43e10](0x43e10.c) | `BlueToothModule::btSendPhoneCallStatus` | 发出 BlueToothModule 的 btSendPhoneCallStatus 信号。 | 已注释 | — |
| [0x43e44](0x43e44.c) | `BlueToothModule::btSendHidConnected` | 发出 BlueToothModule 的 btSendHidConnected 信号。 | 已注释 | — |
| [0x43e78](0x43e78.c) | `BlueToothModule::btSendPairInfo` | 调用 QMetaObject::activate 分发 Qt 信号。 | 已注释 | — |
| [0x43ea8](0x43ea8.c) | `BlueToothModule::btSendAddress` | 发出 BlueToothModule 的 btSendAddress 信号。 | 已注释 | — |
| [0x43ed8](0x43ed8.c) | `BlueToothModule::btserverisReady` | 发出 BlueToothModule 的 btserverisReady 信号。 | 已注释 | — |
| [0x43f0c](0x43f0c.c) | `BlueToothModule::setCPCallStateSignal` | 发出 BlueToothModule 的 setCPCallStateSignal 信号。 | 已注释 | — |
| [0x43f2c](0x43f2c.c) | `BlueToothModule::CallRequestInfoSignal` | 发出 BlueToothModule 的 CallRequestInfoSignal 信号。 | 已注释 | — |
| [0x43f4c](0x43f4c.c) | `BlueToothModule::ShowCallRequestInfo_DialogInVisibleSignal` | 发出 BlueToothModule 的 ShowCallRequestInfo\_DialogInVisibleSignal 信号。 | 已注释 | — |
| [0x43f6c](0x43f6c.c) | `BlueToothModule::refreshBtOnlineDevices` | 发出 BlueToothModule 的 refreshBtOnlineDevices 信号。 | 已注释 | — |
| [0x43f98](0x43f98.c) | `BlueToothModule::BleGattRemoteDeviceInfoEventComing` | 发出 BlueToothModule 的 BleGattRemoteDeviceInfoEventComing 信号。 | 已注释 | — |
| [0x43fd4](0x43fd4.c) | `BlueToothModule::UpdateCustomizeSoundEffects` | 发出 BlueToothModule 的 UpdateCustomizeSoundEffects 信号。 | 已注释 | — |
| [0x44000](0x44000.c) | `BlueToothModule::PlayLocalSoundEffects` | 发出 BlueToothModule 的 PlayLocalSoundEffects 信号。 | 已注释 | — |
| [0x4402c](0x4402c.c) | `BlueToothModule::PlaySoundEffects` | 调用 QMetaObject::activate 分发 Qt 信号。 | 已注释 | — |
| [0x4405c](0x4405c.c) | `BlueToothModule::BleGattAddressInfoOtherModule` | 发出 BlueToothModule 的 BleGattAddressInfoOtherModule 信号。 | 已注释 | — |
| [0x44088](0x44088.c) | `BlueToothModule::BTGetLocalNameToOtherModule` | 发出 BlueToothModule 的 BTGetLocalNameToOtherModule 信号。 | 已注释 | — |
| [0x440b4](0x440b4.c) | `BlueToothModule::ResetRideEggOdoInfo` | 发出 BlueToothModule 的 ResetRideEggOdoInfo 信号。 | 已注释 | — |
| [0x440d4](0x440d4.c) | `BlueToothModule::SendBytesBleSoundEffectOneFrame` | 发出 BlueToothModule 的 SendBytesBleSoundEffectOneFrame 信号。 | 已注释 | — |
| [0x44104](0x44104.c) | `BlueToothModule::SendBleSoundEffectCrcCheck` | 调用 QMetaObject::activate 分发 Qt 信号。 | 已注释 | — |
| [0x44134](0x44134.c) | `BlueToothModule::SendMcuTOSocNotice` | 发出 BlueToothModule 的 SendMcuTOSocNotice 信号。 | 已注释 | — |
| [0x44154](0x44154.c) | `BlueToothModule::SendTestBleResponseDataCmd` | 调用 QMetaObject::activate 分发 Qt 信号。 | 已注释 | — |
| [0x44184](0x44184.c) | `FUN_00044184` | 执行内存屏障（DataMemoryBarrier）。 | 已注释 | — |
| [0x4418c](0x4418c.c) | `qt_plugin_query_metadata` | 返回表达式 &amp;DAT\_00053f10 的值。 | 已注释 | — |
| [0x44198](0x44198.c) | `QMetaTypeId<BtServiceEvent>::qt_metatype_id` | 按规范化类型名向 Qt 元类型系统注册类型，取得信号和槽传参使用的类型编号。 | 已注释 | — |
| [0x44224](0x44224.c) | `QMetaTypeId<btModuleScanMode>::qt_metatype_id` | 按规范化类型名向 Qt 元类型系统注册类型，取得信号和槽传参使用的类型编号。 | 已注释 | — |
| [0x442b0](0x442b0.c) | `QMetaTypeId<BtCallEvent>::qt_metatype_id` | 按规范化类型名向 Qt 元类型系统注册类型，取得信号和槽传参使用的类型编号。 | 已注释 | — |
| [0x4433c](0x4433c.c) | `QMetaTypeId<BtAudioStatus>::qt_metatype_id` | 按规范化类型名向 Qt 元类型系统注册类型，取得信号和槽传参使用的类型编号。 | 已注释 | — |
| [0x443c8](0x443c8.c) | `QMetaTypeId<BtPhoneAudioEvent>::qt_metatype_id` | 按规范化类型名向 Qt 元类型系统注册类型，取得信号和槽传参使用的类型编号。 | 已注释 | — |
| [0x44454](0x44454.c) | `QMetaTypeId<BtProfileType>::qt_metatype_id` | 按规范化类型名向 Qt 元类型系统注册类型，取得信号和槽传参使用的类型编号。 | 已注释 | — |
| [0x444e0](0x444e0.c) | `QMetaTypeId<BtConnState>::qt_metatype_id` | 按规范化类型名向 Qt 元类型系统注册类型，取得信号和槽传参使用的类型编号。 | 已注释 | — |
| [0x4456c](0x4456c.c) | `QMetaTypeId<BtRepeatSettingValue>::qt_metatype_id` | 按规范化类型名向 Qt 元类型系统注册类型，取得信号和槽传参使用的类型编号。 | 已注释 | — |
| [0x445f8](0x445f8.c) | `QMetaTypeId<BtShuffleSettingValue>::qt_metatype_id` | 按规范化类型名向 Qt 元类型系统注册类型，取得信号和槽传参使用的类型编号。 | 已注释 | — |
| [0x44684](0x44684.c) | `QMetaTypeId<BtDownloadStatus>::qt_metatype_id` | 按规范化类型名向 Qt 元类型系统注册类型，取得信号和槽传参使用的类型编号。 | 已注释 | — |
| [0x44710](0x44710.c) | `QMetaTypeId<BtVrEvent>::qt_metatype_id` | 按规范化类型名向 Qt 元类型系统注册类型，取得信号和槽传参使用的类型编号。 | 已注释 | — |
| [0x4479c](0x4479c.c) | `QMetaTypeId<BtPairingReq_>::qt_metatype_id` | 按规范化类型名向 Qt 元类型系统注册类型，取得信号和槽传参使用的类型编号。 | 已注释 | — |
| [0x44828](0x44828.c) | `QMetaTypeId<_BleGattRemoteDeviceInfo>::qt_metatype_id` | 按规范化类型名向 Qt 元类型系统注册类型，取得信号和槽传参使用的类型编号。 | 已注释 | — |
| [0x448b4](0x448b4.c) | `QWeakPointer<QObject>::~QWeakPointer` | 析构 QWeakPointer 对象。 | 已注释 | — |
| [0x448ce](0x448ce.c) | `QPointer<QObject>::~QPointer` | 析构 QPointer 对象。 | 已注释 | — |
| [0x448da](0x448da.c) | `QWeakPointer<QObject>::assign<QObject>` | QWeakPointer&lt;QObject&gt;::assign：把裸 QObject 指针转换为弱指针并正确维护外部引用计数，替换旧值。 | 已确认（静态）、重点复核 | — |
| [0x44924](0x44924.c) | `qt_plugin_instance` | Qt 插件实例入口：首次调用时以静态 QPointer 懒创建 BlueToothModulePlugin 单例并注册退出析构，随后返回有效单例指针。 | 已确认（静态）、重点复核 | — |
| [0x449c4](0x449c4.c) | `FUN_000449c4` | 由 BlueToothModule::qt\_metacall（0x463a8）转入，按元方法编号分派调用，支持按信号指针反查编号，包含参数类型查询。 | 已注释 | — |
| [0x46338](0x46338.c) | `BlueToothModulePlugin::qt_metacast` | BlueToothModulePlugin：根据类型名转换 Qt 对象指针。 | 已注释 | — |
| [0x46374](0x46374.c) | `BlueToothModule::qt_metacast` | BlueToothModule：根据类型名转换 Qt 对象指针。 | 已注释 | — |
| [0x463a4](0x463a4.c) | `BlueToothModulePlugin::qt_metacall` | BlueToothModulePlugin：按调用类型和索引分派 Qt 元对象请求。 | 已注释 | — |
| [0x463a8](0x463a8.c) | `BlueToothModule::qt_metacall` | BlueToothModule：按调用类型和索引分派 Qt 元对象请求。 | 已注释 | — |
| [0x463d8](0x463d8.c) | `DeviceListBluetooth::metaObject` | DeviceListBluetooth：返回 Qt 元对象信息。 | 已注释 | — |
| [0x46406](0x46406.c) | `FUN_00046406` | 由 DeviceListBluetooth::qt\_metacall（0x4653c）转入，按元方法编号分派调用，包含参数类型查询。 | 已注释 | — |
| [0x4650c](0x4650c.c) | `DeviceListBluetooth::qt_metacast` | DeviceListBluetooth：根据类型名转换 Qt 对象指针。 | 已注释 | — |
| [0x4653c](0x4653c.c) | `DeviceListBluetooth::qt_metacall` | DeviceListBluetooth：按调用类型和索引分派 Qt 元对象请求。 | 已注释 | — |
| [0x4656c](0x4656c.c) | `BtPhoneModule::metaObject` | BtPhoneModule：返回 Qt 元对象信息。 | 已注释 | — |
| [0x46594](0x46594.c) | `BtPhoneModule::btCallUISignal` | 发出 BtPhoneModule 的 btCallUISignal 信号。 | 已注释 | — |
| [0x465bc](0x465bc.c) | `BtPhoneModule::~BtPhoneModule` | 析构 BtPhoneModule 对象。 | 已注释 | — |
| [0x465dc](0x465dc.c) | `BtPhoneModule::~BtPhoneModule` | 析构 BtPhoneModule 对象。 | 已注释 | — |
| [0x465f0](0x465f0.c) | `FUN_000465f0` | Qt 元调用/队列信号适配器：按调用码分发 BtPhoneModule 的 btCallUISignal 与 btCallStatesSlot，并处理 BtCallEvent 元类型 ID 或成员函数存在性检测。 | 已确认（静态）、重点复核 | — |
| [0x46690](0x46690.c) | `BtPhoneModule::qt_metacast` | BtPhoneModule：根据类型名转换 Qt 对象指针。 | 已注释 | — |
| [0x466bc](0x466bc.c) | `BtPhoneModule::qt_metacall` | BtPhoneModule：按调用类型和索引分派 Qt 元对象请求。 | 已注释 | — |
| [0x466ec](0x466ec.c) | `btServiceConCbk::metaObject` | btServiceConCbk：返回 Qt 元对象信息。 | 已注释 | — |
| [0x46714](0x46714.c) | `btServiceaAudioCbk::metaObject` | btServiceaAudioCbk：返回 Qt 元对象信息。 | 已注释 | — |
| [0x4673c](0x4673c.c) | `btServicePhoneCbk::metaObject` | btServicePhoneCbk：返回 Qt 元对象信息。 | 已注释 | — |
| [0x46764](0x46764.c) | `btServiceRfcommCbk::metaObject` | btServiceRfcommCbk：返回 Qt 元对象信息。 | 已注释 | — |
| [0x4678c](0x4678c.c) | `btServicePhonebookCbk::metaObject` | btServicePhonebookCbk：返回 Qt 元对象信息。 | 已注释 | — |
| [0x467b4](0x467b4.c) | `btServiceGattCbk::metaObject` | btServiceGattCbk：返回 Qt 元对象信息。 | 已注释 | — |
| [0x467dc](0x467dc.c) | `BlueToothModuleImpl::metaObject` | BlueToothModuleImpl：返回 Qt 元对象信息。 | 已注释 | — |
| [0x46804](0x46804.c) | `btServiceConCbk::UpdateCustomizeSoundEffects` | 发出 btServiceConCbk 的 UpdateCustomizeSoundEffects 信号。 | 已注释 | — |
| [0x4682c](0x4682c.c) | `btServiceaAudioCbk::btGetmusicInfo` | 发出 btServiceaAudioCbk 的 btGetmusicInfo 信号。 | 已注释 | — |
| [0x4684c](0x4684c.c) | `btServiceaAudioCbk::btUpdateTotaltime` | 发出 btServiceaAudioCbk 的 btUpdateTotaltime 信号。 | 已注释 | — |
| [0x4687c](0x4687c.c) | `btServiceaAudioCbk::btUpdateCurrentTime` | 发出 btServiceaAudioCbk 的 btUpdateCurrentTime 信号。 | 已注释 | — |
| [0x468ac](0x468ac.c) | `btServiceaAudioCbk::btRequestInformation` | 调用 QMetaObject::activate 分发 Qt 信号。 | 已注释 | — |
| [0x468dc](0x468dc.c) | `btServicePhonebookCbk::historyLoadFinish` | 调用 QMetaObject::activate 分发 Qt 信号。 | 已注释 | — |
| [0x4691c](0x4691c.c) | `FUN_0004691c` | 由 btServiceaAudioCbk::qt\_metacall（0x46cd0）转入，按元方法编号分派调用，支持按信号指针反查编号。 | 已注释 | — |
| [0x469c8](0x469c8.c) | `FUN_000469c8` | 由 BlueToothModuleImpl::qt\_metacall（0x46d54）转入，按元方法编号分派调用。 | 已注释 | — |
| [0x46a50](0x46a50.c) | `FUN_00046a50` | Qt 元调用/队列信号适配器：对 QString 参数做原子引用复制后调用 btServiceConCbk::UpdateCustomizeSoundEffects，并支持成员函数存在性检测。 | 已确认（静态）、重点复核 | — |
| [0x46abc](0x46abc.c) | `btServiceConCbk::qt_metacast` | btServiceConCbk：根据类型名转换 Qt 对象指针。 | 已注释 | — |
| [0x46b00](0x46b00.c) | `btServiceaAudioCbk::qt_metacast` | btServiceaAudioCbk：根据类型名转换 Qt 对象指针。 | 已注释 | — |
| [0x46b44](0x46b44.c) | `btServicePhoneCbk::qt_metacast` | btServicePhoneCbk：根据类型名转换 Qt 对象指针。 | 已注释 | — |
| [0x46b88](0x46b88.c) | `btServiceRfcommCbk::qt_metacast` | btServiceRfcommCbk：根据类型名转换 Qt 对象指针。 | 已注释 | — |
| [0x46bcc](0x46bcc.c) | `btServicePhonebookCbk::qt_metacast` | btServicePhonebookCbk：根据类型名转换 Qt 对象指针。 | 已注释 | — |
| [0x46c10](0x46c10.c) | `btServiceGattCbk::qt_metacast` | btServiceGattCbk：根据类型名转换 Qt 对象指针。 | 已注释 | — |
| [0x46c54](0x46c54.c) | `BlueToothModuleImpl::qt_metacast` | BlueToothModuleImpl：根据类型名转换 Qt 对象指针。 | 已注释 | — |
| [0x46c98](0x46c98.c) | `btServiceConCbk::qt_metacall` | btServiceConCbk：按调用类型和索引分派 Qt 元对象请求。 | 已注释 | — |
| [0x46cd0](0x46cd0.c) | `btServiceaAudioCbk::qt_metacall` | btServiceaAudioCbk：按调用类型和索引分派 Qt 元对象请求。 | 已注释 | — |
| [0x46d0a](0x46d0a.c) | `btServicePhoneCbk::qt_metacall` | btServicePhoneCbk：按调用类型和索引分派 Qt 元对象请求。 | 已注释 | — |
| [0x46d0e](0x46d0e.c) | `btServiceRfcommCbk::qt_metacall` | btServiceRfcommCbk：按调用类型和索引分派 Qt 元对象请求。 | 已注释 | — |
| [0x46d12](0x46d12.c) | `btServicePhonebookCbk::qt_metacall` | btServicePhonebookCbk：按调用类型和索引分派 Qt 元对象请求。 | 已注释 | — |
| [0x46d50](0x46d50.c) | `btServiceGattCbk::qt_metacall` | btServiceGattCbk：按调用类型和索引分派 Qt 元对象请求。 | 已注释 | — |
| [0x46d54](0x46d54.c) | `BlueToothModuleImpl::qt_metacall` | BlueToothModuleImpl：按调用类型和索引分派 Qt 元对象请求。 | 已注释 | — |
| [0x46d90](0x46d90.c) | `_DT_FINI` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
