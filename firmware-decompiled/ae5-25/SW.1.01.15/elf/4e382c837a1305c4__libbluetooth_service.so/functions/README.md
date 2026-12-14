<!-- index_readmes.py -->

# libbluetooth_service.so · ARM:LE:32:v8 · 4e382c837a13 函数索引

[上级组件](../README.md) · [机器索引](../decompile-index.json)

正文 1,326 · 未确认 595 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 16 · 已解释 0 · 剩余疑点 16

建议从 0x371ac → 0x371b0 → 0x371cc 读起。地址与名称来自索引，功能来自正文首行，已注释仍可能是推断。

用 `rg -n "待确认|截断|只读候选|unresolved|partial|conditional" README.md` 筛选疑点，按地址查找原文。

[0x35cbc–0x47cd8](#range-0) · [0x47d10–0x4ee50](#range-1000)

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x35cbc](0x35cbc.c) | `_DT_INIT` | 将调用转交给 FUN\_000370e4，不传入参数。 | 已注释 | — |
| [0x35cdc](0x35cdc.c) | `std::vector<unsigned_char,std::allocator<unsigned_char>>::_M_range_insert<unsigned_char*>` | 通过过程链接表转发对 std::vector::\_M\_range\_insert 的调用。 | 已注释 | — |
| [0x35ce8](0x35ce8.c) | `<EXTERNAL>::service_utils::MessageQueue::MessageQueue` | 通过过程链接表转发对 service\_utils::MessageQueue::MessageQueue 的调用。 | 已注释 | — |
| [0x35cf4](0x35cf4.c) | `android::sp<spbt::BpBlueToothCallbackImpl>::~sp` | 通过过程链接表转发对 android::sp::\~sp 的调用。 | 已注释 | — |
| [0x35d00](0x35d00.c) | `spbt::BlueToothCallBackHandle::setMicMuteStatus` | 通过过程链接表转发对 spbt::BlueToothCallBackHandle::setMicMuteStatus 的调用。 | 已注释 | — |
| [0x35d0c](0x35d0c.c) | `<EXTERNAL>::android::RefBase::incStrong` | 通过过程链接表转发对 android::RefBase::incStrong 的调用。 | 已注释 | — |
| [0x35d18](0x35d18.c) | `android::wp<android::IBinder::DeathRecipient>::~wp` | 通过过程链接表转发对 android::wp::\~wp 的调用。 | 已注释 | — |
| [0x35d24](0x35d24.c) | `spbt::BlueToothCallBackHandle::btSrv_isDiscovering` | 通过过程链接表转发对 spbt::BlueToothCallBackHandle::btSrv\_isDiscovering 的调用。 | 已注释 | — |
| [0x35d30](0x35d30.c) | `std::_Rb_tree<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>,std::_Select1st<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>>,std::less<std::vector<unsigned_char,std::allocator<unsigned_char>>>,std::allocator<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>>>::_M_erase` | 通过过程链接表转发对 std::\_Rb\_tree::\_M\_erase 的调用。 | 已注释 | — |
| [0x35d3c](0x35d3c.c) | `spbt::IBlueTooth::asInterface` | 通过过程链接表转发对 spbt::IBlueTooth::asInterface 的调用。 | 已注释 | — |
| [0x35d48](0x35d48.c) | `spbt::BlueToothDataReceiverItf::~BlueToothDataReceiverItf` | 通过过程链接表转发对 spbt::BlueToothDataReceiverItf::\~BlueToothDataReceiverItf 的调用。 | 已注释 | — |
| [0x35d64](0x35d64.c) | `spbt::AutoConnectDevice::btSrv_getAutoConnConfig` | 通过过程链接表转发对 spbt::AutoConnectDevice::btSrv\_getAutoConnConfig 的调用。 | 已注释 | — |
| [0x35d70](0x35d70.c) | `spbt::BtDenyListEventHadnlder::getDenyConnection` | 通过过程链接表转发对 spbt::BtDenyListEventHadnlder::getDenyConnection 的调用。 | 已注释 | — |
| [0x35d7c](0x35d7c.c) | `<EXTERNAL>::abort` | 通过过程链接表转发对 abort 的调用。 | 已注释 | — |
| [0x35d88](0x35d88.c) | `BTPhone_create` | 通过过程链接表转发对 BTPhone\_create 的调用。 | 已注释 | — |
| [0x35d94](0x35d94.c) | `spbt::ChannelUnit::getDataReceiver` | 通过过程链接表转发对 spbt::ChannelUnit::getDataReceiver 的调用。 | 已注释 | — |
| [0x35da0](0x35da0.c) | `android::sp<android::IBinder>::~sp` | 通过过程链接表转发对 android::sp::\~sp 的调用。 | 已注释 | — |
| [0x35dac](0x35dac.c) | `<EXTERNAL>::strzcmp16` | 通过过程链接表转发对 strzcmp16 的调用。 | 已注释 | — |
| [0x35db8](0x35db8.c) | `<EXTERNAL>::operator.new[]` | 通过过程链接表转发对 operator.new\[\] 的调用。 | 已注释 | — |
| [0x35dc4](0x35dc4.c) | `BTCall_dump` | 通过过程链接表转发对 BTCall\_dump 的调用。 | 已注释 | — |
| [0x35dd0](0x35dd0.c) | `spbt::AutoConnectDroppedDevice::stopAutoConnectDroppedDevice` | 通过过程链接表转发对 spbt::AutoConnectDroppedDevice::stopAutoConnectDroppedDevice 的调用。 | 已注释 | — |
| [0x35ddc](0x35ddc.c) | `<EXTERNAL>::__cxa_begin_catch` | 通过过程链接表转发对 \_\_cxa\_begin\_catch 的调用。 | 已注释 | — |
| [0x35dec](0x35dec.c) | `<EXTERNAL>::BT_GL_MutexUnlock` | 通过过程链接表转发对 BT\_GL\_MutexUnlock 的调用。 | 已注释 | — |
| [0x35df8](0x35df8.c) | `<EXTERNAL>::BTPhoneMgr_BTPhone_hangupCall` | 通过过程链接表转发对 BTPhoneMgr\_BTPhone\_hangupCall 的调用。 | 已注释 | — |
| [0x35e04](0x35e04.c) | `spbt::BlueToothCallbackQueue::pendEventBTServiceCbk` | 通过过程链接表转发对 spbt::BlueToothCallbackQueue::pendEventBTServiceCbk 的调用。 | 已注释 | — |
| [0x35e10](0x35e10.c) | `<EXTERNAL>::memcmp` | 通过过程链接表转发对 memcmp 的调用。 | 已注释 | — |
| [0x35e1c](0x35e1c.c) | `<EXTERNAL>::BTPhoneMgr_BTPhone_holdCall` | 通过过程链接表转发对 BTPhoneMgr\_BTPhone\_holdCall 的调用。 | 已注释 | — |
| [0x35e28](0x35e28.c) | `android::BnInterface<spbt::IBlueToothDataReceiver>::~BnInterface` | 通过过程链接表转发对 android::BnInterface::\~BnInterface 的调用。 | 已注释 | — |
| [0x35e34](0x35e34.c) | `std::_Rb_tree<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,int>,std::_Select1st<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,int>>,std::less<std::vector<unsigned_char,std::allocator<unsigned_char>>>,std::allocator<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,int>>>::erase[abi:cxx11]` | 通过过程链接表转发对 std::\_Rb\_tree::erase\[abi:cxx11\] 的调用。 | 已注释 | — |
| [0x35e40](0x35e40.c) | `<EXTERNAL>::service_utils::MessageQueue::sendMessageDelayed` | 通过过程链接表转发对 service\_utils::MessageQueue::sendMessageDelayed 的调用。 | 已注释 | — |
| [0x35e4c](0x35e4c.c) | `<EXTERNAL>::std::_Rb_tree_rebalance_for_erase` | 通过过程链接表转发对 std::\_Rb\_tree\_rebalance\_for\_erase 的调用。 | 已注释 | — |
| [0x35e58](0x35e58.c) | `spbt::BlueToothDataReceiverServer::~BlueToothDataReceiverServer` | 通过过程链接表转发对 spbt::BlueToothDataReceiverServer::\~BlueToothDataReceiverServer 的调用。 | 已注释 | — |
| [0x35e64](0x35e64.c) | `BTCall_resetCall` | 通过过程链接表转发对 BTCall\_resetCall 的调用。 | 已注释 | — |
| [0x35e70](0x35e70.c) | `spbt::AutoConnectDevice::setAutoConnectSpecific` | 通过过程链接表转发对 spbt::AutoConnectDevice::setAutoConnectSpecific 的调用。 | 已注释 | — |
| [0x35e9c](0x35e9c.c) | `<EXTERNAL>::android::Parcel::writeInterfaceToken` | 通过过程链接表转发对 android::Parcel::writeInterfaceToken 的调用。 | 已注释 | — |
| [0x35ea8](0x35ea8.c) | `spbt::BlueTooth::getCallbackBpByKey` | 通过过程链接表转发对 spbt::BlueTooth::getCallbackBpByKey 的调用。 | 已注释 | — |
| [0x35eb4](0x35eb4.c) | `spbt::RfcommFilterEventHandler::getInstance` | 通过过程链接表转发对 spbt::RfcommFilterEventHandler::getInstance 的调用。 | 已注释 | — |
| [0x35ed0](0x35ed0.c) | `spbt::PreTreatmentEvent::BTRfcommCbk` | 通过过程链接表转发对 spbt::PreTreatmentEvent::BTRfcommCbk 的调用。 | 已注释 | — |
| [0x35edc](0x35edc.c) | `BTPhone_updateCievCallHeldStatusChange` | 通过过程链接表转发对 BTPhone\_updateCievCallHeldStatusChange 的调用。 | 已注释 | — |
| [0x35ee8](0x35ee8.c) | `android::sp<spbt::BnBlueToothDataReceiver>::~sp` | 通过过程链接表转发对 android::sp::\~sp 的调用。 | 已注释 | — |
| [0x35ef4](0x35ef4.c) | `<EXTERNAL>::operator.delete[]` | 通过过程链接表转发对 operator.delete\[\] 的调用。 | 已注释 | — |
| [0x35f00](0x35f00.c) | `spbt::BtDenyListEventHadnlder::getInstance` | 通过过程链接表转发对 spbt::BtDenyListEventHadnlder::getInstance 的调用。 | 已注释 | — |
| [0x35f0c](0x35f0c.c) | `<EXTERNAL>::android::Parcel::writeInt32` | 通过过程链接表转发对 android::Parcel::writeInt32 的调用。 | 已注释 | — |
| [0x35f18](0x35f18.c) | `spbt::AutoConnectDevice::setAutoConnectAllBonded` | 通过过程链接表转发对 spbt::AutoConnectDevice::setAutoConnectAllBonded 的调用。 | 已注释 | — |
| [0x35f24](0x35f24.c) | `<EXTERNAL>::BTSrv_getLocalBtName` | 通过过程链接表转发对 BTSrv\_getLocalBtName 的调用。 | 已注释 | — |
| [0x35f30](0x35f30.c) | `<EXTERNAL>::clock_gettime` | 通过过程链接表转发对 clock\_gettime 的调用。 | 已注释 | — |
| [0x35f3c](0x35f3c.c) | `<EXTERNAL>::signal` | 通过过程链接表转发对 signal 的调用。 | 已注释 | — |
| [0x35f48](0x35f48.c) | `spbt::BlueToothSemWaitAndPost::BlueToothSemWaitAndPost` | 通过过程链接表转发对 spbt::BlueToothSemWaitAndPost::BlueToothSemWaitAndPost 的调用。 | 已注释 | — |
| [0x35f54](0x35f54.c) | `<EXTERNAL>::android::RefBase::createWeak` | 通过过程链接表转发对 android::RefBase::createWeak 的调用。 | 已注释 | — |
| [0x35f60](0x35f60.c) | `android::BpInterface<spbt::IBlueToothDataReceiver>::~BpInterface` | 通过过程链接表转发对 android::BpInterface::\~BpInterface 的调用。 | 已注释 | — |
| [0x35f6c](0x35f6c.c) | `spbt::BlueToothDataReceiverItf::~BlueToothDataReceiverItf` | 通过过程链接表转发对 spbt::BlueToothDataReceiverItf::\~BlueToothDataReceiverItf 的调用。 | 已注释 | — |
| [0x35f78](0x35f78.c) | `spbt::AutoConnectDevice::getInstance` | 通过过程链接表转发对 spbt::AutoConnectDevice::getInstance 的调用。 | 已注释 | — |
| [0x35f84](0x35f84.c) | `<EXTERNAL>::BTPhoneMgr_BTPhone_acceptCall` | 通过过程链接表转发对 BTPhoneMgr\_BTPhone\_acceptCall 的调用。 | 已注释 | — |
| [0x35f90](0x35f90.c) | `<EXTERNAL>::android::Parcel::~Parcel` | 通过过程链接表转发对 android::Parcel::\~Parcel 的调用。 | 已注释 | — |
| [0x35f9c](0x35f9c.c) | `android::BpInterface<spbt::IBlueToothCallback>::~BpInterface` | 通过过程链接表转发对 android::BpInterface::\~BpInterface 的调用。 | 已注释 | — |
| [0x35fa8](0x35fa8.c) | `android::BpInterface<spbt::IBlueToothDataReceiver>::BpInterface` | 通过过程链接表转发对 android::BpInterface::BpInterface 的调用。 | 已注释 | — |
| [0x35fb4](0x35fb4.c) | `spbt::BtRemoveBond::setBtBondedRemovingStatus` | 通过过程链接表转发对 spbt::BtRemoveBond::setBtBondedRemovingStatus 的调用。 | 已注释 | — |
| [0x35fc0](0x35fc0.c) | `spbt::BlueTooth::AddTimer` | 通过过程链接表转发对 spbt::BlueTooth::AddTimer 的调用。 | 已注释 | — |
| [0x35fcc](0x35fcc.c) | `<EXTERNAL>::android::RefBase::weakref_type::attemptIncStrong` | 通过过程链接表转发对 android::RefBase::weakref\_type::attemptIncStrong 的调用。 | 已注释 | — |
| [0x35fd8](0x35fd8.c) | `<EXTERNAL>::BTPhoneMgr_BTPhone_toggleHandsfree` | 通过过程链接表转发对 BTPhoneMgr\_BTPhone\_toggleHandsfree 的调用。 | 已注释 | — |
| [0x36004](0x36004.c) | `std::vector<unsigned_int,std::allocator<unsigned_int>>::_M_realloc_insert<unsigned_int_const&>` | 通过过程链接表转发对 std::vector::\_M\_realloc\_insert 的调用。 | 已注释 | — |
| [0x36010](0x36010.c) | `std::vector<unsigned_char,std::allocator<unsigned_char>>::emplace_back<unsigned_char>` | 通过过程链接表转发对 std::vector::emplace\_back 的调用。 | 已注释 | — |
| [0x3601c](0x3601c.c) | `android::BnInterface<spbt::IBlueTooth>::~BnInterface` | 通过过程链接表转发对 android::BnInterface::\~BnInterface 的调用。 | 已注释 | — |
| [0x36038](0x36038.c) | `<EXTERNAL>::std::__detail::_List_node_base::_M_unhook` | 通过过程链接表转发对 std::\_\_detail::\_List\_node\_base::\_M\_unhook 的调用。 | 已注释 | — |
| [0x36044](0x36044.c) | `spbt::BlueToothDataReceiverDeath::BlueToothDataReceiverDeath` | 通过过程链接表转发对 spbt::BlueToothDataReceiverDeath::BlueToothDataReceiverDeath 的调用。 | 已注释 | — |
| [0x36050](0x36050.c) | `spbt::BtRemoveBond::setMaxPairedDevice` | 通过过程链接表转发对 spbt::BtRemoveBond::setMaxPairedDevice 的调用。 | 已注释 | — |
| [0x3605c](0x3605c.c) | `std::_Rb_tree<int,std::pair<int_const,android::sp<spbt::IBlueToothCallback>>,std::_Select1st<std::pair<int_const,android::sp<spbt::IBlueToothCallback>>>,std::less<int>,std::allocator<std::pair<int_const,android::sp<spbt::IBlueToothCallback>>>>::_M_erase` | 通过过程链接表转发对 std::\_Rb\_tree::\_M\_erase 的调用。 | 已注释 | — |
| [0x36068](0x36068.c) | `BTCall_clearInfo` | 通过过程链接表转发对 BTCall\_clearInfo 的调用。 | 已注释 | — |
| [0x36074](0x36074.c) | `spbt::ProfileConnectManager::ProfileConnectManager` | 通过过程链接表转发对 spbt::ProfileConnectManager::ProfileConnectManager 的调用。 | 已注释 | — |
| [0x36080](0x36080.c) | `<EXTERNAL>::BT_GL_MutexLock` | 通过过程链接表转发对 BT\_GL\_MutexLock 的调用。 | 已注释 | — |
| [0x3609c](0x3609c.c) | `spbt::BnBlueToothDataReceiver::~BnBlueToothDataReceiver` | 通过过程链接表转发对 spbt::BnBlueToothDataReceiver::\~BnBlueToothDataReceiver 的调用。 | 已注释 | — |
| [0x360ac](0x360ac.c) | `std::__copy_move<false,true,std::random_access_iterator_tag>::__copy_m<unsigned_char>` | 通过过程链接表转发对 std::\_\_copy\_move::\_\_copy\_m 的调用。 | 已注释 | — |
| [0x360b8](0x360b8.c) | `spbt::IBlueToothCallback::~IBlueToothCallback` | 通过过程链接表转发对 spbt::IBlueToothCallback::\~IBlueToothCallback 的调用。 | 已注释 | — |
| [0x360c4](0x360c4.c) | `spbt::IBlueTooth::getInterfaceDescriptor` | 通过过程链接表转发对 spbt::IBlueTooth::getInterfaceDescriptor 的调用。 | 已注释 | — |
| [0x360c8](0x360c8.c) | `spbt::IBlueTooth::getInterfaceDescriptor` | 通过过程链接表转发对 spbt::IBlueTooth::getInterfaceDescriptor 的调用。 | 已注释 | — |
| [0x360e4](0x360e4.c) | `<EXTERNAL>::BT_GL_MutexDelete` | 通过过程链接表转发对 BT\_GL\_MutexDelete 的调用。 | 已注释 | — |
| [0x360f0](0x360f0.c) | `spbt::BTCBKQueueMsgHandler::BTCBKQueueMsgHandler` | 通过过程链接表转发对 spbt::BTCBKQueueMsgHandler::BTCBKQueueMsgHandler 的调用。 | 已注释 | — |
| [0x3610c](0x3610c.c) | `std::vector<int,std::allocator<int>>::_M_realloc_insert<int_const&>` | 通过过程链接表转发对 std::vector::\_M\_realloc\_insert 的调用。 | 已注释 | — |
| [0x36118](0x36118.c) | `android::sp<spbt::ChannelUnit>::sp` | 通过过程链接表转发对 android::sp::sp 的调用。 | 已注释 | — |
| [0x36124](0x36124.c) | `std::vector<spbt::BTServiceEvent,std::allocator<spbt::BTServiceEvent>>::_M_realloc_insert<spbt::BTServiceEvent_const&>` | 通过过程链接表转发对 std::vector::\_M\_realloc\_insert 的调用。 | 已注释 | — |
| [0x36130](0x36130.c) | `BTPhonebookParser_getParserBuf` | 通过过程链接表转发对 BTPhonebookParser\_getParserBuf 的调用。 | 已注释 | — |
| [0x3613c](0x3613c.c) | `spbt::IBlueToothDataReceiver::IBlueToothDataReceiver` | 通过过程链接表转发对 spbt::IBlueToothDataReceiver::IBlueToothDataReceiver 的调用。 | 已注释 | — |
| [0x36148](0x36148.c) | `spbt::BpBlueTooth::~BpBlueTooth` | 通过过程链接表转发对 spbt::BpBlueTooth::\~BpBlueTooth 的调用。 | 已注释 | — |
| [0x36154](0x36154.c) | `spbt::IBlueToothDataReceiver::~IBlueToothDataReceiver` | 通过过程链接表转发对 spbt::IBlueToothDataReceiver::\~IBlueToothDataReceiver 的调用。 | 已注释 | — |
| [0x36160](0x36160.c) | `<EXTERNAL>::sem_getvalue` | 通过过程链接表转发对 sem\_getvalue 的调用。 | 已注释 | — |
| [0x3616c](0x3616c.c) | `std::_Rb_tree<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,int>,std::_Select1st<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,int>>,std::less<std::vector<unsigned_char,std::allocator<unsigned_char>>>,std::allocator<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,int>>>::_M_erase` | 通过过程链接表转发对 std::\_Rb\_tree::\_M\_erase 的调用。 | 已注释 | — |
| [0x36178](0x36178.c) | `spbt::BlueToothServerToApplicationEventHandler::getInstance` | 通过过程链接表转发对 spbt::BlueToothServerToApplicationEventHandler::getInstance 的调用。 | 已注释 | — |
| [0x36184](0x36184.c) | `BTPhonebookParser_vCardParser` | 通过过程链接表转发对 BTPhonebookParser\_vCardParser 的调用。 | 已注释 | — |
| [0x36190](0x36190.c) | `<EXTERNAL>::std::__throw_length_error` | 通过过程链接表转发对 std::\_\_throw\_length\_error 的调用。 | 已注释 | — |
| [0x3619c](0x3619c.c) | `<EXTERNAL>::sem_init` | 通过过程链接表转发对 sem\_init 的调用。 | 已注释 | — |
| [0x361a8](0x361a8.c) | `<EXTERNAL>::__cxa_guard_release` | 通过过程链接表转发对 \_\_cxa\_guard\_release 的调用。 | 已注释 | — |
| [0x361b8](0x361b8.c) | `<EXTERNAL>::operator.delete` | 通过过程链接表转发对 operator.delete 的调用。 | 已注释 | — |
| [0x361c8](0x361c8.c) | `<EXTERNAL>::memset` | 通过过程链接表转发对 memset 的调用。 | 已注释 | — |
| [0x361d4](0x361d4.c) | `std::_Rb_tree<int,std::pair<int_const,int>,std::_Select1st<std::pair<int_const,int>>,std::less<int>,std::allocator<std::pair<int_const,int>>>::_M_emplace_unique<std::pair<int,int>>` | 通过过程链接表转发对 std::\_Rb\_tree::\_M\_emplace\_unique 的调用。 | 已注释 | — |
| [0x361e0](0x361e0.c) | `std::_Rb_tree<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,int>,std::_Select1st<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,int>>,std::less<std::vector<unsigned_char,std::allocator<unsigned_char>>>,std::allocator<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,int>>>::_M_copy<std::_Rb_tree<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,int>,std::_Select1st<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,int>>,std::less<std::vector<unsigned_char,std::allocator<unsigned_char>>>,std::allocator<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,int>>>::_Alloc_node>` | 通过过程链接表转发对 std::\_Rb\_tree::\_M\_copy 的调用。 | 已注释 | — |
| [0x361ec](0x361ec.c) | `spbt::BtRemoveBond::getInstance` | 通过过程链接表转发对 spbt::BtRemoveBond::getInstance 的调用。 | 已注释 | — |
| [0x361f8](0x361f8.c) | `spbt::BTUTF8CharCheck::isUTF8_2_HEAD` | 通过过程链接表转发对 spbt::BTUTF8CharCheck::isUTF8\_2\_HEAD 的调用。 | 已注释 | — |
| [0x36204](0x36204.c) | `BTPhone_sm_do_sm` | 通过过程链接表转发对 BTPhone\_sm\_do\_sm 的调用。 | 已注释 | — |
| [0x36210](0x36210.c) | `spbt::AutoConnectDevice::setAutoConnectFirstBonded` | 通过过程链接表转发对 spbt::AutoConnectDevice::setAutoConnectFirstBonded 的调用。 | 已注释 | — |
| [0x3621c](0x3621c.c) | `spbt::BtRemoveBond::isBtBondedRemoving` | 通过过程链接表转发对 spbt::BtRemoveBond::isBtBondedRemoving 的调用。 | 已注释 | — |
| [0x36228](0x36228.c) | `std::_Rb_tree<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>,std::_Select1st<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>>,std::less<std::vector<unsigned_char,std::allocator<unsigned_char>>>,std::allocator<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>>>::_M_emplace_unique<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>,unsigned_int>>` | 通过过程链接表转发对 std::\_Rb\_tree::\_M\_emplace\_unique 的调用。 | 已注释 | — |
| [0x36244](0x36244.c) | `std::vector<_DeviceProfileConnectInform,std::allocator<_DeviceProfileConnectInform>>::_M_realloc_insert<_DeviceProfileConnectInform_const&>` | 通过过程链接表转发对 std::vector::\_M\_realloc\_insert 的调用。 | 已注释 | — |
| [0x36250](0x36250.c) | `spbt::BpBlueToothDataReceiver::BpBlueToothDataReceiver` | 通过过程链接表转发对 spbt::BpBlueToothDataReceiver::BpBlueToothDataReceiver 的调用。 | 已注释 | — |
| [0x3626c](0x3626c.c) | `spbt::ChannelUnit::operator==` | 通过过程链接表转发对 spbt::ChannelUnit::operator== 的调用。 | 已注释 | — |
| [0x36278](0x36278.c) | `<EXTERNAL>::BTSrv_getLocalBtAddr` | 通过过程链接表转发对 BTSrv\_getLocalBtAddr 的调用。 | 已注释 | — |
| [0x36294](0x36294.c) | `std::__equal<true>::equal<unsigned_char>` | 通过过程链接表转发对 std::\_\_equal::equal 的调用。 | 已注释 | — |
| [0x362a0](0x362a0.c) | `android::sp<spbt::ChannelUnit>::~sp` | 通过过程链接表转发对 android::sp::\~sp 的调用。 | 已注释 | — |
| [0x362ac](0x362ac.c) | `android::sp<service_utils::MessageQueue>::~sp` | 通过过程链接表转发对 android::sp::\~sp 的调用。 | 已注释 | — |
| [0x362b8](0x362b8.c) | `android::sp<android::MessageHandler>::~sp` | 通过过程链接表转发对 android::sp::\~sp 的调用。 | 已注释 | — |
| [0x362c4](0x362c4.c) | `<EXTERNAL>::android::IInterface::~IInterface` | 通过过程链接表转发对 android::IInterface::\~IInterface 的调用。 | 已注释 | — |
| [0x362d0](0x362d0.c) | `<EXTERNAL>::android::defaultServiceManager` | 通过过程链接表转发对 android::defaultServiceManager 的调用。 | 已注释 | — |
| [0x362ec](0x362ec.c) | `android::sp<spbt::BlueToothDataReceiverItf>::~sp` | 通过过程链接表转发对 android::sp::\~sp 的调用。 | 已注释 | — |
| [0x362f8](0x362f8.c) | `BTPhone_init` | 通过过程链接表转发对 BTPhone\_init 的调用。 | 已注释 | — |
| [0x36304](0x36304.c) | `spbt::BlueToothDataReceiverServer::connectBlueToothService` | 通过过程链接表转发对 spbt::BlueToothDataReceiverServer::connectBlueToothService 的调用。 | 已注释 | — |
| [0x36310](0x36310.c) | `spbt::ChannelUnit::~ChannelUnit` | 通过过程链接表转发对 spbt::ChannelUnit::\~ChannelUnit 的调用。 | 已注释 | — |
| [0x3631c](0x3631c.c) | `<EXTERNAL>::BTSrv_connect` | 通过过程链接表转发对 BTSrv\_connect 的调用。 | 已注释 | — |
| [0x36328](0x36328.c) | `spbt::IBlueTooth::~IBlueTooth` | 通过过程链接表转发对 spbt::IBlueTooth::\~IBlueTooth 的调用。 | 已注释 | — |
| [0x36354](0x36354.c) | `spbt::BlueToothServerToApplicationEventHandler::establishCallback` | 通过过程链接表转发对 spbt::BlueToothServerToApplicationEventHandler::establishCallback 的调用。 | 已注释 | — |
| [0x36360](0x36360.c) | `std::_Rb_tree<unsigned_int,std::pair<unsigned_int_const,android::sp<spbt::BTApplicationDeathRecipient>>,std::_Select1st<std::pair<unsigned_int_const,android::sp<spbt::BTApplicationDeathRecipient>>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,android::sp<spbt::BTApplicationDeathRecipient>>>>::_M_erase` | 通过过程链接表转发对 std::\_Rb\_tree::\_M\_erase 的调用。 | 已注释 | — |
| [0x3637c](0x3637c.c) | `<EXTERNAL>::usleep` | 通过过程链接表转发对 usleep 的调用。 | 已注释 | — |
| [0x3638c](0x3638c.c) | `<EXTERNAL>::__aeabi_atexit` | 通过过程链接表转发对 \_\_aeabi\_atexit 的调用。 | 已注释 | — |
| [0x36398](0x36398.c) | `spbt::IBlueToothCallback::asInterface` | 通过过程链接表转发对 spbt::IBlueToothCallback::asInterface 的调用。 | 已注释 | — |
| [0x363a4](0x363a4.c) | `BTPhone_updateClcc` | 通过过程链接表转发对 BTPhone\_updateClcc 的调用。 | 已注释 | — |
| [0x363b0](0x363b0.c) | `<EXTERNAL>::BT_GL_Free` | 通过过程链接表转发对 BT\_GL\_Free 的调用。 | 已注释 | — |
| [0x363bc](0x363bc.c) | `std::_Rb_tree<int,std::pair<int_const,android::sp<spbt::IBlueToothCallback>>,std::_Select1st<std::pair<int_const,android::sp<spbt::IBlueToothCallback>>>,std::less<int>,std::allocator<std::pair<int_const,android::sp<spbt::IBlueToothCallback>>>>::clear` | 通过过程链接表转发对 std::\_Rb\_tree::clear 的调用。 | 已注释 | — |
| [0x363c8](0x363c8.c) | `spbt::BpBlueToothCallback::~BpBlueToothCallback` | 通过过程链接表转发对 spbt::BpBlueToothCallback::\~BpBlueToothCallback 的调用。 | 已注释 | — |
| [0x363d4](0x363d4.c) | `android::BpInterface<spbt::IBlueToothCallback>::BpInterface` | 通过过程链接表转发对 android::BpInterface::BpInterface 的调用。 | 已注释 | — |
| [0x363e0](0x363e0.c) | `spbt::BlueToothCallBackHandle::btSrv_getState` | 通过过程链接表转发对 spbt::BlueToothCallBackHandle::btSrv\_getState 的调用。 | 已注释 | — |
| [0x363ec](0x363ec.c) | `<EXTERNAL>::android::Parcel::read` | 通过过程链接表转发对 android::Parcel::read 的调用。 | 已注释 | — |
| [0x363f8](0x363f8.c) | `spbt::BnBlueTooth::addBTPhoneHistoryRecordIndex` | 通过过程链接表转发对 spbt::BnBlueTooth::addBTPhoneHistoryRecordIndex 的调用。 | 已注释 | — |
| [0x36404](0x36404.c) | `android::BnInterface<spbt::IBlueToothDataReceiver>::BnInterface` | 通过过程链接表转发对 android::BnInterface::BnInterface 的调用。 | 已注释 | — |
| [0x36410](0x36410.c) | `<EXTERNAL>::free` | 通过过程链接表转发对 free 的调用。 | 已注释 | — |
| [0x3641c](0x3641c.c) | `android::wp<android::IBinder::DeathRecipient>::wp<spbt::BTApplicationDeathRecipient>` | 通过过程链接表转发对 android::wp::wp 的调用。 | 已注释 | — |
| [0x36428](0x36428.c) | `BTPhone_deinit` | 通过过程链接表转发对 BTPhone\_deinit 的调用。 | 已注释 | — |
| [0x36434](0x36434.c) | `<EXTERNAL>::android::BBinder::BBinder` | 通过过程链接表转发对 android::BBinder::BBinder 的调用。 | 已注释 | — |
| [0x36440](0x36440.c) | `std::_Rb_tree<unsigned_int,std::pair<unsigned_int_const,android::sp<spbt::BTApplicationDeathRecipient>>,std::_Select1st<std::pair<unsigned_int_const,android::sp<spbt::BTApplicationDeathRecipient>>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,android::sp<spbt::BTApplicationDeathRecipient>>>>::_M_insert_unique<std::pair<unsigned_int_const,android::sp<spbt::BTApplicationDeathRecipient>>>` | 通过过程链接表转发对 std::\_Rb\_tree::\_M\_insert\_unique 的调用。 | 已注释 | — |
| [0x3644c](0x3644c.c) | `<EXTERNAL>::BT_GL_Malloc` | 通过过程链接表转发对 BT\_GL\_Malloc 的调用。 | 已注释 | — |
| [0x36458](0x36458.c) | `std::__lexicographical_compare<true>::__lc<unsigned_char,unsigned_char>` | 通过过程链接表转发对 std::\_\_lexicographical\_compare::\_\_lc 的调用。 | 已注释 | — |
| [0x36468](0x36468.c) | `spbt::BlueTooth::DeleteTimer` | 通过过程链接表转发对 spbt::BlueTooth::DeleteTimer 的调用。 | 已注释 | — |
| [0x36474](0x36474.c) | `std::_Rb_tree<int,std::pair<int_const,android::sp<spbt::IBlueToothCallback>>,std::_Select1st<std::pair<int_const,android::sp<spbt::IBlueToothCallback>>>,std::less<int>,std::allocator<std::pair<int_const,android::sp<spbt::IBlueToothCallback>>>>::_M_emplace_unique<std::pair<int,android::sp<spbt::IBlueToothCallback>>>` | 通过过程链接表转发对 std::\_Rb\_tree::\_M\_emplace\_unique 的调用。 | 已注释 | — |
| [0x36484](0x36484.c) | `<EXTERNAL>::__android_log_print` | 通过过程链接表转发对 \_\_android\_log\_print 的调用。 | 已注释 | — |
| [0x36490](0x36490.c) | `android::BnInterface<spbt::IBlueTooth>::~BnInterface` | 通过过程链接表转发对 android::BnInterface::\~BnInterface 的调用。 | 已注释 | — |
| [0x3649c](0x3649c.c) | `spbt::BluetoothDataReceiverClient::~BluetoothDataReceiverClient` | 通过过程链接表转发对 spbt::BluetoothDataReceiverClient::\~BluetoothDataReceiverClient 的调用。 | 已注释 | — |
| [0x364a8](0x364a8.c) | `std::_Rb_tree<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>,std::_Select1st<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>>,std::less<std::vector<unsigned_char,std::allocator<unsigned_char>>>,std::allocator<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>>>::erase[abi:cxx11]` | 通过过程链接表转发对 std::\_Rb\_tree::erase\[abi:cxx11\] 的调用。 | 已注释 | — |
| [0x364b4](0x364b4.c) | `<EXTERNAL>::android::Parcel::readInt32` | 通过过程链接表转发对 android::Parcel::readInt32 的调用。 | 已注释 | — |
| [0x364c0](0x364c0.c) | `spbt::BlueToothCallBackHandle::btSrv_getScanMode` | 通过过程链接表转发对 spbt::BlueToothCallBackHandle::btSrv\_getScanMode 的调用。 | 已注释 | — |
| [0x364cc](0x364cc.c) | `<EXTERNAL>::__gxx_personality_v0` | 通过过程链接表转发对 \_\_gxx\_personality\_v0 的调用。 | 已注释 | — |
| [0x364d8](0x364d8.c) | `<EXTERNAL>::android::String16::~String16` | 通过过程链接表转发对 android::String16::\~String16 的调用。 | 已注释 | — |
| [0x364e4](0x364e4.c) | `spbt::BlueToothCallBackHandle::setIsBtOffToTurnON` | 通过过程链接表转发对 spbt::BlueToothCallBackHandle::setIsBtOffToTurnON 的调用。 | 已注释 | — |
| [0x364f0](0x364f0.c) | `spbt::BlueToothCallBackHandle::BlueToothCallBackHandle` | 通过过程链接表转发对 spbt::BlueToothCallBackHandle::BlueToothCallBackHandle 的调用。 | 已注释 | — |
| [0x364fc](0x364fc.c) | `BTCall_clone` | 通过过程链接表转发对 BTCall\_clone 的调用。 | 已注释 | — |
| [0x36508](0x36508.c) | `std::_Rb_tree<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>,std::_Select1st<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>>,std::less<std::vector<unsigned_char,std::allocator<unsigned_char>>>,std::allocator<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>>>::_M_copy<std::_Rb_tree<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>,std::_Select1st<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>>,std::less<std::vector<unsigned_char,std::allocator<unsigned_char>>>,std::allocator<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>>>::_Alloc_node>` | 通过过程链接表转发对 std::\_Rb\_tree::\_M\_copy 的调用。 | 已注释 | — |
| [0x36514](0x36514.c) | `<EXTERNAL>::std::_Rb_tree_insert_and_rebalance` | 通过过程链接表转发对 std::\_Rb\_tree\_insert\_and\_rebalance 的调用。 | 已注释 | — |
| [0x36520](0x36520.c) | `android::sp<spbt::BTApplicationDeathRecipient>::sp` | 通过过程链接表转发对 android::sp::sp 的调用。 | 已注释 | — |
| [0x3652c](0x3652c.c) | `BTPhone_updateClccFinished` | 通过过程链接表转发对 BTPhone\_updateClccFinished 的调用。 | 已注释 | — |
| [0x36538](0x36538.c) | `spbt::IBlueToothDataReceiver::getInterfaceDescriptor` | 通过过程链接表转发对 spbt::IBlueToothDataReceiver::getInterfaceDescriptor 的调用。 | 已注释 | — |
| [0x3653c](0x3653c.c) | `spbt::IBlueToothDataReceiver::getInterfaceDescriptor` | 通过过程链接表转发对 spbt::IBlueToothDataReceiver::getInterfaceDescriptor 的调用。 | 已注释 | — |
| [0x3654c](0x3654c.c) | `<EXTERNAL>::BTSrv_removeBond` | 通过过程链接表转发对 BTSrv\_removeBond 的调用。 | 已注释 | — |
| [0x36558](0x36558.c) | `std::vector<unsigned_int,std::allocator<unsigned_int>>::push_back` | 通过过程链接表转发对 std::vector::push\_back 的调用。 | 已注释 | — |
| [0x36564](0x36564.c) | `BTCall_updateByCiev` | 通过过程链接表转发对 BTCall\_updateByCiev 的调用。 | 已注释 | — |
| [0x36570](0x36570.c) | `spbt::BnBlueTooth::getBTPhoneHistoryRecordIndex` | 通过过程链接表转发对 spbt::BnBlueTooth::getBTPhoneHistoryRecordIndex 的调用。 | 已注释 | — |
| [0x3657c](0x3657c.c) | `spbt::BTUTF8CharCheck::changeUTF8CharEndToValid` | 通过过程链接表转发对 spbt::BTUTF8CharCheck::changeUTF8CharEndToValid 的调用。 | 已注释 | — |
| [0x36588](0x36588.c) | `BTCall_init` | 通过过程链接表转发对 BTCall\_init 的调用。 | 已注释 | — |
| [0x36594](0x36594.c) | `std::_Rb_tree<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,int>,std::_Select1st<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,int>>,std::less<std::vector<unsigned_char,std::allocator<unsigned_char>>>,std::allocator<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,int>>>::_M_emplace_unique<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>,int>>` | 通过过程链接表转发对 std::\_Rb\_tree::\_M\_emplace\_unique 的调用。 | 已注释 | — |
| [0x365a0](0x365a0.c) | `BTCall_setDirection` | 通过过程链接表转发对 BTCall\_setDirection 的调用。 | 已注释 | — |
| [0x365ac](0x365ac.c) | `BTPhone_sm_getState` | 通过过程链接表转发对 BTPhone\_sm\_getState 的调用。 | 已注释 | — |
| [0x365c8](0x365c8.c) | `android::sp<android::IInterface>::~sp` | 通过过程链接表转发对 android::sp::\~sp 的调用。 | 已注释 | — |
| [0x365d4](0x365d4.c) | `android::BpInterface<spbt::IBlueTooth>::BpInterface` | 通过过程链接表转发对 android::BpInterface::BpInterface 的调用。 | 已注释 | — |
| [0x365e0](0x365e0.c) | `<EXTERNAL>::strlen` | 通过过程链接表转发对 strlen 的调用。 | 已注释 | — |
| [0x365ec](0x365ec.c) | `spbt::BpBlueToothDataReceiver::~BpBlueToothDataReceiver` | 通过过程链接表转发对 spbt::BpBlueToothDataReceiver::\~BpBlueToothDataReceiver 的调用。 | 已注释 | — |
| [0x365f8](0x365f8.c) | `android::sp<spbt::IBlueTooth>::~sp` | 通过过程链接表转发对 android::sp::\~sp 的调用。 | 已注释 | — |
| [0x36604](0x36604.c) | `<EXTERNAL>::android::Parcel::write` | 通过过程链接表转发对 android::Parcel::write 的调用。 | 已注释 | — |
| [0x36610](0x36610.c) | `std::_Rb_tree<int,std::pair<int_const,int>,std::_Select1st<std::pair<int_const,int>>,std::less<int>,std::allocator<std::pair<int_const,int>>>::find` | 通过过程链接表转发对 std::\_Rb\_tree::find 的调用。 | 已注释 | — |
| [0x3661c](0x3661c.c) | `std::_Vector_base<unsigned_int,std::allocator<unsigned_int>>::~_Vector_base` | 通过过程链接表转发对 std::\_Vector\_base::\~\_Vector\_base 的调用。 | 已注释 | — |
| [0x36628](0x36628.c) | `android::wp<android::IBinder::DeathRecipient>::wp<spbt::BlueToothDataReceiverDeath>` | 通过过程链接表转发对 android::wp::wp 的调用。 | 已注释 | — |
| [0x36634](0x36634.c) | `std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::~_Vector_base` | 通过过程链接表转发对 std::\_Vector\_base::\~\_Vector\_base 的调用。 | 已注释 | — |
| [0x36640](0x36640.c) | `<EXTERNAL>::android::IInterface::IInterface` | 通过过程链接表转发对 android::IInterface::IInterface 的调用。 | 已注释 | — |
| [0x3664c](0x3664c.c) | `android::BpInterface<spbt::IBlueToothDataReceiver>::~BpInterface` | 通过过程链接表转发对 android::BpInterface::\~BpInterface 的调用。 | 已注释 | — |
| [0x36658](0x36658.c) | `<EXTERNAL>::memcpy` | 通过过程链接表转发对 memcpy 的调用。 | 已注释 | — |
| [0x36664](0x36664.c) | `spbt::BTUTF8CharCheck::isUTF8_3_HEAD` | 通过过程链接表转发对 spbt::BTUTF8CharCheck::isUTF8\_3\_HEAD 的调用。 | 已注释 | — |
| [0x36670](0x36670.c) | `std::vector<unsigned_char,std::allocator<unsigned_char>>::vector` | 通过过程链接表转发对 std::vector::vector 的调用。 | 已注释 | — |
| [0x3667c](0x3667c.c) | `<EXTERNAL>::BTPhoneMgr_BTPhone_PressDtmf` | 通过过程链接表转发对 BTPhoneMgr\_BTPhone\_PressDtmf 的调用。 | 已注释 | — |
| [0x36688](0x36688.c) | `BTCall_addCallNumber` | 通过过程链接表转发对 BTCall\_addCallNumber 的调用。 | 已注释 | — |
| [0x36694](0x36694.c) | `spbt::BlueToothCallBackHandle::BTServiceCbkHandle` | 通过过程链接表转发对 spbt::BlueToothCallBackHandle::BTServiceCbkHandle 的调用。 | 已注释 | — |
| [0x366a0](0x366a0.c) | `<EXTERNAL>::__cxa_guard_abort` | 通过过程链接表转发对 \_\_cxa\_guard\_abort 的调用。 | 已注释 | — |
| [0x366ac](0x366ac.c) | `spbt::BtPhoneCallStatus::getInstance` | 通过过程链接表转发对 spbt::BtPhoneCallStatus::getInstance 的调用。 | 已注释 | — |
| [0x366b8](0x366b8.c) | `std::_Rb_tree<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>,std::_Select1st<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>>,std::less<std::vector<unsigned_char,std::allocator<unsigned_char>>>,std::allocator<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>>>::swap` | 通过过程链接表转发对 std::\_Rb\_tree::swap 的调用。 | 已注释 | — |
| [0x366c4](0x366c4.c) | `<EXTERNAL>::android::RefBase::decStrong` | 通过过程链接表转发对 android::RefBase::decStrong 的调用。 | 已注释 | — |
| [0x366d0](0x366d0.c) | `spbt::AutoConnectDevice::btSrv_setMaxPairDeviceNumber` | 通过过程链接表转发对 spbt::AutoConnectDevice::btSrv\_setMaxPairDeviceNumber 的调用。 | 已注释 | — |
| [0x366dc](0x366dc.c) | `spbt::BlueToothCallBackHandle::btAddrIsExistInVec` | 通过过程链接表转发对 spbt::BlueToothCallBackHandle::btAddrIsExistInVec 的调用。 | 已注释 | — |
| [0x366e8](0x366e8.c) | `<EXTERNAL>::android::String16::String16` | 通过过程链接表转发对 android::String16::String16 的调用。 | 已注释 | — |
| [0x366f4](0x366f4.c) | `spbt::BpBlueToothCallbackImpl::BpBlueToothCallbackImpl` | 通过过程链接表转发对 spbt::BpBlueToothCallbackImpl::BpBlueToothCallbackImpl 的调用。 | 已注释 | — |
| [0x36700](0x36700.c) | `std::_Rb_tree<unsigned_int,std::pair<unsigned_int_const,char*>,std::_Select1st<std::pair<unsigned_int_const,char*>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,char*>>>::_M_erase` | 通过过程链接表转发对 std::\_Rb\_tree::\_M\_erase 的调用。 | 已注释 | — |
| [0x3670c](0x3670c.c) | `<EXTERNAL>::std::__throw_bad_alloc` | 通过过程链接表转发对 std::\_\_throw\_bad\_alloc 的调用。 | 已注释 | — |
| [0x36718](0x36718.c) | `spbt::BtRemoveBond::btSrv_removeBond` | 通过过程链接表转发对 spbt::BtRemoveBond::btSrv\_removeBond 的调用。 | 已注释 | — |
| [0x36734](0x36734.c) | `<EXTERNAL>::alarm` | 通过过程链接表转发对 alarm 的调用。 | 已注释 | — |
| [0x36750](0x36750.c) | `spbt::AutoConnectDevice::connectFisrtDevice` | 通过过程链接表转发对 spbt::AutoConnectDevice::connectFisrtDevice 的调用。 | 已注释 | — |
| [0x3677c](0x3677c.c) | `BTPhone_updateCievCallStatusChange` | 通过过程链接表转发对 BTPhone\_updateCievCallStatusChange 的调用。 | 已注释 | — |
| [0x36788](0x36788.c) | `<EXTERNAL>::sem_post` | 通过过程链接表转发对 sem\_post 的调用。 | 已注释 | — |
| [0x36794](0x36794.c) | `<EXTERNAL>::__cxa_end_cleanup` | 通过过程链接表转发对 \_\_cxa\_end\_cleanup 的调用。 | 已注释 | — |
| [0x367b0](0x367b0.c) | `spbt::BlueToothServerToApplicationEventHandler::releaseCallback` | 通过过程链接表转发对 spbt::BlueToothServerToApplicationEventHandler::releaseCallback 的调用。 | 已注释 | — |
| [0x367bc](0x367bc.c) | `spbt::BpBlueToothCallback::BpBlueToothCallback` | 通过过程链接表转发对 spbt::BpBlueToothCallback::BpBlueToothCallback 的调用。 | 已注释 | — |
| [0x367c8](0x367c8.c) | `spbt::BluetoothDataReceiverClient::findChannel` | 通过过程链接表转发对 spbt::BluetoothDataReceiverClient::findChannel 的调用。 | 已注释 | — |
| [0x367d4](0x367d4.c) | `std::_Rb_tree<int,std::pair<int_const,android::sp<spbt::IBlueToothCallback>>,std::_Select1st<std::pair<int_const,android::sp<spbt::IBlueToothCallback>>>,std::less<int>,std::allocator<std::pair<int_const,android::sp<spbt::IBlueToothCallback>>>>::find` | 通过过程链接表转发对 std::\_Rb\_tree::find 的调用。 | 已注释 | — |
| [0x367e0](0x367e0.c) | `BTPhonebookParser_atDataParser` | 通过过程链接表转发对 BTPhonebookParser\_atDataParser 的调用。 | 已注释 | — |
| [0x367ec](0x367ec.c) | `spbt::BlueToothRfcommDataReceiver::~BlueToothRfcommDataReceiver` | 通过过程链接表转发对 spbt::BlueToothRfcommDataReceiver::\~BlueToothRfcommDataReceiver 的调用。 | 已注释 | — |
| [0x367f8](0x367f8.c) | `spbt::ProfileConnectManager::BTRfcommCbkRecordProfileStatus` | 通过过程链接表转发对 spbt::ProfileConnectManager::BTRfcommCbkRecordProfileStatus 的调用。 | 已注释 | — |
| [0x36804](0x36804.c) | `spbt::RfcommFilterEventHandler::btRfcommMgr_bondCallBack` | 通过过程链接表转发对 spbt::RfcommFilterEventHandler::btRfcommMgr\_bondCallBack 的调用。 | 已注释 | — |
| [0x36810](0x36810.c) | `BTPhonebookParser_init` | 通过过程链接表转发对 BTPhonebookParser\_init 的调用。 | 已注释 | — |
| [0x3681c](0x3681c.c) | `android::sp<spbt::IBlueToothDataReceiver>::sp` | 通过过程链接表转发对 android::sp::sp 的调用。 | 已注释 | — |
| [0x36828](0x36828.c) | `android::sp<spbt::BTApplicationDeathRecipient>::~sp` | 通过过程链接表转发对 android::sp::\~sp 的调用。 | 已注释 | — |
| [0x36834](0x36834.c) | `<EXTERNAL>::android::BpRefBase::BpRefBase` | 通过过程链接表转发对 android::BpRefBase::BpRefBase 的调用。 | 已注释 | — |
| [0x36840](0x36840.c) | `spbt::BnBlueTooth::~BnBlueTooth` | 通过过程链接表转发对 spbt::BnBlueTooth::\~BnBlueTooth 的调用。 | 已注释 | — |
| [0x3684c](0x3684c.c) | `spbt::BnBlueTooth::releaseBTPhoneHistoryRecordBuffer` | 通过过程链接表转发对 spbt::BnBlueTooth::releaseBTPhoneHistoryRecordBuffer 的调用。 | 已注释 | — |
| [0x36858](0x36858.c) | `spbt::BpBlueTooth::BpBlueTooth` | 通过过程链接表转发对 spbt::BpBlueTooth::BpBlueTooth 的调用。 | 已注释 | — |
| [0x36864](0x36864.c) | `spbt::ChannelUnit::clearPort` | 通过过程链接表转发对 spbt::ChannelUnit::clearPort 的调用。 | 已注释 | — |
| [0x36870](0x36870.c) | `spbt::BtScanTimeout::getInstance` | 通过过程链接表转发对 spbt::BtScanTimeout::getInstance 的调用。 | 已注释 | — |
| [0x3687c](0x3687c.c) | `std::vector<unsigned_char,std::allocator<unsigned_char>>::insert<unsigned_char*,void>` | 通过过程链接表转发对 std::vector::insert 的调用。 | 已注释 | — |
| [0x36888](0x36888.c) | `<EXTERNAL>::std::_Rb_tree_increment` | 通过过程链接表转发对 std::\_Rb\_tree\_increment 的调用。 | 已注释 | — |
| [0x36894](0x36894.c) | `spbt::BtDenyListEventHadnlder::btConnectClearAllProfileDenyList` | 通过过程链接表转发对 spbt::BtDenyListEventHadnlder::btConnectClearAllProfileDenyList 的调用。 | 已注释 | — |
| [0x368a0](0x368a0.c) | `spbt::BlueTooth::BlueTooth` | 通过过程链接表转发对 spbt::BlueTooth::BlueTooth 的调用。 | 已注释 | — |
| [0x368ac](0x368ac.c) | `<EXTERNAL>::__cxa_end_catch` | 通过过程链接表转发对 \_\_cxa\_end\_catch 的调用。 | 已注释 | — |
| [0x368b8](0x368b8.c) | `<EXTERNAL>::__cxa_guard_acquire` | 通过过程链接表转发对 \_\_cxa\_guard\_acquire 的调用。 | 已注释 | — |
| [0x368c4](0x368c4.c) | `<EXTERNAL>::android::IInterface::asBinder` | 通过过程链接表转发对 android::IInterface::asBinder 的调用。 | 已注释 | — |
| [0x368d0](0x368d0.c) | `<EXTERNAL>::std::__cxx11::string::_S_copy_chars` | 通过过程链接表转发对 std::\_\_cxx11::string::\_S\_copy\_chars 的调用。 | 已注释 | — |
| [0x368ec](0x368ec.c) | `<EXTERNAL>::android::RefBase::~RefBase` | 通过过程链接表转发对 android::RefBase::\~RefBase 的调用。 | 已注释 | — |
| [0x368f8](0x368f8.c) | `spbt::RfcommFilterEventHandler::btRfcommMgr_unbondCallBackByKey` | 通过过程链接表转发对 spbt::RfcommFilterEventHandler::btRfcommMgr\_unbondCallBackByKey 的调用。 | 已注释 | — |
| [0x36914](0x36914.c) | `android::sp<android::IBinder::DeathRecipient>::~sp` | 通过过程链接表转发对 android::sp::\~sp 的调用。 | 已注释 | — |
| [0x36920](0x36920.c) | `std::_Rb_tree<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>,std::_Select1st<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>>,std::less<std::vector<unsigned_char,std::allocator<unsigned_char>>>,std::allocator<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>>>::_M_emplace_equal<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>,unsigned_int>>` | 通过过程链接表转发对 std::\_Rb\_tree::\_M\_emplace\_equal 的调用。 | 已注释 | — |
| [0x3692c](0x3692c.c) | `<EXTERNAL>::BTPhoneMgr_BTPhone_rejectCall` | 通过过程链接表转发对 BTPhoneMgr\_BTPhone\_rejectCall 的调用。 | 已注释 | — |
| [0x36938](0x36938.c) | `spbt::BlueTooth::~BlueTooth` | 通过过程链接表转发对 spbt::BlueTooth::\~BlueTooth 的调用。 | 已注释 | — |
| [0x36944](0x36944.c) | `<EXTERNAL>::android::Parcel::Parcel` | 通过过程链接表转发对 android::Parcel::Parcel 的调用。 | 已注释 | — |
| [0x36950](0x36950.c) | `spbt::BlueToothCallbackQueue::BlueToothCallbackQueue` | 通过过程链接表转发对 spbt::BlueToothCallbackQueue::BlueToothCallbackQueue 的调用。 | 已注释 | — |
| [0x3695c](0x3695c.c) | `spbt::ChannelUnit::operator==` | 通过过程链接表转发对 spbt::ChannelUnit::operator== 的调用。 | 已注释 | — |
| [0x36968](0x36968.c) | `spbt::AutoConnectDevice::btSrv_setAutoConnConfig` | 通过过程链接表转发对 spbt::AutoConnectDevice::btSrv\_setAutoConnConfig 的调用。 | 已注释 | — |
| [0x36974](0x36974.c) | `std::_Rb_tree<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>,std::_Select1st<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>>,std::less<std::vector<unsigned_char,std::allocator<unsigned_char>>>,std::allocator<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>>>::clear` | 通过过程链接表转发对 std::\_Rb\_tree::clear 的调用。 | 已注释 | — |
| [0x36980](0x36980.c) | `std::_Rb_tree_header::_Rb_tree_header` | 通过过程链接表转发对 std::\_Rb\_tree\_header::\_Rb\_tree\_header 的调用。 | 已注释 | — |
| [0x3698c](0x3698c.c) | `spbt::IBlueToothDataReceiver::asInterface` | 通过过程链接表转发对 spbt::IBlueToothDataReceiver::asInterface 的调用。 | 已注释 | — |
| [0x36998](0x36998.c) | `android::BnInterface<spbt::IBlueToothDataReceiver>::~BnInterface` | 通过过程链接表转发对 android::BnInterface::\~BnInterface 的调用。 | 已注释 | — |
| [0x369a4](0x369a4.c) | `<EXTERNAL>::BTSrv_disconnect` | 通过过程链接表转发对 BTSrv\_disconnect 的调用。 | 已注释 | — |
| [0x369b0](0x369b0.c) | `spbt::BlueToothServerToApplicationEventHandler::BTPhoneCbk` | 通过过程链接表转发对 spbt::BlueToothServerToApplicationEventHandler::BTPhoneCbk 的调用。 | 已注释 | — |
| [0x369bc](0x369bc.c) | `BTCall_deinit` | 通过过程链接表转发对 BTCall\_deinit 的调用。 | 已注释 | — |
| [0x369c8](0x369c8.c) | `spbt::RfcommFilterEventHandler::getUUidFromEvent` | 通过过程链接表转发对 spbt::RfcommFilterEventHandler::getUUidFromEvent 的调用。 | 已注释 | — |
| [0x369d8](0x369d8.c) | `spbt::AutoConnectDevice::btSrv_startAutoConnection` | 通过过程链接表转发对 spbt::AutoConnectDevice::btSrv\_startAutoConnection 的调用。 | 已注释 | — |
| [0x369e4](0x369e4.c) | `spbt::BlueToothServerToApplicationEventHandler::getCallbackBpByKey` | 通过过程链接表转发对 spbt::BlueToothServerToApplicationEventHandler::getCallbackBpByKey 的调用。 | 已注释 | — |
| [0x369f0](0x369f0.c) | `std::_Rb_tree<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>,std::_Select1st<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>>,std::less<std::vector<unsigned_char,std::allocator<unsigned_char>>>,std::allocator<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>>>::_Rb_tree` | 通过过程链接表转发对 std::\_Rb\_tree::\_Rb\_tree 的调用。 | 已注释 | — |
| [0x369fc](0x369fc.c) | `<EXTERNAL>::malloc` | 通过过程链接表转发对 malloc 的调用。 | 已注释 | — |
| [0x36a08](0x36a08.c) | `BTCall_setStatus` | 通过过程链接表转发对 BTCall\_setStatus 的调用。 | 已注释 | — |
| [0x36a14](0x36a14.c) | `spbt::ProfileConnectManager::init` | 通过过程链接表转发对 spbt::ProfileConnectManager::init 的调用。 | 已注释 | — |
| [0x36a20](0x36a20.c) | `spbt::RfcommFilterEventHandler::btRfcommMgr_unbondCallBack` | 通过过程链接表转发对 spbt::RfcommFilterEventHandler::btRfcommMgr\_unbondCallBack 的调用。 | 已注释 | — |
| [0x36a2c](0x36a2c.c) | `android::BpInterface<spbt::IBlueTooth>::~BpInterface` | 通过过程链接表转发对 android::BpInterface::\~BpInterface 的调用。 | 已注释 | — |
| [0x36a38](0x36a38.c) | `spbt::BlueToothCallBackHandle::getInstance` | 通过过程链接表转发对 spbt::BlueToothCallBackHandle::getInstance 的调用。 | 已注释 | — |
| [0x36a44](0x36a44.c) | `<EXTERNAL>::android::RefBase::RefBase` | 通过过程链接表转发对 android::RefBase::RefBase 的调用。 | 已注释 | — |
| [0x36a50](0x36a50.c) | `<EXTERNAL>::spbt::BlueToothOperationFactory::createOperate` | 通过过程链接表转发对 spbt::BlueToothOperationFactory::createOperate 的调用。 | 已注释 | — |
| [0x36a6c](0x36a6c.c) | `spbt::AutoConnectDevice::isDeviceConnectConfigProfile` | 通过过程链接表转发对 spbt::AutoConnectDevice::isDeviceConnectConfigProfile 的调用。 | 已注释 | — |
| [0x36a78](0x36a78.c) | `<EXTERNAL>::android::Parcel::readStrongBinder` | 通过过程链接表转发对 android::Parcel::readStrongBinder 的调用。 | 已注释 | — |
| [0x36a84](0x36a84.c) | `<EXTERNAL>::sem_timedwait` | 通过过程链接表转发对 sem\_timedwait 的调用。 | 已注释 | — |
| [0x36a90](0x36a90.c) | `spbt::IBlueTooth::IBlueTooth` | 通过过程链接表转发对 spbt::IBlueTooth::IBlueTooth 的调用。 | 已注释 | — |
| [0x36a9c](0x36a9c.c) | `spbt::BpBlueToothCallback::~BpBlueToothCallback` | 通过过程链接表转发对 spbt::BpBlueToothCallback::\~BpBlueToothCallback 的调用。 | 已注释 | — |
| [0x36ab8](0x36ab8.c) | `BTPhone_updateCievCallSetupStatusChange` | 通过过程链接表转发对 BTPhone\_updateCievCallSetupStatusChange 的调用。 | 已注释 | — |
| [0x36ad4](0x36ad4.c) | `std::_Rb_tree<int,std::pair<int_const,int>,std::_Select1st<std::pair<int_const,int>>,std::less<int>,std::allocator<std::pair<int_const,int>>>::_M_erase` | 通过过程链接表转发对 std::\_Rb\_tree::\_M\_erase 的调用。 | 已注释 | — |
| [0x36ae0](0x36ae0.c) | `spbt::ChannelUnit::operator==` | 通过过程链接表转发对 spbt::ChannelUnit::operator== 的调用。 | 已注释 | — |
| [0x36aec](0x36aec.c) | `<EXTERNAL>::std::__detail::_List_node_base::_M_hook` | 通过过程链接表转发对 std::\_\_detail::\_List\_node\_base::\_M\_hook 的调用。 | 已注释 | — |
| [0x36af8](0x36af8.c) | `std::operator<` | 通过过程链接表转发对 std::operator&lt; 的调用。 | 已注释 | — |
| [0x36b14](0x36b14.c) | `spbt::BTApplicationDeathRecipient::BTApplicationDeathRecipient` | 通过过程链接表转发对 spbt::BTApplicationDeathRecipient::BTApplicationDeathRecipient 的调用。 | 已注释 | — |
| [0x36b20](0x36b20.c) | `spbt::IBlueToothCallback::~IBlueToothCallback` | 通过过程链接表转发对 spbt::IBlueToothCallback::\~IBlueToothCallback 的调用。 | 已注释 | — |
| [0x36b2c](0x36b2c.c) | `<EXTERNAL>::__dynamic_cast` | 通过过程链接表转发对 \_\_dynamic\_cast 的调用。 | 已注释 | — |
| [0x36b38](0x36b38.c) | `<EXTERNAL>::std::__throw_logic_error` | 通过过程链接表转发对 std::\_\_throw\_logic\_error 的调用。 | 已注释 | — |
| [0x36b44](0x36b44.c) | `BTPhone_sm_init` | 通过过程链接表转发对 BTPhone\_sm\_init 的调用。 | 已注释 | — |
| [0x36b60](0x36b60.c) | `<EXTERNAL>::std::_Rb_tree_increment` | 通过过程链接表转发对 std::\_Rb\_tree\_increment 的调用。 | 已注释 | — |
| [0x36b6c](0x36b6c.c) | `spbt::AutoConnectDevice::isDeviceConnectNumberFull` | 通过过程链接表转发对 spbt::AutoConnectDevice::isDeviceConnectNumberFull 的调用。 | 已注释 | — |
| [0x36b78](0x36b78.c) | `spbt::IBlueToothCallback::IBlueToothCallback` | 通过过程链接表转发对 spbt::IBlueToothCallback::IBlueToothCallback 的调用。 | 已注释 | — |
| [0x36b84](0x36b84.c) | `<EXTERNAL>::android::BBinder::~BBinder` | 通过过程链接表转发对 android::BBinder::\~BBinder 的调用。 | 已注释 | — |
| [0x36b90](0x36b90.c) | `spbt::ChannelUnit::ChannelUnit` | 通过过程链接表转发对 spbt::ChannelUnit::ChannelUnit 的调用。 | 已注释 | — |
| [0x36b9c](0x36b9c.c) | `<EXTERNAL>::BTPhoneMgr_BTPhone_dial` | 通过过程链接表转发对 BTPhoneMgr\_BTPhone\_dial 的调用。 | 已注释 | — |
| [0x36ba8](0x36ba8.c) | `std::__cxx11::string::_M_construct<char_const*>` | 通过过程链接表转发对 std::\_\_cxx11::string::\_M\_construct 的调用。 | 已注释 | — |
| [0x36bb4](0x36bb4.c) | `spbt::BtDenyListEventHadnlder::cleanDenyConnection` | 通过过程链接表转发对 spbt::BtDenyListEventHadnlder::cleanDenyConnection 的调用。 | 已注释 | — |
| [0x36bc0](0x36bc0.c) | `BTCall_setConferenceCall` | 通过过程链接表转发对 BTCall\_setConferenceCall 的调用。 | 已注释 | — |
| [0x36bdc](0x36bdc.c) | `<EXTERNAL>::BT_GL_MutexCreate` | 通过过程链接表转发对 BT\_GL\_MutexCreate 的调用。 | 已注释 | — |
| [0x36be8](0x36be8.c) | `<EXTERNAL>::memmove` | 通过过程链接表转发对 memmove 的调用。 | 已注释 | — |
| [0x36bf4](0x36bf4.c) | `std::_Rb_tree<unsigned_int,std::pair<unsigned_int_const,android::sp<spbt::BTApplicationDeathRecipient>>,std::_Select1st<std::pair<unsigned_int_const,android::sp<spbt::BTApplicationDeathRecipient>>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,android::sp<spbt::BTApplicationDeathRecipient>>>>::erase` | 通过过程链接表转发对 std::\_Rb\_tree::erase 的调用。 | 已注释 | — |
| [0x36c00](0x36c00.c) | `spbt::ProfileConnectManager::getInstance` | 通过过程链接表转发对 spbt::ProfileConnectManager::getInstance 的调用。 | 已注释 | — |
| [0x36c0c](0x36c0c.c) | `android::BpInterface<spbt::IBlueToothCallback>::~BpInterface` | 通过过程链接表转发对 android::BpInterface::\~BpInterface 的调用。 | 已注释 | — |
| [0x36c18](0x36c18.c) | `std::__cxx11::_List_base<android::sp<spbt::ChannelUnit>,std::allocator<android::sp<spbt::ChannelUnit>>>::_M_clear` | 通过过程链接表转发对 std::\_\_cxx11::\_List\_base::\_M\_clear 的调用。 | 已注释 | — |
| [0x36c24](0x36c24.c) | `spbt::BluetoothDataReceiverClient::findChannel` | 通过过程链接表转发对 spbt::BluetoothDataReceiverClient::findChannel 的调用。 | 已注释 | — |
| [0x36c30](0x36c30.c) | `std::_Rb_tree<int,std::pair<int_const,android::sp<spbt::IBlueToothCallback>>,std::_Select1st<std::pair<int_const,android::sp<spbt::IBlueToothCallback>>>,std::less<int>,std::allocator<std::pair<int_const,android::sp<spbt::IBlueToothCallback>>>>::~_Rb_tree` | 通过过程链接表转发对 std::\_Rb\_tree::\~\_Rb\_tree 的调用。 | 已注释 | — |
| [0x36c3c](0x36c3c.c) | `<EXTERNAL>::std::_Rb_tree_decrement` | 通过过程链接表转发对 std::\_Rb\_tree\_decrement 的调用。 | 已注释 | — |
| [0x36c48](0x36c48.c) | `<EXTERNAL>::std::__cxx11::string::_M_dispose` | 通过过程链接表转发对 std::\_\_cxx11::string::\_M\_dispose 的调用。 | 已注释 | — |
| [0x36c54](0x36c54.c) | `<EXTERNAL>::android::BpRefBase::~BpRefBase` | 通过过程链接表转发对 android::BpRefBase::\~BpRefBase 的调用。 | 已注释 | — |
| [0x36c60](0x36c60.c) | `std::vector<spbt::_BTAddr,std::allocator<spbt::_BTAddr>>::_M_realloc_insert<spbt::_BTAddr_const&>` | 通过过程链接表转发对 std::vector::\_M\_realloc\_insert 的调用。 | 已注释 | — |
| [0x36c7c](0x36c7c.c) | `spbt::BnBlueTooth::BnBlueTooth` | 通过过程链接表转发对 spbt::BnBlueTooth::BnBlueTooth 的调用。 | 已注释 | — |
| [0x36c88](0x36c88.c) | `android::BnInterface<spbt::IBlueTooth>::BnInterface` | 通过过程链接表转发对 android::BnInterface::BnInterface 的调用。 | 已注释 | — |
| [0x36c94](0x36c94.c) | `<EXTERNAL>::__cxa_throw_bad_array_new_length` | 通过过程链接表转发对 \_\_cxa\_throw\_bad\_array\_new\_length 的调用。 | 已注释 | — |
| [0x36ca0](0x36ca0.c) | `spbt::BlueToothRfcommDataReceiver::BlueToothRfcommDataReceiver` | 通过过程链接表转发对 spbt::BlueToothRfcommDataReceiver::BlueToothRfcommDataReceiver 的调用。 | 已注释 | — |
| [0x36cac](0x36cac.c) | `spbt::ProfileConnectManager::BTRfcommCbkRecordRfcommStatus` | 通过过程链接表转发对 spbt::ProfileConnectManager::BTRfcommCbkRecordRfcommStatus 的调用。 | 已注释 | — |
| [0x36cb8](0x36cb8.c) | `spbt::ProfileConnectManager::isNoneProfileConnected` | 通过过程链接表转发对 spbt::ProfileConnectManager::isNoneProfileConnected 的调用。 | 已注释 | — |
| [0x36cd4](0x36cd4.c) | `<EXTERNAL>::android::Parcel::checkInterface` | 通过过程链接表转发对 android::Parcel::checkInterface 的调用。 | 已注释 | — |
| [0x36ce0](0x36ce0.c) | `spbt::AutoConnectDevice::isDeviceInRecordConnectedDeviceList` | 通过过程链接表转发对 spbt::AutoConnectDevice::isDeviceInRecordConnectedDeviceList 的调用。 | 已注释 | — |
| [0x36cec](0x36cec.c) | `spbt::ProfileConnectManager::getHandleByUUidAndAddress` | 通过过程链接表转发对 spbt::ProfileConnectManager::getHandleByUUidAndAddress 的调用。 | 已注释 | — |
| [0x36cf8](0x36cf8.c) | `spbt::BlueToothDataReceiverDeath::~BlueToothDataReceiverDeath` | 通过过程链接表转发对 spbt::BlueToothDataReceiverDeath::\~BlueToothDataReceiverDeath 的调用。 | 已注释 | — |
| [0x36d04](0x36d04.c) | `BTPhone_destroy` | 通过过程链接表转发对 BTPhone\_destroy 的调用。 | 已注释 | — |
| [0x36d10](0x36d10.c) | `spbt::RfcommFilterEventHandler::findUUidBondCallBACK` | 通过过程链接表转发对 spbt::RfcommFilterEventHandler::findUUidBondCallBACK 的调用。 | 已注释 | — |
| [0x36d1c](0x36d1c.c) | `android::BpInterface<spbt::IBlueTooth>::~BpInterface` | 通过过程链接表转发对 android::BpInterface::\~BpInterface 的调用。 | 已注释 | — |
| [0x36d28](0x36d28.c) | `android::sp<spbt::IBlueToothCallback>::sp` | 通过过程链接表转发对 android::sp::sp 的调用。 | 已注释 | — |
| [0x36d34](0x36d34.c) | `<EXTERNAL>::android::RefBase::weakref_type::decWeak` | 通过过程链接表转发对 android::RefBase::weakref\_type::decWeak 的调用。 | 已注释 | — |
| [0x36d40](0x36d40.c) | `spbt::BluetoothDataReceiverClient::freeChannel` | 通过过程链接表转发对 spbt::BluetoothDataReceiverClient::freeChannel 的调用。 | 已注释 | — |
| [0x36d4c](0x36d4c.c) | `spbt::BnBlueToothDataReceiver::BnBlueToothDataReceiver` | 通过过程链接表转发对 spbt::BnBlueToothDataReceiver::BnBlueToothDataReceiver 的调用。 | 已注释 | — |
| [0x36d58](0x36d58.c) | `spbt::BlueToothCallBackHandle::deleteVecElementByBTAddr` | 通过过程链接表转发对 spbt::BlueToothCallBackHandle::deleteVecElementByBTAddr 的调用。 | 已注释 | — |
| [0x36d64](0x36d64.c) | `BTPhone_sm_deinit` | 通过过程链接表转发对 BTPhone\_sm\_deinit 的调用。 | 已注释 | — |
| [0x36d70](0x36d70.c) | `std::_Rb_tree<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>,std::_Select1st<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>>,std::less<std::vector<unsigned_char,std::allocator<unsigned_char>>>,std::allocator<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>>>::~_Rb_tree` | 通过过程链接表转发对 std::\_Rb\_tree::\~\_Rb\_tree 的调用。 | 已注释 | — |
| [0x36d8c](0x36d8c.c) | `<EXTERNAL>::android::BBinder::onTransact` | 通过过程链接表转发对 android::BBinder::onTransact 的调用。 | 已注释 | — |
| [0x36d98](0x36d98.c) | `std::__cxx11::list<android::sp<spbt::ChannelUnit>,std::allocator<android::sp<spbt::ChannelUnit>>>::erase` | 通过过程链接表转发对 std::\_\_cxx11::list::erase 的调用。 | 已注释 | — |
| [0x36da4](0x36da4.c) | `spbt::BpBlueToothCallbackImpl::~BpBlueToothCallbackImpl` | 通过过程链接表转发对 spbt::BpBlueToothCallbackImpl::\~BpBlueToothCallbackImpl 的调用。 | 已注释 | — |
| [0x36db0](0x36db0.c) | `spbt::BTUTF8CharCheck::BTAudioCbk` | 通过过程链接表转发对 spbt::BTUTF8CharCheck::BTAudioCbk 的调用。 | 已注释 | — |
| [0x36dbc](0x36dbc.c) | `android::sp<spbt::IBlueToothDataReceiver>::~sp` | 通过过程链接表转发对 android::sp::\~sp 的调用。 | 已注释 | — |
| [0x36dc8](0x36dc8.c) | `<EXTERNAL>::strncmp` | 通过过程链接表转发对 strncmp 的调用。 | 已注释 | — |
| [0x36dd4](0x36dd4.c) | `spbt::BtScanTimeout::btSrv_getDiscoverableTimeout` | 通过过程链接表转发对 spbt::BtScanTimeout::btSrv\_getDiscoverableTimeout 的调用。 | 已注释 | — |
| [0x36de0](0x36de0.c) | `<EXTERNAL>::std::__cxx11::string::_M_create` | 通过过程链接表转发对 std::\_\_cxx11::string::\_M\_create 的调用。 | 已注释 | — |
| [0x36dec](0x36dec.c) | `spbt::BtDenyListEventHadnlder::setDenyConnection` | 通过过程链接表转发对 spbt::BtDenyListEventHadnlder::setDenyConnection 的调用。 | 已注释 | — |
| [0x36df8](0x36df8.c) | `spbt::ChannelUnit::setPort` | 通过过程链接表转发对 spbt::ChannelUnit::setPort 的调用。 | 已注释 | — |
| [0x36e04](0x36e04.c) | `spbt::BlueToothSemWaitAndPost::~BlueToothSemWaitAndPost` | 通过过程链接表转发对 spbt::BlueToothSemWaitAndPost::\~BlueToothSemWaitAndPost 的调用。 | 已注释 | — |
| [0x36e10](0x36e10.c) | `spbt::BnBlueTooth::~BnBlueTooth` | 通过过程链接表转发对 spbt::BnBlueTooth::\~BnBlueTooth 的调用。 | 已注释 | — |
| [0x36e1c](0x36e1c.c) | `android::sp<android::IServiceManager>::~sp` | 通过过程链接表转发对 android::sp::\~sp 的调用。 | 已注释 | — |
| [0x36e28](0x36e28.c) | `spbt::IBlueToothDataReceiver::~IBlueToothDataReceiver` | 通过过程链接表转发对 spbt::IBlueToothDataReceiver::\~IBlueToothDataReceiver 的调用。 | 已注释 | — |
| [0x36e34](0x36e34.c) | `<EXTERNAL>::operator.delete` | 通过过程链接表转发对 operator.delete 的调用。 | 已注释 | — |
| [0x36e40](0x36e40.c) | `<EXTERNAL>::__cxa_rethrow` | 通过过程链接表转发对 \_\_cxa\_rethrow 的调用。 | 已注释 | — |
| [0x36e4c](0x36e4c.c) | `std::_Rb_tree<int,std::pair<int_const,int>,std::_Select1st<std::pair<int_const,int>>,std::less<int>,std::allocator<std::pair<int_const,int>>>::erase[abi:cxx11]` | 通过过程链接表转发对 std::\_Rb\_tree::erase\[abi:cxx11\] 的调用。 | 已注释 | — |
| [0x36e58](0x36e58.c) | `android::sp<spbt::BlueToothDataReceiverDeath>::~sp` | 通过过程链接表转发对 android::sp::\~sp 的调用。 | 已注释 | — |
| [0x36e74](0x36e74.c) | `<EXTERNAL>::operator.new` | 通过过程链接表转发对 operator.new 的调用。 | 已注释 | — |
| [0x36e80](0x36e80.c) | `spbt::BluetoothDataReceiverClient::isAllocateChannel` | 通过过程链接表转发对 spbt::BluetoothDataReceiverClient::isAllocateChannel 的调用。 | 已注释 | — |
| [0x36e8c](0x36e8c.c) | `spbt::ProfileConnectManager::btSrv_getConnectionState` | 通过过程链接表转发对 spbt::ProfileConnectManager::btSrv\_getConnectionState 的调用。 | 已注释 | — |
| [0x36e98](0x36e98.c) | `spbt::BpBlueToothCallback::BpBlueToothCallback` | 通过过程链接表转发对 spbt::BpBlueToothCallback::BpBlueToothCallback 的调用。 | 已注释 | — |
| [0x36ea4](0x36ea4.c) | `std::vector<unsigned_char,std::allocator<unsigned_char>>::push_back` | 通过过程链接表转发对 std::vector::push\_back 的调用。 | 已注释 | — |
| [0x36ec0](0x36ec0.c) | `spbt::BTApplicationDeathRecipient::~BTApplicationDeathRecipient` | 通过过程链接表转发对 spbt::BTApplicationDeathRecipient::\~BTApplicationDeathRecipient 的调用。 | 已注释 | — |
| [0x36ecc](0x36ecc.c) | `spbt::BTCBKQueueMsgHandler::~BTCBKQueueMsgHandler` | 通过过程链接表转发对 spbt::BTCBKQueueMsgHandler::\~BTCBKQueueMsgHandler 的调用。 | 已注释 | — |
| [0x36ed8](0x36ed8.c) | `android::sp<android::MessageHandler>::sp<spbt::BTCBKQueueMsgHandler>` | 通过过程链接表转发对 android::sp::sp 的调用。 | 已注释 | — |
| [0x36ee4](0x36ee4.c) | `android::sp<spbt::IBlueToothCallback>::~sp` | 通过过程链接表转发对 android::sp::\~sp 的调用。 | 已注释 | — |
| [0x36ef0](0x36ef0.c) | `<EXTERNAL>::service_utils::MessageQueue::start` | 通过过程链接表转发对 service\_utils::MessageQueue::start 的调用。 | 已注释 | — |
| [0x36efc](0x36efc.c) | `spbt::BTUTF8CharCheck::isUTF8_4_HEAD` | 通过过程链接表转发对 spbt::BTUTF8CharCheck::isUTF8\_4\_HEAD 的调用。 | 已注释 | — |
| [0x36f08](0x36f08.c) | `spbt::IBlueToothCallback::getInterfaceDescriptor` | 通过过程链接表转发对 spbt::IBlueToothCallback::getInterfaceDescriptor 的调用。 | 已注释 | — |
| [0x36f14](0x36f14.c) | `spbt::BlueToothServerToApplicationEventHandler::getCallbackBp` | 通过过程链接表转发对 spbt::BlueToothServerToApplicationEventHandler::getCallbackBp 的调用。 | 已注释 | — |
| [0x36f20](0x36f20.c) | `spbt::BtScanTimeout::btSrv_setDiscoverableTimeout` | 通过过程链接表转发对 spbt::BtScanTimeout::btSrv\_setDiscoverableTimeout 的调用。 | 已注释 | — |
| [0x36f2c](0x36f2c.c) | `android::sp<spbt::BluetoothDataReceiverClient>::~sp` | 通过过程链接表转发对 android::sp::\~sp 的调用。 | 已注释 | — |
| [0x36f38](0x36f38.c) | `spbt::BTUTF8CharCheck::checkLastUTF8HeadInChar` | 通过过程链接表转发对 spbt::BTUTF8CharCheck::checkLastUTF8HeadInChar 的调用。 | 已注释 | — |
| [0x36f44](0x36f44.c) | `std::vector<unsigned_char,std::allocator<unsigned_char>>::_M_check_len` | 通过过程链接表转发对 std::vector::\_M\_check\_len 的调用。 | 已注释 | — |
| [0x36f50](0x36f50.c) | `<EXTERNAL>::__cxa_finalize` | 通过过程链接表转发对 \_\_cxa\_finalize 的调用。 | 已注释 | — |
| [0x36f5c](0x36f5c.c) | `spbt::AutoConnectDroppedDevice::getInstance` | 通过过程链接表转发对 spbt::AutoConnectDroppedDevice::getInstance 的调用。 | 已注释 | — |
| [0x36f6c](0x36f6c.c) | `spbt::AutoConnectDevice::btSrv_stopAutoConnection` | 通过过程链接表转发对 spbt::AutoConnectDevice::btSrv\_stopAutoConnection 的调用。 | 已注释 | — |
| [0x36f88](0x36f88.c) | `bt_phone_send_mgr_msg` | 通过过程链接表转发对 bt\_phone\_send\_mgr\_msg 的调用。 | 已注释 | — |
| [0x36f94](0x36f94.c) | `std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::_M_create_storage` | 通过过程链接表转发对 std::\_Vector\_base::\_M\_create\_storage 的调用。 | 已注释 | — |
| [0x36fa0](0x36fa0.c) | `spbt::IBlueTooth::~IBlueTooth` | 通过过程链接表转发对 spbt::IBlueTooth::\~IBlueTooth 的调用。 | 已注释 | — |
| [0x36fac](0x36fac.c) | `android::sp<spbt::BlueToothRfcommDataReceiver>::~sp` | 通过过程链接表转发对 android::sp::\~sp 的调用。 | 已注释 | — |
| [0x36fb8](0x36fb8.c) | `spbt::BlueToothServerToApplicationEventHandler::findCallbackBpKey` | 通过过程链接表转发对 spbt::BlueToothServerToApplicationEventHandler::findCallbackBpKey 的调用。 | 已注释 | — |
| [0x36fc4](0x36fc4.c) | `spbt::BlueToothCallBackHandle::getMicMuteStatus` | 通过过程链接表转发对 spbt::BlueToothCallBackHandle::getMicMuteStatus 的调用。 | 已注释 | — |
| [0x36fd0](0x36fd0.c) | `spbt::ProfileConnectManager::getHandleByAddressAndIndex` | 通过过程链接表转发对 spbt::ProfileConnectManager::getHandleByAddressAndIndex 的调用。 | 已注释 | — |
| [0x36ff0](0x36ff0.c) | `entry` | 功能未能确认；可见对 android::String16::String16、\_\_aeabi\_atexit 的调用。 | 待确认 | — |
| [0x37030](0x37030.c) | `_INIT_2` | 功能未能确认；可见对 android::String16::String16、\_\_aeabi\_atexit 的调用。 | 待确认 | — |
| [0x37070](0x37070.c) | `_INIT_3` | 功能未能确认；可见对 \_\_aeabi\_atexit 的调用。 | 待确认 | — |
| [0x370a4](0x370a4.c) | `_INIT_4` | 功能未能确认；可见对 android::String16::String16、\_\_aeabi\_atexit 的调用。 | 待确认 | — |
| [0x370e4](0x370e4.c) | `FUN_000370e4` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | — |
| [0x37108](0x37108.c) | `FUN_00037108` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x37134](0x37134.c) | `FUN_00037134` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x37168](0x37168.c) | `_FINI_0` | ELF 退出清理，0x6b7d4 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x36f50 调用 \_\_cxa\_finalize，再调用 0x37108 并将该字节置 1。 | 已确认（静态）、重点复核 | — |
| [0x371a8](0x371a8.c) | `_INIT_0` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x371ac](0x371ac.c) | `spbt::BnBlueToothDataReceiver::sendData` | 当前实现仅执行 Thumb BX LR，直接返回，未见业务操作。伪代码返回值的类型与含义待核。 | 已注释 | — |
| [0x371b0](0x371b0.c) | `spbt::IBlueToothDataReceiver::getInterfaceDescriptor` | IBlueToothDataReceiver：读取 InterfaceDescriptor。 | 已注释 | — |
| [0x371cc](0x371cc.c) | `android::BpInterface<spbt::IBlueToothDataReceiver>::onAsBinder` | BpInterface：处理 AsBinder 事件。 | 已注释 | — |
| [0x371d0](0x371d0.c) | `android::BnInterface<spbt::IBlueToothDataReceiver>::onAsBinder` | BnInterface：处理 AsBinder 事件。 | 已注释 | — |
| [0x371d4](0x371d4.c) | `android::BnInterface<spbt::IBlueToothDataReceiver>::getInterfaceDescriptor` | 将调用转交给 spbt::IBlueToothDataReceiver::getInterfaceDescriptor，不传入参数。 | 已注释 | — |
| [0x371d8](0x371d8.c) | `android::BnInterface<spbt::IBlueToothDataReceiver>::getInterfaceDescriptor` | 将调用转交给 getInterfaceDescriptor，不传入参数。 | 已注释 | — |
| [0x371e0](0x371e0.c) | `spbt::BnBlueToothDataReceiver::onTransact` | BnBlueToothDataReceiver：处理 Transact 事件。 | 已注释 | — |
| [0x373b8](0x373b8.c) | `spbt::BnBlueToothDataReceiver::onTransact` | BnBlueToothDataReceiver：处理 Transact 事件。 | 已注释 | — |
| [0x373c0](0x373c0.c) | `FUN_000373c0` | 功能未能确认；可见对 android::RefBase::incStrong、android::RefBase::decStrong 的调用。 | 待确认 | — |
| [0x373f0](0x373f0.c) | `android::BnInterface<spbt::IBlueToothDataReceiver>::queryLocalInterface` | BnInterface：查询 LocalInterface。 | 已注释 | — |
| [0x37448](0x37448.c) | `android::BnInterface<spbt::IBlueToothDataReceiver>::queryLocalInterface` | 将调用转交给 queryLocalInterface。 | 已注释 | — |
| [0x37450](0x37450.c) | `spbt::BpBlueToothDataReceiver::sendRfcommConnect` | BpBlueToothDataReceiver：发送 RfcommConnect。 | 已注释 | — |
| [0x374dc](0x374dc.c) | `spbt::BpBlueToothDataReceiver::sendRfcommDisconnect` | BpBlueToothDataReceiver：发送 RfcommDisconnect。 | 已注释 | — |
| [0x37566](0x37566.c) | `spbt::BpBlueToothDataReceiver::sendRfcommData` | BpBlueToothDataReceiver：发送 RfcommData。 | 已注释 | — |
| [0x375dc](0x375dc.c) | `spbt::BpBlueToothDataReceiver::sendData` | BpBlueToothDataReceiver：发送 数据。 | 已注释 | — |
| [0x376ac](0x376ac.c) | `spbt::IBlueToothDataReceiver::IBlueToothDataReceiver` | 构造 IBlueToothDataReceiver 对象。 | 已注释 | — |
| [0x376c8](0x376c8.c) | `spbt::IBlueToothDataReceiver::IBlueToothDataReceiver` | 构造 IBlueToothDataReceiver 对象。 | 已注释 | — |
| [0x37744](0x37744.c) | `spbt::IBlueToothDataReceiver::~IBlueToothDataReceiver` | 析构 IBlueToothDataReceiver 对象。 | 已注释 | — |
| [0x377c0](0x377c0.c) | `android::BpInterface<spbt::IBlueToothDataReceiver>::~BpInterface` | 析构 BpInterface 对象。 | 已注释 | — |
| [0x377c8](0x377c8.c) | `android::BpInterface<spbt::IBlueToothDataReceiver>::~BpInterface` | 析构 BpInterface 对象。 | 已注释 | — |
| [0x377d0](0x377d0.c) | `android::BpInterface<spbt::IBlueToothDataReceiver>::~BpInterface` | 析构 BpInterface 对象。 | 已注释 | — |
| [0x377e0](0x377e0.c) | `android::BpInterface<spbt::IBlueToothDataReceiver>::~BpInterface` | 析构 BpInterface 对象。 | 已注释 | — |
| [0x377e6](0x377e6.c) | `android::BpInterface<spbt::IBlueToothDataReceiver>::~BpInterface` | 析构 BpInterface 对象。 | 已注释 | — |
| [0x377fa](0x377fa.c) | `android::BpInterface<spbt::IBlueToothDataReceiver>::~BpInterface` | 析构 BpInterface 对象。 | 已注释 | — |
| [0x3780a](0x3780a.c) | `android::BpInterface<spbt::IBlueToothDataReceiver>::~BpInterface` | 析构 BpInterface 对象。 | 已注释 | — |
| [0x37810](0x37810.c) | `spbt::IBlueToothDataReceiver::~IBlueToothDataReceiver` | 析构 IBlueToothDataReceiver 对象。 | 已注释 | — |
| [0x37818](0x37818.c) | `spbt::IBlueToothDataReceiver::~IBlueToothDataReceiver` | 析构 IBlueToothDataReceiver 对象。 | 已注释 | — |
| [0x3782a](0x3782a.c) | `spbt::IBlueToothDataReceiver::~IBlueToothDataReceiver` | 析构 IBlueToothDataReceiver 对象。 | 已注释 | — |
| [0x3783e](0x3783e.c) | `spbt::IBlueToothDataReceiver::~IBlueToothDataReceiver` | 析构 IBlueToothDataReceiver 对象。 | 已注释 | — |
| [0x37850](0x37850.c) | `android::BnInterface<spbt::IBlueToothDataReceiver>::BnInterface` | 构造 BnInterface 对象。 | 已注释 | — |
| [0x3788c](0x3788c.c) | `android::BnInterface<spbt::IBlueToothDataReceiver>::BnInterface` | 构造 BnInterface 对象。 | 已注释 | — |
| [0x37950](0x37950.c) | `android::BnInterface<spbt::IBlueToothDataReceiver>::~BnInterface` | 析构 BnInterface 对象。 | 已注释 | — |
| [0x37958](0x37958.c) | `android::BnInterface<spbt::IBlueToothDataReceiver>::~BnInterface` | 析构 BnInterface 对象。 | 已注释 | — |
| [0x37960](0x37960.c) | `android::BnInterface<spbt::IBlueToothDataReceiver>::~BnInterface` | 析构 BnInterface 对象。 | 已注释 | — |
| [0x37970](0x37970.c) | `android::BnInterface<spbt::IBlueToothDataReceiver>::~BnInterface` | 析构 BnInterface 对象。 | 已注释 | — |
| [0x37976](0x37976.c) | `android::BnInterface<spbt::IBlueToothDataReceiver>::~BnInterface` | 析构 BnInterface 对象。 | 已注释 | — |
| [0x3798a](0x3798a.c) | `android::BnInterface<spbt::IBlueToothDataReceiver>::~BnInterface` | 析构 BnInterface 对象。 | 已注释 | — |
| [0x3799a](0x3799a.c) | `android::BnInterface<spbt::IBlueToothDataReceiver>::~BnInterface` | 析构 BnInterface 对象。 | 已注释 | — |
| [0x379a0](0x379a0.c) | `android::BpInterface<spbt::IBlueToothDataReceiver>::BpInterface` | 构造 BpInterface 对象。 | 已注释 | — |
| [0x379e0](0x379e0.c) | `spbt::BpBlueToothDataReceiver::BpBlueToothDataReceiver` | 构造 BpBlueToothDataReceiver 对象。 | 已注释 | — |
| [0x37a34](0x37a34.c) | `spbt::BpBlueToothDataReceiver::BpBlueToothDataReceiver` | 构造 BpBlueToothDataReceiver 对象。 | 已注释 | — |
| [0x37a54](0x37a54.c) | `android::BpInterface<spbt::IBlueToothDataReceiver>::BpInterface` | 构造 BpInterface 对象。 | 已注释 | — |
| [0x37aa8](0x37aa8.c) | `android::sp<android::IInterface>::~sp` | 析构 sp 对象。 | 已注释 | — |
| [0x37ac4](0x37ac4.c) | `spbt::IBlueToothDataReceiver::asInterface` | 功能未能确认；可见对 android::RefBase::incStrong、android::RefBase::decStrong 的调用。 | 待确认 | — |
| [0x37b8c](0x37b8c.c) | `android::sp<spbt::BlueToothDataReceiverItf>::~sp` | 析构 sp 对象。 | 已注释 | — |
| [0x37ba8](0x37ba8.c) | `spbt::BnBlueToothDataReceiver::BnBlueToothDataReceiver` | 构造 BnBlueToothDataReceiver 对象。 | 已注释 | — |
| [0x37cb0](0x37cb0.c) | `spbt::BnBlueToothDataReceiver::~BnBlueToothDataReceiver` | 析构 BnBlueToothDataReceiver 对象。 | 已注释 | — |
| [0x37cb8](0x37cb8.c) | `spbt::BnBlueToothDataReceiver::~BnBlueToothDataReceiver` | 析构 BnBlueToothDataReceiver 对象。 | 已注释 | — |
| [0x37cc0](0x37cc0.c) | `spbt::BnBlueToothDataReceiver::~BnBlueToothDataReceiver` | 析构 BnBlueToothDataReceiver 对象。 | 已注释 | — |
| [0x37cd2](0x37cd2.c) | `spbt::BnBlueToothDataReceiver::~BnBlueToothDataReceiver` | 析构 BnBlueToothDataReceiver 对象。 | 已注释 | — |
| [0x37cda](0x37cda.c) | `spbt::BnBlueToothDataReceiver::~BnBlueToothDataReceiver` | 析构 BnBlueToothDataReceiver 对象。 | 已注释 | — |
| [0x37cee](0x37cee.c) | `spbt::BnBlueToothDataReceiver::~BnBlueToothDataReceiver` | 析构 BnBlueToothDataReceiver 对象。 | 已注释 | — |
| [0x37d00](0x37d00.c) | `spbt::BnBlueToothDataReceiver::~BnBlueToothDataReceiver` | 析构 BnBlueToothDataReceiver 对象。 | 已注释 | — |
| [0x37d08](0x37d08.c) | `spbt::BnBlueToothDataReceiver::BnBlueToothDataReceiver` | 构造 BnBlueToothDataReceiver 对象。 | 已注释 | — |
| [0x37db8](0x37db8.c) | `spbt::BpBlueToothDataReceiver::~BpBlueToothDataReceiver` | 析构 BpBlueToothDataReceiver 对象。 | 已注释 | — |
| [0x37dc0](0x37dc0.c) | `spbt::BpBlueToothDataReceiver::~BpBlueToothDataReceiver` | 析构 BpBlueToothDataReceiver 对象。 | 已注释 | — |
| [0x37dc6](0x37dc6.c) | `spbt::BpBlueToothDataReceiver::~BpBlueToothDataReceiver` | 析构 BpBlueToothDataReceiver 对象。 | 已注释 | — |
| [0x37dd6](0x37dd6.c) | `spbt::BpBlueToothDataReceiver::~BpBlueToothDataReceiver` | 析构 BpBlueToothDataReceiver 对象。 | 已注释 | — |
| [0x37dea](0x37dea.c) | `spbt::BpBlueToothDataReceiver::~BpBlueToothDataReceiver` | 析构 BpBlueToothDataReceiver 对象。 | 已注释 | — |
| [0x37df0](0x37df0.c) | `spbt::BpBlueToothDataReceiver::~BpBlueToothDataReceiver` | 析构 BpBlueToothDataReceiver 对象。 | 已注释 | — |
| [0x37e00](0x37e00.c) | `spbt::BpBlueToothDataReceiver::~BpBlueToothDataReceiver` | 析构 BpBlueToothDataReceiver 对象。 | 已注释 | — |
| [0x37e08](0x37e08.c) | `android::BnInterface<spbt::IBlueTooth>::onAsBinder` | BnInterface：处理 AsBinder 事件。 | 已注释 | — |
| [0x37e0c](0x37e0c.c) | `spbt::BlueTooth::registerBTCallback` | BlueTooth：注册 BTCallback。 | 已注释 | — |
| [0x37e44](0x37e44.c) | `spbt::BlueTooth::unregisterBTCallback` | BlueTooth：注销 BTCallback。 | 已注释 | — |
| [0x37e7c](0x37e7c.c) | `spbt::BlueTooth::btSrv_startAutoConnectionAddr` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x37eb4](0x37eb4.c) | `spbt::BlueTooth::btSrv_setBondedDevice` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x37eec](0x37eec.c) | `spbt::BlueTooth::btSrv_enable_ex` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x37f24](0x37f24.c) | `spbt::BlueTooth::btSrv_isScoAudioOn` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x37f5c](0x37f5c.c) | `spbt::BlueTooth::btSrv_isA2dpInOn` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x37f94](0x37f94.c) | `spbt::BlueTooth::btSrv_isA2dpOutOn` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x37fcc](0x37fcc.c) | `spbt::BlueTooth::btSrv_setPinReply` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x38004](0x38004.c) | `spbt::BlueTooth::btSrv_setLocalPin` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x3803c](0x3803c.c) | `spbt::BlueTooth::btSrv_getLocalPin` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x38074](0x38074.c) | `spbt::BlueTooth::btSrv_setPairingConfirmation` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x380ac](0x380ac.c) | `spbt::BlueTooth::btSrv_setPairMode` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x380e4](0x380e4.c) | `spbt::BlueTooth::btSrv_userReset` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x3811c](0x3811c.c) | `spbt::BlueTooth::btSrv_factoryReset` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x38154](0x38154.c) | `spbt::BlueTooth::btSrv_setDutMode` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x3818c](0x3818c.c) | `spbt::BlueTooth::btSrv_setLocalUuid` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x381c4](0x381c4.c) | `spbt::BlueTooth::btSrv_getDeviceUuid` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x381fc](0x381fc.c) | `spbt::BlueTooth::btSrv_getVersion` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x38234](0x38234.c) | `spbt::BlueTooth::btSrv_regSdpRfcommUuid` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x3826c](0x3826c.c) | `spbt::BlueTooth::btSrv_unregSdpRfcommUuid` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x382a4](0x382a4.c) | `spbt::BlueTooth::btSrv_getLocalOobData` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x382dc](0x382dc.c) | `spbt::BlueTooth::btSrv_getPhoneCurrentTime` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x38314](0x38314.c) | `spbt::BlueTooth::btSrv_GattregGattUuid` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x3834c](0x3834c.c) | `spbt::BlueTooth::btSrv_GattunregGattUuid` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x38384](0x38384.c) | `spbt::BlueTooth::btSrv_GattaddPrimaryService` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x383bc](0x383bc.c) | `spbt::BlueTooth::btSrv_GattaddCharacService` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x383f4](0x383f4.c) | `spbt::BlueTooth::btSrv_GattaddDescripService` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x3842c](0x3842c.c) | `spbt::BlueTooth::btSrv_GattaddAllService` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x38464](0x38464.c) | `spbt::BlueTooth::btSrv_GattWriteData` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x3849c](0x3849c.c) | `spbt::BlueTooth::btSrv_GattDisconnect` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x384d4](0x384d4.c) | `spbt::BlueTooth::btSrv_GattSetEventMask` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x3850c](0x3850c.c) | `spbt::BlueTooth::btSrvTest_txInit` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x38544](0x38544.c) | `spbt::BlueTooth::btSrvTest_rxInit` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x3857c](0x3857c.c) | `spbt::BlueTooth::btSrvTest_vcoInit` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x385b4](0x385b4.c) | `spbt::BlueTooth::btSrvTest_setHop` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x385ec](0x385ec.c) | `spbt::BlueTooth::btSrvTest_setEdrType` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x38624](0x38624.c) | `spbt::BlueTooth::btSrvTest_setTransMode` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x3865c](0x3865c.c) | `spbt::BlueTooth::btSrvTest_setPattern` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x38694](0x38694.c) | `spbt::BlueTooth::btSrvTest_sendPackagedCmd` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x386cc](0x386cc.c) | `spbt::BlueTooth::btSrvTest_setTxPackageType` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x38704](0x38704.c) | `spbt::BlueTooth::btSrvTest_vcoSwitchHop` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x3873c](0x3873c.c) | `spbt::BlueTooth::btSrvTest_reset` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x38774](0x38774.c) | `spbt::BlueTooth::btSrvTest_setTxPowerLeavel` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x387ac](0x387ac.c) | `spbt::BlueTooth::btSrvTest_pcInit` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x387e4](0x387e4.c) | `spbt::BlueTooth::btSrvTest_setPower` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x3881c](0x3881c.c) | `spbt::BlueTooth::btSrvTest_micLoopback` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x38854](0x38854.c) | `spbt::BlueTooth::btSrvTest_pcDeinit` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x3888c](0x3888c.c) | `spbt::BlueTooth::btPhoneMgr_isCallProgressing` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x388c4](0x388c4.c) | `spbt::BlueTooth::btPhoneMgr_isPhonebookDownloading` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x388fc](0x388fc.c) | `spbt::BlueTooth::btPhoneMgr_isHistoryDownloading` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x38934](0x38934.c) | `spbt::BlueTooth::btPhoneMgr_getIncomingCallPhone` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x3896c](0x3896c.c) | `spbt::BlueTooth::btPhoneMgr_getOutgoingCallPhone` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x389a4](0x389a4.c) | `spbt::BlueTooth::btPhoneMgr_getProgressCallPhone` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x389dc](0x389dc.c) | `spbt::BlueTooth::btPhoneMgr_getIncomingCallNum` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x38a14](0x38a14.c) | `spbt::BlueTooth::btPhoneMgr_getOutgoingCallNum` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x38a4c](0x38a4c.c) | `spbt::BlueTooth::btPhoneMgr_allowHfpAudio` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x38a84](0x38a84.c) | `spbt::BlueTooth::btPhoneMgr_disallowHfpAudio` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x38abc](0x38abc.c) | `spbt::BlueTooth::btPhoneMgr_setRingtone` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x38af4](0x38af4.c) | `spbt::BlueTooth::btPhoneMgr_clearRingtone` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x38b2c](0x38b2c.c) | `spbt::BlueTooth::btPhoneMgr_setPlayRingtoneMode` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x38b64](0x38b64.c) | `spbt::BlueTooth::btPhoneMgr_setSpkVol` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x38b9c](0x38b9c.c) | `spbt::BlueTooth::btPhoneMgr_SendATCmd_ClCC` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x38bd4](0x38bd4.c) | `spbt::BlueTooth::btPhoneMgr_BTPhone_getScoSamplingRate` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x38c0c](0x38c0c.c) | `spbt::BlueTooth::btPhoneMgr_BTPhone_getVRStatus` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x38c44](0x38c44.c) | `spbt::BlueTooth::btPhoneMgr_BTPhonebook_loadHistoryLogData` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x38c7c](0x38c7c.c) | `spbt::BlueTooth::btPhoneMgr_BTPhonebook_reloadPhonebookDataDirectly` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x38cb4](0x38cb4.c) | `spbt::BlueTooth::btPhoneMgr_BTPhonebook_cancelReloadPhonebook` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x38cec](0x38cec.c) | `spbt::BlueTooth::btPhoneMgr_BTPhonebook_pullVcardList` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x38d24](0x38d24.c) | `spbt::BlueTooth::btPhoneMgr_pbap_test_init` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x38d5c](0x38d5c.c) | `spbt::BlueTooth::btPhoneMgr_pbap_test_deinit` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x38d94](0x38d94.c) | `spbt::BlueTooth::btPhoneMgr_pbap_test_connect` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x38dcc](0x38dcc.c) | `spbt::BlueTooth::btPhoneMgr_pbap_test_disconnect` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x38e04](0x38e04.c) | `spbt::BlueTooth::btPhoneMgr_pbap_test_getPhoneBook` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x38e3c](0x38e3c.c) | `spbt::BlueTooth::btPhoneMgr_pbap_test_setFeature` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x38e74](0x38e74.c) | `spbt::BlueTooth::btAudioMgr_allowAudioIn` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x38eac](0x38eac.c) | `spbt::BlueTooth::btAudioMgr_disallowAudioIn` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x38ee4](0x38ee4.c) | `spbt::BlueTooth::btAudioMgr_getAudioStatus` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x38f1c](0x38f1c.c) | `spbt::BlueTooth::btAudioMgr_isDeviceAudioOccupied` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x38f54](0x38f54.c) | `spbt::BlueTooth::btAudioMgr_getA2dpSampleRate` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x38f8c](0x38f8c.c) | `spbt::BlueTooth::btAudioMgr_isAvrcp14BrowsingChanelSupported` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x38fc4](0x38fc4.c) | `spbt::BlueTooth::btAudioMgr_getAvrcpVersion` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x38ffc](0x38ffc.c) | `spbt::BlueTooth::btAudioMgr_listPlayerSettingValidValues` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x39034](0x39034.c) | `spbt::BlueTooth::btAudioMgr_setAVRCPCoverPath` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x3906c](0x3906c.c) | `spbt::BlueTooth::btAudioMgr_SendCmd_sendAvrcpPassThroughCommand` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x390a4](0x390a4.c) | `spbt::BlueTooth::btAudioMgr_SendCmd_getAvrcpPlayStatus` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x390dc](0x390dc.c) | `spbt::BlueTooth::btAudioMgr_SendCmd_getAvrcpPlayerAppSettingValue` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x39114](0x39114.c) | `spbt::BlueTooth::btAudioMgr_SendCmd_setAvrcpPlayerAppSettingValue` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x3914c](0x3914c.c) | `spbt::BlueTooth::btAudioMgr_SendCmd_getAvrcpMusicInfo` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x39184](0x39184.c) | `spbt::BlueTooth::btAudioMgr_SendCmd_doNextGroup` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x391bc](0x391bc.c) | `spbt::BlueTooth::btAudioMgr_SendCmd_doPreviousGroup` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x391f4](0x391f4.c) | `spbt::BlueTooth::btAudioMgr_SendCmd_getPlayerInfo` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x3922c](0x3922c.c) | `spbt::BlueTooth::btAudioMgr_SendCmd_setCurrentPlayer` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x39264](0x39264.c) | `spbt::BlueTooth::btAudioMgr_SendCmd_doFolderUp` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x3929c](0x3929c.c) | `spbt::BlueTooth::btAudioMgr_SendCmd_doFolderDown` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x392d4](0x392d4.c) | `spbt::BlueTooth::btAudioMgr_SendCmd_getFolderInfo` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x3930c](0x3930c.c) | `spbt::BlueTooth::btAudioMgr_SendCmd_doPlayMedia` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x39344](0x39344.c) | `spbt::BlueTooth::btAudioMgr_SendCmd_doAddMediaToNowPlayingList` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x3937c](0x3937c.c) | `spbt::BlueTooth::btAudioMgr_SendCmd_doSearchSong` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x393b4](0x393b4.c) | `spbt::BlueTooth::btAudioMgr_SendCmd_getNowPlayingInfo` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x393ec](0x393ec.c) | `spbt::BlueTooth::btAudioMgr_SendCmd_setAbsoluteVolume` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x39424](0x39424.c) | `spbt::BlueTooth::btSppMgr_sendData` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x3945c](0x3945c.c) | `spbt::BlueTooth::btHidMgr_regDesc` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x39494](0x39494.c) | `spbt::BlueTooth::btHidMgr_regDesc_ex` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x394cc](0x394cc.c) | `spbt::BlueTooth::btHidMgr_unregDesc` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x39504](0x39504.c) | `spbt::BlueTooth::btHidMgr_sendHidData` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x3953c](0x3953c.c) | `spbt::BlueTooth::btRfcommMgr_regService` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x39574](0x39574.c) | `spbt::BlueTooth::btRfcommMgr_unregService` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x395ac](0x395ac.c) | `spbt::BlueTooth::btRfcommMgr_connectReceiver` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x395e4](0x395e4.c) | `spbt::BlueTooth::btRfcommMgr_disconnectReceiver` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x3961c](0x3961c.c) | `spbt::BlueTooth::btRfcommMgr_getLocalProtocolVersion` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x39654](0x39654.c) | `spbt::BlueTooth::btRfcommMgr_connect` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x3968c](0x3968c.c) | `spbt::BlueTooth::btRfcommMgr_disconnect` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x396c4](0x396c4.c) | `spbt::BlueTooth::btRfcommMgr_sendData` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x396fc](0x396fc.c) | `spbt::BlueTooth::bleGattMgr_regGattUuid` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x39734](0x39734.c) | `spbt::BlueTooth::bleGattMgr_unregGattUuid` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x3976c](0x3976c.c) | `spbt::BlueTooth::bleGattMgr_StartDiscovery` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x397a4](0x397a4.c) | `spbt::BlueTooth::bleGattMgr_CancelDiscovery` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x397dc](0x397dc.c) | `spbt::BlueTooth::bleGattMgr_Connect` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x39814](0x39814.c) | `spbt::BlueTooth::bleGattMgr_Disconnect` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x3984c](0x3984c.c) | `spbt::BlueTooth::bleGattMgr_getConnectionState` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x39884](0x39884.c) | `spbt::BlueTooth::bleGattMgr_WriteData` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x398bc](0x398bc.c) | `spbt::BlueTooth::bleGattMgr_addPrimaryService` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x398f4](0x398f4.c) | `spbt::BlueTooth::bleGattMgr_addCharacService` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x3992c](0x3992c.c) | `spbt::BlueTooth::bleGattMgr_addDescripService` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x39964](0x39964.c) | `spbt::BlueTooth::bleGattMgr_addAllService` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x3999c](0x3999c.c) | `spbt::BlueTooth::bleGattMgr_SetEventMask` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x399d4](0x399d4.c) | `spbt::BlueTooth::bleGattMgr_SetAdvertiseData` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x39a0c](0x39a0c.c) | `spbt::BlueTooth::bleGattMgr_SetAdvertiseParam` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x39a44](0x39a44.c) | `spbt::BlueTooth::bleGattMgr_SetAdvertiseStart` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x39a7c](0x39a7c.c) | `spbt::BlueTooth::bleGattMgr_SetAdvertiseStop` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x39ab4](0x39ab4.c) | `spbt::BlueTooth::bleGattMgr_server_send_response` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x39aec](0x39aec.c) | `spbt::BlueTooth::bleInit` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x39b24](0x39b24.c) | `spbt::BlueTooth::bleDeinit` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x39b5c](0x39b5c.c) | `spbt::BlueTooth::bleSetParam` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x39b94](0x39b94.c) | `spbt::BlueTooth::bleGetAdvPower` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x39bcc](0x39bcc.c) | `spbt::BlueTooth::bleStartAdv` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x39c04](0x39c04.c) | `spbt::BlueTooth::bleStartAdvEx` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x39c3c](0x39c3c.c) | `spbt::BlueTooth::bleStartAdvScanResponse` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x39c74](0x39c74.c) | `spbt::BlueTooth::bleStopAdv` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x39cac](0x39cac.c) | `android::BnInterface<spbt::IBlueTooth>::getInterfaceDescriptor` | 将调用转交给 spbt::IBlueTooth::getInterfaceDescriptor，不传入参数。 | 已注释 | — |
| [0x39cb0](0x39cb0.c) | `android::BnInterface<spbt::IBlueTooth>::getInterfaceDescriptor` | 将调用转交给 getInterfaceDescriptor，不传入参数。 | 已注释 | — |
| [0x39cb8](0x39cb8.c) | `spbt::BlueTooth::btSrv_deinitBTService` | 功能未能确认；可见对 \_\_android\_log\_print、BTSrv\_deinitBTService 的调用。 | 待确认 | — |
| [0x39ce8](0x39ce8.c) | `spbt::BlueTooth::btSrv_setScanMode` | 功能未能确认；可见对 \_\_android\_log\_print、BTSrv\_setScanMode 的调用。 | 待确认 | — |
| [0x39d20](0x39d20.c) | `spbt::BlueTooth::btSrv_cancelDiscovery` | 功能未能确认；可见对 \_\_android\_log\_print、BTSrv\_cancelDiscovery 的调用。 | 待确认 | — |
| [0x39d50](0x39d50.c) | `spbt::BlueTooth::btSrv_startDiscovery` | 功能未能确认；可见对 \_\_android\_log\_print、BTSrv\_startDiscovery 的调用。 | 待确认 | — |
| [0x39d80](0x39d80.c) | `spbt::BlueTooth::btSrv_getRemoteDevicesNum` | 功能未能确认；可见对 \_\_android\_log\_print、BTSrv\_getRemoteDevicesNum 的调用。 | 待确认 | — |
| [0x39db4](0x39db4.c) | `spbt::BlueTooth::btSrv_getRemoteDeviceByIndex` | 功能未能确认；可见对 \_\_android\_log\_print、BTSrv\_getRemoteDeviceByIndex 的调用。 | 待确认 | — |
| [0x39dec](0x39dec.c) | `spbt::BlueTooth::btSrv_getLocalBtName` | 功能未能确认；可见对 BTSrv\_getLocalBtName、\_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x39e34](0x39e34.c) | `spbt::BlueTooth::btSrv_setLocalBtName` | 功能未能确认；可见对 \_\_android\_log\_print、BTSrv\_setLocalBtName 的调用。 | 待确认 | — |
| [0x39e78](0x39e78.c) | `spbt::BlueTooth::btSrv_getLocalBtAddr` | 功能未能确认；可见对 BTSrv\_getLocalBtAddr、\_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x39ed0](0x39ed0.c) | `spbt::BlueTooth::btSrv_setLocalBtAddr` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0x39ed8](0x39ed8.c) | `spbt::BlueTooth::btSrv_disable` | 功能未能确认；可见对 \_\_android\_log\_print、BTSrv\_disable 的调用。 | 待确认 | — |
| [0x39f08](0x39f08.c) | `spbt::BlueTooth::btSrv_removeBond_lib` | 功能未能确认；可见对 \_\_android\_log\_print、BTSrv\_removeBond 的调用。 | 待确认 | — |
| [0x39f58](0x39f58.c) | `spbt::BlueTooth::btSrv_connect` | 功能未能确认；可见对 \_\_android\_log\_print、BTSrv\_connect 的调用。 | 待确认 | — |
| [0x3a0c8](0x3a0c8.c) | `spbt::BlueTooth::btSrv_clearDenyConnection_lib` | 功能未能确认；可见对 \_\_android\_log\_print、BTSrv\_clearDenyConnection 的调用。 | 待确认 | — |
| [0x3a118](0x3a118.c) | `spbt::BlueTooth::btPhoneMgr_BTPhone_dial` | 功能未能确认；可见对 \_\_android\_log\_print、BTPhoneMgr\_BTPhone\_dial 的调用。 | 待确认 | — |
| [0x3a250](0x3a250.c) | `spbt::BlueTooth::btPhoneMgr_BTPhone_PressDtmf` | 功能未能确认；可见对 \_\_android\_log\_print、abort 的调用。 | 待确认 | — |
| [0x3a32c](0x3a32c.c) | `spbt::BlueTooth::btPhoneMgr_BTPhone_acceptCall` | 功能未能确认；可见对 \_\_android\_log\_print、abort 的调用。 | 待确认 | — |
| [0x3a434](0x3a434.c) | `spbt::BlueTooth::btPhoneMgr_BTPhone_holdCall` | 功能未能确认；可见对 \_\_android\_log\_print、abort 的调用。 | 待确认 | — |
| [0x3a53c](0x3a53c.c) | `spbt::BlueTooth::btPhoneMgr_BTPhone_toggleHandsfree` | 功能未能确认；可见对 \_\_android\_log\_print、abort 的调用。 | 待确认 | — |
| [0x3a644](0x3a644.c) | `spbt::BlueTooth::btPhoneMgr_BTPhone_getProgressingCall` | 功能未能确认；可见对 \_\_android\_log\_print、BT\_GL\_MutexLock 的调用。 | 待确认 | — |
| [0x3a698](0x3a698.c) | `spbt::BlueTooth::btPhoneMgr_BTPhone_getHoldCall` | 功能未能确认；可见对 \_\_android\_log\_print、BT\_GL\_MutexLock 的调用。 | 待确认 | — |
| [0x3a6ec](0x3a6ec.c) | `spbt::BlueTooth::btPhoneMgr_BTPhone_getIncomingCall` | 功能未能确认；可见对 \_\_android\_log\_print、BT\_GL\_MutexLock 的调用。 | 待确认 | — |
| [0x3a740](0x3a740.c) | `spbt::BlueTooth::btPhoneMgr_BTPhone_getOutgoingCall` | 功能未能确认；可见对 \_\_android\_log\_print、BT\_GL\_MutexLock 的调用。 | 待确认 | — |
| [0x3a794](0x3a794.c) | `spbt::BlueTooth::btSrv_getBtModuleName` | 功能未能确认；可见对 \_\_android\_log\_print、abort 的调用。 | 待确认 | — |
| [0x3a884](0x3a884.c) | `spbt::BlueTooth::btSrv_getRemoteDevice` | 功能未能确认；可见对 \_\_android\_log\_print、abort 的调用。 | 待确认 | — |
| [0x3a90c](0x3a90c.c) | `spbt::BlueTooth::btSrv_createBond` | 功能未能确认；可见对 \_\_android\_log\_print、abort 的调用。 | 待确认 | — |
| [0x3a990](0x3a990.c) | `spbt::BlueTooth::btPhoneMgr_BTPhone_rejectCall` | 功能未能确认；可见对 \_\_android\_log\_print、abort 的调用。 | 待确认 | — |
| [0x3aa68](0x3aa68.c) | `spbt::BlueTooth::btPhoneMgr_BTPhone_hangupCall` | 功能未能确认；可见对 \_\_android\_log\_print、abort 的调用。 | 待确认 | — |
| [0x3ab40](0x3ab40.c) | `spbt::BlueTooth::btPhoneMgr_BTPhone_activateVoiceRecognition` | 功能未能确认；可见对 \_\_android\_log\_print、abort 的调用。 | 待确认 | — |
| [0x3abc4](0x3abc4.c) | `spbt::BlueTooth::btPhoneMgr_BTPhone_deactivateVoiceRecognition` | 功能未能确认；可见对 \_\_android\_log\_print、abort 的调用。 | 待确认 | — |
| [0x3ac48](0x3ac48.c) | `FUN_0003ac48` | 功能未能确认；可见调用方 spbt::AutoConnectDevice::\~AutoConnectDevice。 | 待确认 | — |
| [0x3ac50](0x3ac50.c) | `spbt::AutoConnectDroppedDevice::~AutoConnectDroppedDevice` | 析构 AutoConnectDroppedDevice 对象。 | 已注释 | — |
| [0x3ac74](0x3ac74.c) | `spbt::AutoConnectDevice::~AutoConnectDevice` | 析构 AutoConnectDevice 对象。 | 已注释 | — |
| [0x3ac98](0x3ac98.c) | `android::BnInterface<spbt::IBlueTooth>::queryLocalInterface` | BnInterface：查询 LocalInterface。 | 已注释 | — |
| [0x3acf0](0x3acf0.c) | `android::BnInterface<spbt::IBlueTooth>::queryLocalInterface` | 将调用转交给 queryLocalInterface。 | 已注释 | — |
| [0x3acf8](0x3acf8.c) | `std::_Rb_tree_header::_Rb_tree_header` | 构造 \_Rb\_tree\_header 对象。 | 已注释 | — |
| [0x3ad08](0x3ad08.c) | `spbt::BlueToothSemWaitAndPost::BlueToothSemWaitAndPost` | 构造 BlueToothSemWaitAndPost 对象。 | 已注释 | — |
| [0x3ae24](0x3ae24.c) | `spbt::BlueToothSemWaitAndPost::~BlueToothSemWaitAndPost` | 析构 BlueToothSemWaitAndPost 对象。 | 已注释 | — |
| [0x3aee0](0x3aee0.c) | `android::BnInterface<spbt::IBlueTooth>::~BnInterface` | 析构 BnInterface 对象。 | 已注释 | — |
| [0x3aee8](0x3aee8.c) | `android::BnInterface<spbt::IBlueTooth>::~BnInterface` | 析构 BnInterface 对象。 | 已注释 | — |
| [0x3aef0](0x3aef0.c) | `android::BnInterface<spbt::IBlueTooth>::~BnInterface` | 析构 BnInterface 对象。 | 已注释 | — |
| [0x3af00](0x3af00.c) | `android::BnInterface<spbt::IBlueTooth>::~BnInterface` | 析构 BnInterface 对象。 | 已注释 | — |
| [0x3af06](0x3af06.c) | `android::BnInterface<spbt::IBlueTooth>::~BnInterface` | 析构 BnInterface 对象。 | 已注释 | — |
| [0x3af1a](0x3af1a.c) | `android::BnInterface<spbt::IBlueTooth>::~BnInterface` | 析构 BnInterface 对象。 | 已注释 | — |
| [0x3af2a](0x3af2a.c) | `android::BnInterface<spbt::IBlueTooth>::~BnInterface` | 析构 BnInterface 对象。 | 已注释 | — |
| [0x3af30](0x3af30.c) | `spbt::BTCBKQueueMsgHandler::BTCBKQueueMsgHandler` | 构造 BTCBKQueueMsgHandler 对象。 | 已注释 | — |
| [0x3af4c](0x3af4c.c) | `spbt::BTCBKQueueMsgHandler::BTCBKQueueMsgHandler` | 构造 BTCBKQueueMsgHandler 对象。 | 已注释 | — |
| [0x3af8c](0x3af8c.c) | `spbt::BlueToothCallBackHandle::getInstance` | BlueToothCallBackHandle：读取 Instance。 | 已注释 | — |
| [0x3aff0](0x3aff0.c) | `spbt::BlueTooth::btSrv_getScanMode` | 功能未能确认；可见对 BlueToothCallBackHandle::getInstance、BlueToothCallBackHandle::btSrv\_getScanMode 的调用。 | 待确认 | — |
| [0x3b02c](0x3b02c.c) | `spbt::BlueTooth::btSrv_isEnabled` | 功能未能确认；可见对 BlueToothCallBackHandle::getInstance、BlueToothCallBackHandle::btSrv\_getState 的调用。 | 待确认 | — |
| [0x3b0a8](0x3b0a8.c) | `spbt::BlueTooth::btSrv_isBtOffToTurnON` | 功能未能确认；可见对 \_\_android\_log\_print、BlueToothCallBackHandle::getInstance 的调用。 | 待确认 | — |
| [0x3b0e0](0x3b0e0.c) | `spbt::BlueTooth::btSrv_isRemoteDeviceAclConnected` | 功能未能确认；可见对 \_\_android\_log\_print、BlueToothCallBackHandle::getInstance 的调用。 | 待确认 | — |
| [0x3b11c](0x3b11c.c) | `spbt::BlueTooth::btSrv_isDiscovering` | 功能未能确认；可见对 BlueToothCallBackHandle::getInstance、BlueToothCallBackHandle::btSrv\_isDiscovering 的调用。 | 待确认 | — |
| [0x3b158](0x3b158.c) | `spbt::BlueTooth::btSrv_getState` | 功能未能确认；可见对 BlueToothCallBackHandle::getInstance、BlueToothCallBackHandle::btSrv\_getState 的调用。 | 待确认 | — |
| [0x3b194](0x3b194.c) | `spbt::BlueTooth::btSrv_enable` | 功能未能确认；可见对 \_\_android\_log\_print、BlueToothCallBackHandle::getInstance 的调用。 | 待确认 | — |
| [0x3b1d4](0x3b1d4.c) | `spbt::BlueTooth::btPhoneMgr_muteMic` | 功能未能确认；可见对 \_\_android\_log\_print、BlueToothCallBackHandle::getInstance 的调用。 | 待确认 | — |
| [0x3b210](0x3b210.c) | `spbt::BlueTooth::btPhoneMgr_isMicMute` | 功能未能确认；可见对 BlueToothCallBackHandle::getInstance、BlueToothCallBackHandle::getMicMuteStatus 的调用。 | 待确认 | — |
| [0x3b24c](0x3b24c.c) | `spbt::AutoConnectDevice::getInstance` | AutoConnectDevice：读取 Instance。 | 已注释 | — |
| [0x3b2d0](0x3b2d0.c) | `spbt::BlueTooth::btSrv_startAutoConnection` | 功能未能确认；可见对 \_\_android\_log\_print、AutoConnectDevice::getInstance 的调用。 | 待确认 | — |
| [0x3b304](0x3b304.c) | `spbt::BlueTooth::btSrv_stopAutoConnection` | 功能未能确认；可见对 \_\_android\_log\_print、AutoConnectDevice::getInstance 的调用。 | 待确认 | — |
| [0x3b338](0x3b338.c) | `spbt::BlueTooth::btSrv_setAutoConnConfig` | 功能未能确认；可见对 \_\_android\_log\_print、AutoConnectDevice::getInstance 的调用。 | 待确认 | — |
| [0x3b394](0x3b394.c) | `spbt::BlueTooth::btSrv_getAutoConnConfig` | 功能未能确认；可见对 \_\_android\_log\_print、AutoConnectDevice::getInstance 的调用。 | 待确认 | — |
| [0x3b3cc](0x3b3cc.c) | `spbt::AutoConnectDroppedDevice::getInstance` | AutoConnectDroppedDevice：读取 Instance。 | 已注释 | — |
| [0x3b43c](0x3b43c.c) | `spbt::BlueTooth::btSrv_setDropAutoConnectionSwitch` | 功能未能确认；可见对 \_\_android\_log\_print、AutoConnectDroppedDevice::getInstance 的调用。 | 待确认 | — |
| [0x3b470](0x3b470.c) | `spbt::BlueTooth::btSrv_setDroppedDeviceStopProfileFlag` | 功能未能确认；可见对 \_\_android\_log\_print、AutoConnectDroppedDevice::getInstance 的调用。 | 待确认 | — |
| [0x3b4a4](0x3b4a4.c) | `spbt::BlueTooth::btSrv_stopDroppedAutoConnection` | 功能未能确认；可见对 \_\_android\_log\_print、AutoConnectDroppedDevice::getInstance 的调用。 | 待确认 | — |
| [0x3b4d8](0x3b4d8.c) | `spbt::BtRemoveBond::getInstance` | BtRemoveBond：读取 Instance。 | 已注释 | — |
| [0x3b520](0x3b520.c) | `spbt::BlueTooth::btSrv_getBondedDevicesNum` | 功能未能确认；可见对 BtRemoveBond::getInstance、BtRemoveBond::isBtBondedRemoving 的调用。 | 待确认 | — |
| [0x3b58c](0x3b58c.c) | `spbt::BlueTooth::btSrv_getBondedDeviceByIndex` | 功能未能确认；可见对 BtRemoveBond::getInstance、BtRemoveBond::isBtBondedRemoving 的调用。 | 待确认 | — |
| [0x3b638](0x3b638.c) | `spbt::BtScanTimeout::getInstance` | BtScanTimeout：读取 Instance。 | 已注释 | — |
| [0x3b680](0x3b680.c) | `spbt::BlueTooth::btSrv_getDiscoverableTimeout` | 功能未能确认；可见对 BtScanTimeout::getInstance、BtScanTimeout::btSrv\_getDiscoverableTimeout 的调用。 | 待确认 | — |
| [0x3b6d8](0x3b6d8.c) | `spbt::BlueTooth::btSrv_setDiscoverableTimeout` | 功能未能确认；可见对 \_\_android\_log\_print、BtScanTimeout::getInstance 的调用。 | 待确认 | — |
| [0x3b72c](0x3b72c.c) | `spbt::BtPhoneCallStatus::getInstance` | BtPhoneCallStatus：读取 Instance。 | 已注释 | — |
| [0x3b774](0x3b774.c) | `spbt::BlueTooth::BTPhoneDataCbk` | 功能未能确认；可见对 BlueToothSemWaitAndPost::BlueToothSemWaitAndPost、BtPhoneCallStatus::getInstance 的调用。 | 待确认 | — |
| [0x3b7d0](0x3b7d0.c) | `spbt::BlueTooth::DeleteTimer` | 功能未能确认；可见对 \_\_android\_log\_print、abort 的调用。 | 待确认 | — |
| [0x3b82c](0x3b82c.c) | `spbt::BlueTooth::AddTimer` | 功能未能确认；可见对 \_\_android\_log\_print、abort 的调用。 | 待确认 | — |
| [0x3b8d0](0x3b8d0.c) | `spbt::BlueTooth::btRfcommMgr_getReceiverProcesser` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x3b90c](0x3b90c.c) | `spbt::BlueToothIBinderOperationFactory::getServiceName[abi:cxx11]` | 功能未能确认；可见对 std::\_\_cxx11::string::\_S\_copy\_chars 的调用。 | 待确认 | — |
| [0x3b934](0x3b934.c) | `android::sp<spbt::BluetoothDataReceiverClient>::~sp` | 析构 sp 对象。 | 已注释 | — |
| [0x3b94e](0x3b94e.c) | `android::sp<android::MessageHandler>::~sp` | 析构 sp 对象。 | 已注释 | — |
| [0x3b968](0x3b968.c) | `android::sp<service_utils::MessageQueue>::~sp` | 析构 sp 对象。 | 已注释 | — |
| [0x3b982](0x3b982.c) | `android::sp<android::MessageHandler>::sp<spbt::BTCBKQueueMsgHandler>` | 构造 sp 对象。 | 已注释 | — |
| [0x3b9b4](0x3b9b4.c) | `std::_Rb_tree<unsigned_int,std::pair<unsigned_int_const,android::sp<spbt::BTApplicationDeathRecipient>>,std::_Select1st<std::pair<unsigned_int_const,android::sp<spbt::BTApplicationDeathRecipient>>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,android::sp<spbt::BTApplicationDeathRecipient>>>>::_M_erase` | 功能未能确认；可见对 \_M\_erase、android::RefBase::decStrong 的调用。 | 待确认 | — |
| [0x3ba54](0x3ba54.c) | `spbt::BnBlueTooth::~BnBlueTooth` | 析构 BnBlueTooth 对象。 | 已注释 | — |
| [0x3bb40](0x3bb40.c) | `spbt::BlueTooth::BlueTooth` | 构造 BlueTooth 对象。 | 已注释 | — |
| [0x3bb48](0x3bb48.c) | `spbt::BlueTooth::BlueTooth` | 构造 BlueTooth 对象。 | 已注释 | — |
| [0x3bb50](0x3bb50.c) | `spbt::BlueToothIBinderOperationFactory::createOperate` | BlueToothIBinderOperationFactory：创建 Operate。 | 已注释 | — |
| [0x3bbec](0x3bbec.c) | `spbt::BlueTooth::~BlueTooth` | 析构 BlueTooth 对象。 | 已注释 | — |
| [0x3bbf4](0x3bbf4.c) | `spbt::BlueTooth::~BlueTooth` | 析构 BlueTooth 对象。 | 已注释 | — |
| [0x3bbfc](0x3bbfc.c) | `spbt::BlueTooth::~BlueTooth` | 析构 BlueTooth 对象。 | 已注释 | — |
| [0x3bc0c](0x3bc0c.c) | `spbt::BlueTooth::~BlueTooth` | 析构 BlueTooth 对象。 | 已注释 | — |
| [0x3bc12](0x3bc12.c) | `spbt::BlueTooth::~BlueTooth` | 析构 BlueTooth 对象。 | 已注释 | — |
| [0x3bc26](0x3bc26.c) | `spbt::BlueTooth::~BlueTooth` | 析构 BlueTooth 对象。 | 已注释 | — |
| [0x3bc36](0x3bc36.c) | `spbt::BlueTooth::~BlueTooth` | 析构 BlueTooth 对象。 | 已注释 | — |
| [0x3bc3c](0x3bc3c.c) | `spbt::BnBlueTooth::~BnBlueTooth` | 析构 BnBlueTooth 对象。 | 已注释 | — |
| [0x3bc44](0x3bc44.c) | `spbt::BnBlueTooth::~BnBlueTooth` | 析构 BnBlueTooth 对象。 | 已注释 | — |
| [0x3bc54](0x3bc54.c) | `spbt::BnBlueTooth::~BnBlueTooth` | 析构 BnBlueTooth 对象。 | 已注释 | — |
| [0x3bc5a](0x3bc5a.c) | `spbt::BnBlueTooth::~BnBlueTooth` | 析构 BnBlueTooth 对象。 | 已注释 | — |
| [0x3bc6e](0x3bc6e.c) | `spbt::BnBlueTooth::~BnBlueTooth` | 析构 BnBlueTooth 对象。 | 已注释 | — |
| [0x3bc7e](0x3bc7e.c) | `spbt::BnBlueTooth::~BnBlueTooth` | 析构 BnBlueTooth 对象。 | 已注释 | — |
| [0x3bc84](0x3bc84.c) | `std::_Rb_tree<unsigned_int,std::pair<unsigned_int_const,char*>,std::_Select1st<std::pair<unsigned_int_const,char*>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,char*>>>::_M_erase` | 功能未能确认；可见对 \_M\_erase 的调用。 | 待确认 | — |
| [0x3bca4](0x3bca4.c) | `spbt::BlueToothCallbackQueue::BlueToothCallbackQueue` | 构造 BlueToothCallbackQueue 对象。 | 已注释 | — |
| [0x3bdf0](0x3bdf0.c) | `spbt::BlueTooth::postEventBTServiceCbk` | 功能未能确认；可见对 DataMemoryBarrier、BlueToothCallbackQueue::getInstance 的调用。 | 待确认 | — |
| [0x3be70](0x3be70.c) | `spbt::BlueToothCallbackQueue::~BlueToothCallbackQueue` | 析构 BlueToothCallbackQueue 对象。 | 已注释 | — |
| [0x3be9e](0x3be9e.c) | `std::_Rb_tree<int,std::pair<int_const,android::sp<spbt::IBlueToothCallback>>,std::_Select1st<std::pair<int_const,android::sp<spbt::IBlueToothCallback>>>,std::less<int>,std::allocator<std::pair<int_const,android::sp<spbt::IBlueToothCallback>>>>::_M_erase` | 功能未能确认；可见对 \_M\_erase、android::RefBase::decStrong 的调用。 | 待确认 | — |
| [0x3bed0](0x3bed0.c) | `std::_Rb_tree<int,std::pair<int_const,int>,std::_Select1st<std::pair<int_const,int>>,std::less<int>,std::allocator<std::pair<int_const,int>>>::_M_erase` | 功能未能确认；可见对 \_M\_erase 的调用。 | 待确认 | — |
| [0x3bef0](0x3bef0.c) | `spbt::BlueToothServerToApplicationEventHandler::~BlueToothServerToApplicationEventHandler` | 析构 BlueToothServerToApplicationEventHandler 对象。 | 已注释 | — |
| [0x3bf20](0x3bf20.c) | `spbt::BlueToothServerToApplicationEventHandler::getInstance` | BlueToothServerToApplicationEventHandler：读取 Instance。 | 已注释 | — |
| [0x3bfcc](0x3bfcc.c) | `spbt::BlueTooth::BTPhoneCbk` | 功能未能确认；可见对 BlueToothSemWaitAndPost::BlueToothSemWaitAndPost、BlueToothServerToApplicationEventHandler::getInstance 的调用。 | 待确认 | — |
| [0x3c028](0x3c028.c) | `spbt::BlueTooth::BTPhoneBookCbk` | 功能未能确认；可见对 BlueToothSemWaitAndPost::BlueToothSemWaitAndPost、BlueToothServerToApplicationEventHandler::getInstance 的调用。 | 待确认 | — |
| [0x3c084](0x3c084.c) | `spbt::BlueTooth::BTAudioCbk` | 功能未能确认；可见对 BlueToothSemWaitAndPost::BlueToothSemWaitAndPost、BlueToothServerToApplicationEventHandler::getInstance 的调用。 | 待确认 | — |
| [0x3c12c](0x3c12c.c) | `spbt::BlueTooth::BTSppCbk` | 功能未能确认；可见对 BlueToothSemWaitAndPost::BlueToothSemWaitAndPost、BlueToothServerToApplicationEventHandler::getInstance 的调用。 | 待确认 | — |
| [0x3c188](0x3c188.c) | `spbt::BlueTooth::BTHidCbk` | 功能未能确认；可见对 BlueToothSemWaitAndPost::BlueToothSemWaitAndPost、BlueToothServerToApplicationEventHandler::getInstance 的调用。 | 待确认 | — |
| [0x3c1e4](0x3c1e4.c) | `spbt::BlueTooth::BTGattCbk` | 功能未能确认；可见对 BlueToothSemWaitAndPost::BlueToothSemWaitAndPost、BlueToothServerToApplicationEventHandler::getInstance 的调用。 | 待确认 | — |
| [0x3c240](0x3c240.c) | `spbt::BlueTooth::establishCallback` | 功能未能确认；可见对 BlueToothServerToApplicationEventHandler::getInstance 的调用。 | 待确认 | — |
| [0x3c256](0x3c256.c) | `spbt::BlueTooth::getCallbackBpByKey` | BlueTooth：读取 CallbackBpByKey。 | 已注释 | — |
| [0x3c26e](0x3c26e.c) | `std::_Rb_tree<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,int>,std::_Select1st<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,int>>,std::less<std::vector<unsigned_char,std::allocator<unsigned_char>>>,std::allocator<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,int>>>::_M_erase` | 功能未能确认；可见对 \_M\_erase 的调用。 | 待确认 | — |
| [0x3c294](0x3c294.c) | `spbt::RfcommFilterEventHandler::~RfcommFilterEventHandler` | 析构 RfcommFilterEventHandler 对象。 | 已注释 | — |
| [0x3c2b8](0x3c2b8.c) | `spbt::RfcommFilterEventHandler::getInstance` | RfcommFilterEventHandler：读取 Instance。 | 已注释 | — |
| [0x3c340](0x3c340.c) | `spbt::BlueTooth::releaseCallback` | 功能未能确认；可见对 BlueToothServerToApplicationEventHandler::getInstance、BlueToothServerToApplicationEventHandler::releaseCallback 的调用。 | 待确认 | — |
| [0x3c360](0x3c360.c) | `spbt::BlueTooth::btRfcommMgr_bondCallBack` | 功能未能确认；可见对 \_\_android\_log\_print、RfcommFilterEventHandler::getInstance 的调用。 | 待确认 | — |
| [0x3c3a0](0x3c3a0.c) | `spbt::BlueTooth::btRfcommMgr_unbondCallBack` | 功能未能确认；可见对 \_\_android\_log\_print、RfcommFilterEventHandler::getInstance 的调用。 | 待确认 | — |
| [0x3c3e0](0x3c3e0.c) | `std::_Rb_tree<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>,std::_Select1st<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>>,std::less<std::vector<unsigned_char,std::allocator<unsigned_char>>>,std::allocator<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>>>::_M_erase` | 功能未能确认；可见对 \_M\_erase 的调用。 | 待确认 | — |
| [0x3c406](0x3c406.c) | `std::_Rb_tree<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>,std::_Select1st<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>>,std::less<std::vector<unsigned_char,std::allocator<unsigned_char>>>,std::allocator<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>>>::~_Rb_tree` | 析构 \_Rb\_tree 对象。 | 已注释 | — |
| [0x3c414](0x3c414.c) | `spbt::ProfileConnectManager::~ProfileConnectManager` | 析构 ProfileConnectManager 对象。 | 已注释 | — |
| [0x3c440](0x3c440.c) | `spbt::BtDenyListEventHadnlder::~BtDenyListEventHadnlder` | 析构 BtDenyListEventHadnlder 对象。 | 已注释 | — |
| [0x3c464](0x3c464.c) | `std::_Rb_tree<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>,std::_Select1st<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>>,std::less<std::vector<unsigned_char,std::allocator<unsigned_char>>>,std::allocator<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>>>::clear` | \_Rb\_tree：清除内容。 | 已注释 | — |
| [0x3c47c](0x3c47c.c) | `spbt::ProfileConnectManager::ProfileConnectManager` | 构造 ProfileConnectManager 对象。 | 已注释 | — |
| [0x3c514](0x3c514.c) | `spbt::ProfileConnectManager::getInstance` | ProfileConnectManager：读取 Instance。 | 已注释 | — |
| [0x3c578](0x3c578.c) | `spbt::BlueTooth::BTServiceCbk` | 功能未能确认；可见对 BlueToothSemWaitAndPost::BlueToothSemWaitAndPost、BlueToothCallBackHandle::getInstance 的调用。 | 待确认 | — |
| [0x3c61c](0x3c61c.c) | `spbt::BlueTooth::btSrv_initBTService` | 功能未能确认；可见对 \_\_android\_log\_print、abort 的调用。 | 待确认 | — |
| [0x3c6e4](0x3c6e4.c) | `spbt::BlueTooth::btSrv_getDeviceState` | 功能未能确认；可见对 \_\_android\_log\_print、memcmp 的调用。 | 待确认 | — |
| [0x3c8ec](0x3c8ec.c) | `spbt::BlueTooth::btSrv_removeBond` | 功能未能确认；可见对 \_\_android\_log\_print、memcmp 的调用。 | 待确认 | — |
| [0x3c9f8](0x3c9f8.c) | `spbt::BlueTooth::btSrv_getConnectionState` | 功能未能确认；可见对 ProfileConnectManager::getInstance、ProfileConnectManager::btSrv\_getConnectionState 的调用。 | 待确认 | — |
| [0x3cab8](0x3cab8.c) | `spbt::BlueTooth::btRfcommMgr_isRfcommDeviceHandleConnected` | 功能未能确认；可见对 \_\_android\_log\_print、ProfileConnectManager::getInstance 的调用。 | 待确认 | — |
| [0x3caf4](0x3caf4.c) | `spbt::BlueTooth::btRfcommMgr_isRfcommDeviceHandleConnected` | 功能未能确认；可见对 \_\_android\_log\_print、ProfileConnectManager::getInstance 的调用。 | 待确认 | — |
| [0x3cb34](0x3cb34.c) | `spbt::BlueTooth::btRfcommMgr_getUUidByHandle` | 功能未能确认；可见对 \_\_android\_log\_print、ProfileConnectManager::getInstance 的调用。 | 待确认 | — |
| [0x3cb70](0x3cb70.c) | `spbt::BtDenyListEventHadnlder::getInstance` | BtDenyListEventHadnlder：读取 Instance。 | 已注释 | — |
| [0x3cbe4](0x3cbe4.c) | `spbt::BlueTooth::BTConnectionCbk` | 功能未能确认；可见对 BlueToothSemWaitAndPost::BlueToothSemWaitAndPost、ProfileConnectManager::getInstance 的调用。 | 待确认 | — |
| [0x3cc70](0x3cc70.c) | `spbt::BlueTooth::btSrv_setDenyConnection` | 功能未能确认；可见对 \_\_android\_log\_print、BtDenyListEventHadnlder::getInstance 的调用。 | 待确认 | — |
| [0x3ccd8](0x3ccd8.c) | `spbt::BlueTooth::btSrv_clearDenyConnection` | 功能未能确认；可见对 \_\_android\_log\_print、BtDenyListEventHadnlder::getInstance 的调用。 | 待确认 | — |
| [0x3cd30](0x3cd30.c) | `spbt::BlueTooth::btSrv_getDenyConnection` | 功能未能确认；可见对 BtDenyListEventHadnlder::getInstance、BtDenyListEventHadnlder::getDenyConnection 的调用。 | 待确认 | — |
| [0x3cd8c](0x3cd8c.c) | `spbt::BlueTooth::BTRfcommCbk` | 功能未能确认；可见对 BlueToothSemWaitAndPost::BlueToothSemWaitAndPost、PreTreatmentEvent::getInstance 的调用。 | 待确认 | — |
| [0x3ce50](0x3ce50.c) | `std::vector<unsigned_int,std::allocator<unsigned_int>>::_M_realloc_insert<unsigned_int_const&>` | vector：重新分配存储空间并插入元素。 | 已注释 | — |
| [0x3ceec](0x3ceec.c) | `spbt::BlueTooth::btSrv_disconnect` | 功能未能确认；可见对 \_\_android\_log\_print、abort 的调用。 | 待确认 | — |
| [0x3d0c4](0x3d0c4.c) | `FUN_0003d0c4` | 功能未能确认；可见调用方 BTPhonebookParser\_vCardParser。 | 待确认 | — |
| [0x3d0fc](0x3d0fc.c) | `FUN_0003d0fc` | 功能未能确认；可见调用方 BTPhonebookParser\_vCardParser。 | 待确认 | — |
| [0x3d128](0x3d128.c) | `FUN_0003d128` | 功能未能确认；可见调用方 BTPhonebookParser\_vCardParser。 | 待确认 | — |
| [0x3d160](0x3d160.c) | `FUN_0003d160` | 功能未能确认；可见对 \_\_android\_log\_print、strlen 的调用。 | 待确认 | — |
| [0x3d1c0](0x3d1c0.c) | `BTPhonebookParser_vCardParser` | 功能未能确认；可见对 \_\_android\_log\_print、memcpy 的调用。 | 待确认 | — |
| [0x3dd10](0x3dd10.c) | `BTPhonebookParser_atDataParser` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x3df7c](0x3df7c.c) | `BTPhonebookParser_init` | 功能未能确认；可见将 param\_1 写入 \_DAT\_0006ba50 的操作。 | 待确认 | — |
| [0x3e000](0x3e000.c) | `BTPhonebookParser_getParserBuf` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x3e3b0](0x3e3b0.c) | `FUN_0003e3b0` | 功能未能确认；可见对 \_\_android\_log\_print、bt\_phone\_send\_mgr\_msg 的调用。 | 待确认 | — |
| [0x3e730](0x3e730.c) | `BTPhone_sm_init` | 功能未能确认；可见对 \_\_android\_log\_print、BTCall\_init 的调用。 | 待确认 | — |
| [0x3e74c](0x3e74c.c) | `BTPhone_sm_deinit` | 功能未能确认；可见对 \_\_android\_log\_print、BTCall\_deinit 的调用。 | 待确认 | — |
| [0x3e768](0x3e768.c) | `BTPhone_sm_getState` | 功能未能确认；可见对 BT\_GL\_MutexLock、BT\_GL\_MutexUnlock 的调用。 | 待确认 | — |
| [0x3e784](0x3e784.c) | `BTPhone_sm_do_sm` | 功能未能确认；可见对 BT\_GL\_MutexLock、BT\_GL\_MutexUnlock 的调用。 | 待确认 | — |
| [0x3e7dc](0x3e7dc.c) | `bt_phone_send_mgr_msg` | 功能未能确认；可见对 DataMemoryBarrier、\_M\_erase 的调用。 | 待确认 | — |
| [0x3e8b4](0x3e8b4.c) | `BTCall_init` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x3e8cc](0x3e8cc.c) | `BTCall_deinit` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x3e8e4](0x3e8e4.c) | `BTCall_clearInfo` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x3e918](0x3e918.c) | `BTCall_resetCall` | 功能未能确认；可见对 \_\_android\_log\_print、BTCall\_clearInfo 的调用。 | 待确认 | — |
| [0x3e944](0x3e944.c) | `BTCall_updateByCiev` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x3e96c](0x3e96c.c) | `BTCall_addCallNumber` | 功能未能确认；可见对 strlen、memcpy 的调用。 | 待确认 | — |
| [0x3e9bc](0x3e9bc.c) | `BTCall_setDirection` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x3e9dc](0x3e9dc.c) | `BTCall_setStatus` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x3e9fc](0x3e9fc.c) | `BTCall_setConferenceCall` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x3ea24](0x3ea24.c) | `BTCall_clone` | 功能未能确认；可见复制指定字节数的内存的操作。 | 待确认 | — |
| [0x3ea6c](0x3ea6c.c) | `BTCall_dump` | 将调用转交给 \_\_android\_log\_print。 | 已注释 | — |
| [0x3ea98](0x3ea98.c) | `FUN_0003ea98` | 功能未能确认；可见逐字节比较两段内存的操作。 | 待确认 | — |
| [0x3ead8](0x3ead8.c) | `FUN_0003ead8` | 功能未能确认；检查条件 param\_1 == 1。 | 待确认 | — |
| [0x3eb14](0x3eb14.c) | `FUN_0003eb14` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x3eb44](0x3eb44.c) | `BTPhone_deinit` | 功能未能确认；可见对 \_\_android\_log\_print、BT\_GL\_Free 的调用。 | 待确认 | — |
| [0x3ebfc](0x3ebfc.c) | `BTPhone_create` | 功能未能确认；可见对 \_\_android\_log\_print、BT\_GL\_MutexLock 的调用。 | 待确认 | — |
| [0x3ecb4](0x3ecb4.c) | `BTPhone_destroy` | 功能未能确认；可见对 \_\_android\_log\_print、BTPhone\_sm\_deinit 的调用。 | 待确认 | — |
| [0x3ed34](0x3ed34.c) | `spbt::BtPhoneCallStatus::BTConnectionCbk` | 功能未能确认；可见对 \_\_android\_log\_print、abort 的调用。 | 待确认 | unresolved 跳转目标未完全恢复（0x0003ed88） .text Thumb，入口 push.w {r0, r1, r4, r5, r6, r7, r8, lr}。核对间接跳转目标及返回寄存器 |
| [0x3eda8](0x3eda8.c) | `BTPhone_updateCallState` | 功能未能确认；可见对 \_\_android\_log\_print、BTPhone\_sm\_do\_sm 的调用。 | 待确认 | — |
| [0x3edfc](0x3edfc.c) | `BTPhone_updateCievCallStatusChange` | 功能未能确认；可见对 \_\_android\_log\_print、BTPhone\_sm\_do\_sm 的调用。 | 待确认 | — |
| [0x3ef08](0x3ef08.c) | `BTPhone_updateCievCallSetupStatusChange` | 功能未能确认；可见对 \_\_android\_log\_print、BTPhone\_sm\_do\_sm 的调用。 | 待确认 | — |
| [0x3f030](0x3f030.c) | `BTPhone_updateCievCallHeldStatusChange` | 功能未能确认；可见对 \_\_android\_log\_print、BTPhone\_sm\_do\_sm 的调用。 | 待确认 | — |
| [0x3f160](0x3f160.c) | `BTPhone_updateClcc` | 功能未能确认；可见对 \_\_android\_log\_print、BT\_GL\_MutexLock 的调用。 | 待确认 | — |
| [0x3f22c](0x3f22c.c) | `BTPhone_updateClccFinished` | 功能未能确认；可见对 \_\_android\_log\_print、bt\_phone\_send\_mgr\_msg 的调用。 | 待确认 | — |
| [0x3f278](0x3f278.c) | `spbt::BtPhoneCallStatus::BTPhoneDataCbk` | 功能未能确认；可见对 \_\_android\_log\_print、BTPhone\_updateCievCallStatusChange 的调用。 | 待确认 | unresolved 跳转目标未完全恢复（0x0003f2ec） .text Thumb，入口 push.w {r0, r1, r4, r5, r6, r7, r8, lr}。核对间接跳转目标及返回寄存器 |
| [0x3f398](0x3f398.c) | `BTPhone_dump` | 功能未能确认；可见对 BT\_GL\_MutexLock、\_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x3f45c](0x3f45c.c) | `BTPhone_isProgressing` | 功能未能确认；可见对 BTPhone\_sm\_getState 的调用。 | 待确认 | — |
| [0x3f474](0x3f474.c) | `BTPhone_isProcessing` | 功能未能确认；可见对 BTPhone\_sm\_getState 的调用。 | 待确认 | — |
| [0x3f484](0x3f484.c) | `BTPhone_isIncoming` | 功能未能确认；可见对 BTPhone\_sm\_getState 的调用。 | 待确认 | — |
| [0x3f4a8](0x3f4a8.c) | `BTPhone_isOutgoing` | 功能未能确认；可见对 BTPhone\_sm\_getState 的调用。 | 待确认 | — |
| [0x3f4cc](0x3f4cc.c) | `BTPhone_getCallNumber` | 功能未能确认；可见返回表达式 piVar1 + 6。 | 待确认 | — |
| [0x3f4e8](0x3f4e8.c) | `BTPhone_getProgressingCall` | 功能未能确认；可见对 \_\_android\_log\_print、BT\_GL\_MutexLock 的调用。 | 待确认 | — |
| [0x3f56c](0x3f56c.c) | `BTPhone_getHoldCall` | 功能未能确认；可见对 \_\_android\_log\_print、BT\_GL\_MutexLock 的调用。 | 待确认 | — |
| [0x3f5f4](0x3f5f4.c) | `BTPhone_getIncomingCall` | 功能未能确认；可见对 \_\_android\_log\_print、BT\_GL\_MutexLock 的调用。 | 待确认 | — |
| [0x3f680](0x3f680.c) | `BTPhone_getOutgoingCall` | 功能未能确认；可见对 \_\_android\_log\_print、BT\_GL\_MutexLock 的调用。 | 待确认 | — |
| [0x3f70c](0x3f70c.c) | `BTPhone_getDeviceCallInfo` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x3f72c](0x3f72c.c) | `std::__cxx11::string::_M_construct<char_const*>` | string：构造内部数据。 | 已注释 | — |
| [0x3f774](0x3f774.c) | `BTPhone_init` | 功能未能确认；可见对 \_\_android\_log\_print、BT\_GL\_Malloc 的调用。 | 待确认 | — |
| [0x3f8f0](0x3f8f0.c) | `spbt::BtPhoneCallStatus::BTServiceCbk` | 功能未能确认；可见对 BTPhone\_init、BTPhone\_deinit 的调用。 | 待确认 | unresolved 跳转目标未完全恢复（0x0003f926） .text Thumb，入口 push.w {r4, r5, r6, r7, r8, lr}。核对间接跳转目标及返回寄存器 |
| [0x3f938](0x3f938.c) | `spbt::IBlueToothCallback::getInterfaceDescriptor` | IBlueToothCallback：读取 InterfaceDescriptor。 | 已注释 | — |
| [0x3f954](0x3f954.c) | `android::BpInterface<spbt::IBlueToothCallback>::onAsBinder` | BpInterface：处理 AsBinder 事件。 | 已注释 | — |
| [0x3f958](0x3f958.c) | `spbt::BpBlueToothCallback::BTGattCbk` | 将调用转交给 \_\_android\_log\_print。 | 已注释 | — |
| [0x3f98c](0x3f98c.c) | `spbt::BpBlueToothCallback::BTRfcommCbk` | 将调用转交给 \_\_android\_log\_print。 | 已注释 | — |
| [0x3f9c0](0x3f9c0.c) | `spbt::BpBlueToothCallback::BTHidCbk` | 将调用转交给 \_\_android\_log\_print。 | 已注释 | — |
| [0x3f9f4](0x3f9f4.c) | `spbt::BpBlueToothCallback::BTSppCbk` | 将调用转交给 \_\_android\_log\_print。 | 已注释 | — |
| [0x3fa28](0x3fa28.c) | `spbt::BpBlueToothCallback::BTAudioCbk` | 将调用转交给 \_\_android\_log\_print。 | 已注释 | — |
| [0x3fa5c](0x3fa5c.c) | `spbt::BpBlueToothCallback::BTPhoneBookCbk` | 将调用转交给 \_\_android\_log\_print。 | 已注释 | — |
| [0x3fa90](0x3fa90.c) | `spbt::BpBlueToothCallback::BTPhoneCbk` | 将调用转交给 \_\_android\_log\_print。 | 已注释 | — |
| [0x3fac4](0x3fac4.c) | `spbt::BpBlueToothCallback::BTConnectionCbk` | 将调用转交给 \_\_android\_log\_print。 | 已注释 | — |
| [0x3faf8](0x3faf8.c) | `spbt::BpBlueToothCallback::BTServiceCbk` | 将调用转交给 \_\_android\_log\_print。 | 已注释 | — |
| [0x3fb2c](0x3fb2c.c) | `spbt::BpBlueToothCallbackImpl::BTServiceCbk` | 功能未能确认；可见对 android::Parcel::Parcel、IBlueToothCallback::getInterfaceDescriptor 的调用。 | 待确认 | — |
| [0x3fccc](0x3fccc.c) | `spbt::BpBlueToothCallbackImpl::BTPhoneCbk` | 功能未能确认；可见对 android::Parcel::Parcel、IBlueToothCallback::getInterfaceDescriptor 的调用。 | 待确认 | — |
| [0x3fd50](0x3fd50.c) | `spbt::BpBlueToothCallbackImpl::BTAudioCbk` | 功能未能确认；可见对 android::Parcel::Parcel、IBlueToothCallback::getInterfaceDescriptor 的调用。 | 待确认 | — |
| [0x3ff98](0x3ff98.c) | `spbt::BpBlueToothCallbackImpl::BTSppCbk` | 功能未能确认；可见对 android::Parcel::Parcel、IBlueToothCallback::getInterfaceDescriptor 的调用。 | 待确认 | — |
| [0x400c4](0x400c4.c) | `spbt::BpBlueToothCallbackImpl::BTHidCbk` | 功能未能确认；可见对 android::Parcel::Parcel、IBlueToothCallback::getInterfaceDescriptor 的调用。 | 待确认 | — |
| [0x40170](0x40170.c) | `spbt::BpBlueToothCallbackImpl::BTRfcommCbk` | 功能未能确认；可见对 \_\_android\_log\_print、android::Parcel::Parcel 的调用。 | 待确认 | — |
| [0x40448](0x40448.c) | `spbt::BpBlueToothCallbackImpl::BTGattCbk` | 功能未能确认；可见对 android::Parcel::Parcel、IBlueToothCallback::getInterfaceDescriptor 的调用。 | 待确认 | — |
| [0x40658](0x40658.c) | `spbt::BpBlueToothCallbackImpl::BTConnectionCbk` | 功能未能确认；可见对 android::Parcel::Parcel、IBlueToothCallback::getInterfaceDescriptor 的调用。 | 待确认 | — |
| [0x406f4](0x406f4.c) | `spbt::BpBlueToothCallbackImpl::BTPhoneBookCbk` | 功能未能确认；可见对 android::Parcel::Parcel、IBlueToothCallback::getInterfaceDescriptor 的调用。 | 待确认 | — |
| [0x40c90](0x40c90.c) | `spbt::IBlueToothCallback::IBlueToothCallback` | 构造 IBlueToothCallback 对象。 | 已注释 | — |
| [0x40cac](0x40cac.c) | `spbt::IBlueToothCallback::IBlueToothCallback` | 构造 IBlueToothCallback 对象。 | 已注释 | — |
| [0x40d28](0x40d28.c) | `spbt::IBlueToothCallback::~IBlueToothCallback` | 析构 IBlueToothCallback 对象。 | 已注释 | — |
| [0x40da4](0x40da4.c) | `android::BpInterface<spbt::IBlueToothCallback>::~BpInterface` | 析构 BpInterface 对象。 | 已注释 | — |
| [0x40e14](0x40e14.c) | `spbt::BpBlueToothCallback::~BpBlueToothCallback` | 析构 BpBlueToothCallback 对象。 | 已注释 | — |
| [0x40e1c](0x40e1c.c) | `spbt::BpBlueToothCallback::~BpBlueToothCallback` | 析构 BpBlueToothCallback 对象。 | 已注释 | — |
| [0x40e24](0x40e24.c) | `spbt::BpBlueToothCallback::~BpBlueToothCallback` | 析构 BpBlueToothCallback 对象。 | 已注释 | — |
| [0x40e34](0x40e34.c) | `spbt::BpBlueToothCallback::~BpBlueToothCallback` | 析构 BpBlueToothCallback 对象。 | 已注释 | — |
| [0x40e3a](0x40e3a.c) | `spbt::BpBlueToothCallback::~BpBlueToothCallback` | 析构 BpBlueToothCallback 对象。 | 已注释 | — |
| [0x40e4e](0x40e4e.c) | `spbt::BpBlueToothCallback::~BpBlueToothCallback` | 析构 BpBlueToothCallback 对象。 | 已注释 | — |
| [0x40e5e](0x40e5e.c) | `spbt::BpBlueToothCallback::~BpBlueToothCallback` | 析构 BpBlueToothCallback 对象。 | 已注释 | — |
| [0x40e64](0x40e64.c) | `android::BpInterface<spbt::IBlueToothCallback>::~BpInterface` | 析构 BpInterface 对象。 | 已注释 | — |
| [0x40e6c](0x40e6c.c) | `android::BpInterface<spbt::IBlueToothCallback>::~BpInterface` | 析构 BpInterface 对象。 | 已注释 | — |
| [0x40e7c](0x40e7c.c) | `android::BpInterface<spbt::IBlueToothCallback>::~BpInterface` | 析构 BpInterface 对象。 | 已注释 | — |
| [0x40e82](0x40e82.c) | `android::BpInterface<spbt::IBlueToothCallback>::~BpInterface` | 析构 BpInterface 对象。 | 已注释 | — |
| [0x40e96](0x40e96.c) | `android::BpInterface<spbt::IBlueToothCallback>::~BpInterface` | 析构 BpInterface 对象。 | 已注释 | — |
| [0x40ea6](0x40ea6.c) | `android::BpInterface<spbt::IBlueToothCallback>::~BpInterface` | 析构 BpInterface 对象。 | 已注释 | — |
| [0x40eac](0x40eac.c) | `spbt::IBlueToothCallback::~IBlueToothCallback` | 析构 IBlueToothCallback 对象。 | 已注释 | — |
| [0x40eb4](0x40eb4.c) | `spbt::IBlueToothCallback::~IBlueToothCallback` | 析构 IBlueToothCallback 对象。 | 已注释 | — |
| [0x40ec6](0x40ec6.c) | `spbt::IBlueToothCallback::~IBlueToothCallback` | 析构 IBlueToothCallback 对象。 | 已注释 | — |
| [0x40eda](0x40eda.c) | `spbt::IBlueToothCallback::~IBlueToothCallback` | 析构 IBlueToothCallback 对象。 | 已注释 | — |
| [0x40eec](0x40eec.c) | `android::BpInterface<spbt::IBlueToothCallback>::BpInterface` | 构造 BpInterface 对象。 | 已注释 | — |
| [0x40f2c](0x40f2c.c) | `spbt::BpBlueToothCallback::BpBlueToothCallback` | 构造 BpBlueToothCallback 对象。 | 已注释 | — |
| [0x40f80](0x40f80.c) | `spbt::BpBlueToothCallback::BpBlueToothCallback` | 构造 BpBlueToothCallback 对象。 | 已注释 | — |
| [0x40fa0](0x40fa0.c) | `android::BpInterface<spbt::IBlueToothCallback>::BpInterface` | 构造 BpInterface 对象。 | 已注释 | — |
| [0x40ff4](0x40ff4.c) | `spbt::IBlueToothCallback::asInterface` | 功能未能确认；可见对 android::RefBase::incStrong、android::RefBase::decStrong 的调用。 | 待确认 | — |
| [0x41124](0x41124.c) | `spbt::BpBlueToothCallbackImpl::~BpBlueToothCallbackImpl` | 析构 BpBlueToothCallbackImpl 对象。 | 已注释 | — |
| [0x4112c](0x4112c.c) | `spbt::BpBlueToothCallbackImpl::~BpBlueToothCallbackImpl` | 析构 BpBlueToothCallbackImpl 对象。 | 已注释 | — |
| [0x41132](0x41132.c) | `spbt::BpBlueToothCallbackImpl::~BpBlueToothCallbackImpl` | 析构 BpBlueToothCallbackImpl 对象。 | 已注释 | — |
| [0x41142](0x41142.c) | `spbt::BpBlueToothCallbackImpl::~BpBlueToothCallbackImpl` | 析构 BpBlueToothCallbackImpl 对象。 | 已注释 | — |
| [0x41156](0x41156.c) | `spbt::BpBlueToothCallbackImpl::~BpBlueToothCallbackImpl` | 析构 BpBlueToothCallbackImpl 对象。 | 已注释 | — |
| [0x4115c](0x4115c.c) | `spbt::BpBlueToothCallbackImpl::~BpBlueToothCallbackImpl` | 析构 BpBlueToothCallbackImpl 对象。 | 已注释 | — |
| [0x4116c](0x4116c.c) | `spbt::BpBlueToothCallbackImpl::~BpBlueToothCallbackImpl` | 析构 BpBlueToothCallbackImpl 对象。 | 已注释 | — |
| [0x41174](0x41174.c) | `FUN_00041174` | 功能未能确认；可见移动可重叠的内存区间的操作。 | 待确认 | — |
| [0x4118e](0x4118e.c) | `std::vector<unsigned_char,std::allocator<unsigned_char>>::vector` | 构造 vector 对象。 | 已注释 | — |
| [0x411da](0x411da.c) | `FUN_000411da` | 调用 operator\_new 分配对象存储空间。 | 已注释 | — |
| [0x4121a](0x4121a.c) | `std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::~_Vector_base` | 析构 \_Vector\_base 对象。 | 已注释 | — |
| [0x4122a](0x4122a.c) | `android::sp<spbt::IBlueToothCallback>::~sp` | 析构 sp 对象。 | 已注释 | — |
| [0x41244](0x41244.c) | `std::_Rb_tree<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,int>,std::_Select1st<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,int>>,std::less<std::vector<unsigned_char,std::allocator<unsigned_char>>>,std::allocator<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,int>>>::erase[abi:cxx11]` | 功能未能确认；可见对 std::\_Rb\_tree\_increment、std::\_Rb\_tree\_rebalance\_for\_erase 的调用。 | 待确认 | — |
| [0x41272](0x41272.c) | `spbt::RfcommFilterEventHandler::btRfcommMgr_unbondCallBackByKey` | 功能未能确认；可见对 std::\_Rb\_tree\_increment、erase\_abi\_cxx11\_ 的调用。 | 待确认 | — |
| [0x412a4](0x412a4.c) | `std::vector<unsigned_char,std::allocator<unsigned_char>>::_M_check_len` | 功能未能确认；可见对 std::\_\_throw\_length\_error、CARRY4 的调用。 | 待确认 | — |
| [0x412d8](0x412d8.c) | `std::vector<unsigned_char,std::allocator<unsigned_char>>::push_back` | vector：在末尾添加元素。 | 已注释 | — |
| [0x41354](0x41354.c) | `std::vector<unsigned_char,std::allocator<unsigned_char>>::emplace_back<unsigned_char>` | vector：在末尾就地构造元素。 | 已注释 | — |
| [0x413d0](0x413d0.c) | `spbt::RfcommFilterEventHandler::getUUidFromEvent` | RfcommFilterEventHandler：读取 UUidFromEvent。 | 已注释 | — |
| [0x414dc](0x414dc.c) | `std::__equal<true>::equal<unsigned_char>` | 功能未能确认；可见逐字节比较两段内存的操作。 | 待确认 | — |
| [0x414f6](0x414f6.c) | `spbt::RfcommFilterEventHandler::findUUidBondCallBACK` | RfcommFilterEventHandler：查找 UUidBondCallBACK。 | 已注释 | — |
| [0x4154c](0x4154c.c) | `spbt::RfcommFilterEventHandler::btRfcommMgr_unbondCallBack` | 功能未能确认；可见对 push\_back、\_Vector\_base 的调用。 | 待确认 | — |
| [0x415d2](0x415d2.c) | `std::_Rb_tree<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,int>,std::_Select1st<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,int>>,std::less<std::vector<unsigned_char,std::allocator<unsigned_char>>>,std::allocator<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,int>>>::_M_copy<std::_Rb_tree<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,int>,std::_Select1st<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,int>>,std::less<std::vector<unsigned_char,std::allocator<unsigned_char>>>,std::allocator<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,int>>>::_Alloc_node>` | 功能未能确认；可见将 param\_2 写入 p\_Var1 偏移 4 处的操作。 | 待确认 | — |
| [0x41644](0x41644.c) | `spbt::RfcommFilterEventHandler::BTRfcommCbk` | 功能未能确认；可见对 \_\_android\_log\_print、abort 的调用。 | 待确认 | — |
| [0x417e4](0x417e4.c) | `std::operator<` | std：比较两个值的先后次序。 | 已注释 | — |
| [0x41814](0x41814.c) | `std::_Rb_tree<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,int>,std::_Select1st<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,int>>,std::less<std::vector<unsigned_char,std::allocator<unsigned_char>>>,std::allocator<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,int>>>::_M_emplace_unique<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>,int>>` | 功能未能确认；可见对 std::\_Rb\_tree\_decrement、\_Vector\_base 的调用。 | 待确认 | — |
| [0x418d6](0x418d6.c) | `spbt::RfcommFilterEventHandler::btRfcommMgr_bondCallBack` | 功能未能确认；可见对 push\_back、vector 的调用。 | 待确认 | — |
| [0x41960](0x41960.c) | `FUN_00041960` | 功能未能确认；可见对 memcmp、\_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x41a10](0x41a10.c) | `spbt::BtRemoveBond::BTServiceCbk` | 功能未能确认；可见对 memcmp、\_\_android\_log\_print 的调用。 | 待确认 | unresolved 跳转目标未完全恢复（0x00041ab4） .text Thumb，入口 push.w {r4, r5, r6, r7, r8, sb, sl, fp, lr}。核对间接跳转目标及返回寄存器 |
| [0x41b30](0x41b30.c) | `spbt::BtRemoveBond::btSrv_removeBond` | 功能未能确认；可见对 memcmp、\_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x41c8c](0x41c8c.c) | `spbt::BtRemoveBond::setMaxPairedDevice` | BtRemoveBond：设置 MaxPairedDevice。 | 已注释 | — |
| [0x41d00](0x41d00.c) | `spbt::BtRemoveBond::isBtBondedRemoving` | BtRemoveBond：判断是否为 BtBondedRemoving。 | 已注释 | — |
| [0x41d04](0x41d04.c) | `spbt::BtRemoveBond::setBtBondedRemovingStatus` | BtRemoveBond：设置 BtBondedRemovingStatus。 | 已注释 | — |
| [0x41d08](0x41d08.c) | `spbt::BtRemoveBond::BTConnectionCbk` | 功能未能确认；可见对 ProfileConnectManager::getInstance、ProfileConnectManager::isNoneProfileConnected 的调用。 | 待确认 | unresolved 跳转目标未完全恢复（0x00041da2） .text Thumb，入口 push.w {r0, r1, r2, r4, r5, r6, r7, r8, sb, lr}。核对间接跳转目标及返回寄存器 |
| [0x41dd4](0x41dd4.c) | `spbt::BtRemoveBond::BTRfcommCbk` | 功能未能确认；可见对 ProfileConnectManager::getInstance、ProfileConnectManager::isNoneProfileConnected 的调用。 | 待确认 | unresolved 跳转目标未完全恢复（0x00041e6a） .text Thumb，入口 push.w {r0, r1, r2, r4, r5, r6, r7, r8, sb, lr}。核对间接跳转目标及返回寄存器 |
| [0x41e9c](0x41e9c.c) | `spbt::PreTreatmentEvent::BTRfcommCbk` | 功能未能确认；可见对 \_\_android\_log\_print、abort 的调用。 | 待确认 | — |
| [0x41fbc](0x41fbc.c) | `FUN_00041fbc` | 功能未能确认；根据 param\_1 分派处理分支。 | 待确认 | — |
| [0x42020](0x42020.c) | `FUN_00042020` | 功能未能确认；可见逐字节比较两段内存的操作。 | 待确认 | — |
| [0x42080](0x42080.c) | `spbt::BtDenyListEventHadnlder::BTConnectionCbk` | 功能未能确认；可见对 \_\_android\_log\_print、abort 的调用。 | 待确认 | — |
| [0x421e8](0x421e8.c) | `spbt::BtDenyListEventHadnlder::BTRfcommCbk` | 功能未能确认；可见对 \_\_android\_log\_print、abort 的调用。 | 待确认 | — |
| [0x42368](0x42368.c) | `spbt::BtDenyListEventHadnlder::BTServiceCbk` | 功能未能确认；可见对 \_\_android\_log\_print、abort 的调用。 | 待确认 | unresolved 跳转目标未完全恢复（0x000423e4） .text Thumb，入口 push.w {r0, r1, r2, r4, r5, r6, r7, r8, sb, lr}。核对间接跳转目标及返回寄存器 |
| [0x42408](0x42408.c) | `spbt::BtDenyListEventHadnlder::setAllProfileDisconnectDevice` | BtDenyListEventHadnlder：设置 AllProfileDisconnectDevice。 | 已注释 | — |
| [0x4250c](0x4250c.c) | `spbt::BtDenyListEventHadnlder::isAllProfileDisconnectDevice` | 将调用转交给 FUN\_00042020。 | 已注释 | — |
| [0x42520](0x42520.c) | `spbt::BtDenyListEventHadnlder::setMaxPairDevice` | BtDenyListEventHadnlder：设置 MaxPairDevice。 | 已注释 | — |
| [0x42598](0x42598.c) | `spbt::BtDenyListEventHadnlder::btConnectClearAllProfileDenyList` | 功能未能确认；可见对 memcmp、\_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x426f8](0x426f8.c) | `spbt::BtDenyListEventHadnlder::timerProcess` | 功能未能确认；可见对 \_\_android\_log\_print、abort 的调用。 | 待确认 | — |
| [0x427b4](0x427b4.c) | `FUN_000427b4` | 功能未能确认；可见对 DataMemoryBarrier、spbt::BtDenyListEventHadnlder::getInstance 的调用。 | 待确认 | — |
| [0x42844](0x42844.c) | `std::_Rb_tree<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>,std::_Select1st<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>>,std::less<std::vector<unsigned_char,std::allocator<unsigned_char>>>,std::allocator<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>>>::erase[abi:cxx11]` | 功能未能确认；可见对 std::\_Rb\_tree\_increment、std::\_Rb\_tree\_rebalance\_for\_erase 的调用。 | 待确认 | — |
| [0x42872](0x42872.c) | `std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::_M_create_storage` | \_Vector\_base：创建内部存储。 | 已注释 | — |
| [0x42894](0x42894.c) | `std::_Rb_tree<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>,std::_Select1st<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>>,std::less<std::vector<unsigned_char,std::allocator<unsigned_char>>>,std::allocator<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>>>::_M_emplace_unique<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>,unsigned_int>>` | 功能未能确认；可见对 std::\_Rb\_tree\_decrement、\_Vector\_base 的调用。 | 待确认 | — |
| [0x42956](0x42956.c) | `std::__copy_move<false,true,std::random_access_iterator_tag>::__copy_m<unsigned_char>` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | — |
| [0x4296e](0x4296e.c) | `FUN_0004296e` | 调用 operator\_new 分配对象存储空间。 | 已注释 | — |
| [0x429ae](0x429ae.c) | `std::_Rb_tree<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>,std::_Select1st<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>>,std::less<std::vector<unsigned_char,std::allocator<unsigned_char>>>,std::allocator<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>>>::_M_copy<std::_Rb_tree<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>,std::_Select1st<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>>,std::less<std::vector<unsigned_char,std::allocator<unsigned_char>>>,std::allocator<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>>>::_Alloc_node>` | 功能未能确认；可见将 param\_2 写入 p\_Var1 偏移 4 处的操作。 | 待确认 | — |
| [0x42a1e](0x42a1e.c) | `std::_Rb_tree<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>,std::_Select1st<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>>,std::less<std::vector<unsigned_char,std::allocator<unsigned_char>>>,std::allocator<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>>>::_Rb_tree` | 构造 \_Rb\_tree 对象。 | 已注释 | — |
| [0x42a64](0x42a64.c) | `std::vector<unsigned_char,std::allocator<unsigned_char>>::_M_range_insert<unsigned_char*>` | 功能未能确认；可见对 memmove、std::\_\_throw\_length\_error 的调用。 | 待确认 | — |
| [0x42b64](0x42b64.c) | `spbt::BtDenyListEventHadnlder::getDenyConnection` | 功能未能确认；可见对 \_Rb\_tree、\_Vector\_base 的调用。 | 待确认 | — |
| [0x42c5c](0x42c5c.c) | `spbt::BtDenyListEventHadnlder::cleanDenyConnection` | 功能未能确认；可见对 \_\_android\_log\_print、abort 的调用。 | 待确认 | — |
| [0x42df0](0x42df0.c) | `spbt::BtDenyListEventHadnlder::setDenyConnection` | BtDenyListEventHadnlder：设置 DenyConnection。 | 已注释 | — |
| [0x42f10](0x42f10.c) | `spbt::BtScanTimeout::BTServiceCbk` | 功能未能确认；可见对 BlueTooth::DeleteTimer、BlueTooth::AddTimer 的调用。 | 待确认 | unresolved 跳转目标未完全恢复（0x00042fd2） .text Thumb，入口 push.w {r0, r1, r2, r4, r5, r6, r7, r8, sb, sl, fp, lr}。核对间接跳转目标及返回寄存器 |
| [0x430c0](0x430c0.c) | `spbt::BtScanTimeout::btSrv_setDiscoverableTimeout` | 功能未能确认；可见对 BlueTooth::DeleteTimer、BlueTooth::AddTimer 的调用。 | 待确认 | — |
| [0x431c4](0x431c4.c) | `spbt::BtScanTimeout::btSrv_getDiscoverableTimeout` | 功能未能确认；可见对 \_\_android\_log\_print、abort 的调用。 | 待确认 | — |
| [0x4320c](0x4320c.c) | `FUN_0004320c` | 功能未能确认；可见对 \_\_android\_log\_print、abort 的调用。 | 待确认 | — |
| [0x43288](0x43288.c) | `spbt::AutoConnectDevice::btSrv_stopAutoConnection` | 功能未能确认；可见对 \_\_android\_log\_print、abort 的调用。 | 待确认 | — |
| [0x43354](0x43354.c) | `spbt::AutoConnectDevice::btSrv_setAutoConnConfig` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 8 处的操作。 | 待确认 | — |
| [0x4337c](0x4337c.c) | `spbt::AutoConnectDevice::btSrv_getAutoConnConfig` | 功能未能确认；可见对 \_\_android\_log\_print、abort 的调用。 | 待确认 | — |
| [0x433cc](0x433cc.c) | `spbt::AutoConnectDevice::btSrv_setMaxPairDeviceNumber` | 功能未能确认；可见对 \_\_android\_log\_print、abort 的调用。 | 待确认 | — |
| [0x43470](0x43470.c) | `spbt::AutoConnectDevice::isDeviceConnectConfigProfile` | AutoConnectDevice：判断是否为 DeviceConnectConfigProfile。 | 已注释 | — |
| [0x43524](0x43524.c) | `spbt::AutoConnectDevice::isDeviceConnectNumberFull` | AutoConnectDevice：判断是否为 DeviceConnectNumberFull。 | 已注释 | — |
| [0x43614](0x43614.c) | `spbt::AutoConnectDevice::setAutoConnectAllBonded` | AutoConnectDevice：设置 AutoConnectAllBonded。 | 已注释 | — |
| [0x4381c](0x4381c.c) | `spbt::AutoConnectDevice::setAutoConnectSpecific` | AutoConnectDevice：设置 AutoConnectSpecific。 | 已注释 | — |
| [0x439d4](0x439d4.c) | `spbt::AutoConnectDevice::setAutoConnectFirstBonded` | AutoConnectDevice：设置 AutoConnectFirstBonded。 | 已注释 | — |
| [0x43bc4](0x43bc4.c) | `spbt::AutoConnectDevice::isDeviceInRecordConnectedDeviceList` | AutoConnectDevice：判断是否为 DeviceInRecordConnectedDeviceList。 | 已注释 | — |
| [0x43c28](0x43c28.c) | `spbt::AutoConnectDevice::connectFisrtDevice` | 功能未能确认；可见对 \_\_android\_log\_print、abort 的调用。 | 待确认 | — |
| [0x43e0c](0x43e0c.c) | `spbt::AutoConnectDevice::btSrv_startAutoConnection` | 功能未能确认；可见对 \_\_android\_log\_print、isDeviceConnectNumberFull 的调用。 | 待确认 | — |
| [0x43f38](0x43f38.c) | `spbt::AutoConnectDevice::BTServiceCbk` | 功能未能确认；可见对 btSrv\_startAutoConnection、memcmp 的调用。 | 待确认 | unresolved 跳转目标未完全恢复（0x00043f7c） .text Thumb，入口 push.w {r4, r5, r6, r7, r8, sb, sl, fp, lr}。核对间接跳转目标及返回寄存器 |
| [0x43fe0](0x43fe0.c) | `spbt::AutoConnectDevice::debugList` | 功能未能确认；可见对 \_\_android\_log\_print、abort 的调用。 | 待确认 | — |
| [0x440d8](0x440d8.c) | `std::vector<spbt::_BTAddr,std::allocator<spbt::_BTAddr>>::_M_realloc_insert<spbt::_BTAddr_const&>` | vector：重新分配存储空间并插入元素。 | 已注释 | — |
| [0x44188](0x44188.c) | `spbt::AutoConnectDevice::BTConnectionCbk` | 功能未能确认；可见对 memcmp、isDeviceConnectNumberFull 的调用。 | 待确认 | unresolved 跳转目标未完全恢复（0x00044248） .text Thumb，入口 push.w {r4, r5, r6, r7, r8, sb, sl, fp, lr}。核对间接跳转目标及返回寄存器 |
| [0x442a4](0x442a4.c) | `FUN_000442a4` | 功能未能确认；可见调用方 spbt::ProfileConnectManager::isNoneProfileConnected。 | 待确认 | — |
| [0x442cc](0x442cc.c) | `FUN_000442cc` | 功能未能确认；可见移动可重叠的内存区间的操作。 | 待确认 | — |
| [0x442fc](0x442fc.c) | `FUN_000442fc` | 功能未能确认；可见对 \_\_android\_log\_print、abort 的调用。 | 待确认 | — |
| [0x44390](0x44390.c) | `FUN_00044390` | 功能未能确认；可见对 std::\_Rb\_tree\_increment 的调用。 | 待确认 | — |
| [0x443a2](0x443a2.c) | `std::vector<_DeviceProfileConnectInform,std::allocator<_DeviceProfileConnectInform>>::~vector` | 析构 vector 对象。 | 已注释 | — |
| [0x443b4](0x443b4.c) | `spbt::ProfileConnectManager::BTServiceCbk` | 功能未能确认；可见对 BlueToothSemWaitAndPost::BlueToothSemWaitAndPost、BlueToothSemWaitAndPost 的调用。 | 待确认 | — |
| [0x44440](0x44440.c) | `spbt::ProfileConnectManager::init` | 功能未能确认；可见对 BlueToothSemWaitAndPost::BlueToothSemWaitAndPost、BlueToothSemWaitAndPost 的调用。 | 待确认 | — |
| [0x44480](0x44480.c) | `spbt::ProfileConnectManager::isNoneProfileConnected` | ProfileConnectManager：判断是否为 NoneProfileConnected。 | 已注释 | — |
| [0x444d4](0x444d4.c) | `spbt::ProfileConnectManager::btSrv_getConnectionState` | 功能未能确认；可见对 BlueToothSemWaitAndPost::BlueToothSemWaitAndPost、BlueToothSemWaitAndPost 的调用。 | 待确认 | — |
| [0x44644](0x44644.c) | `std::_Vector_base<unsigned_int,std::allocator<unsigned_int>>::~_Vector_base` | 析构 \_Vector\_base 对象。 | 已注释 | — |
| [0x44654](0x44654.c) | `std::vector<_DeviceProfileConnectInform,std::allocator<_DeviceProfileConnectInform>>::_M_realloc_insert<_DeviceProfileConnectInform_const&>` | vector：重新分配存储空间并插入元素。 | 已注释 | — |
| [0x44704](0x44704.c) | `FUN_00044704` | 功能未能确认；可见对 \_\_android\_log\_print、abort 的调用。 | 待确认 | — |
| [0x44788](0x44788.c) | `spbt::ProfileConnectManager::BTConnectionCbk` | 功能未能确认；可见对 \_\_android\_log\_print、abort 的调用。 | 待确认 | — |
| [0x448b0](0x448b0.c) | `std::vector<unsigned_int,std::allocator<unsigned_int>>::push_back` | vector：在末尾添加元素。 | 已注释 | — |
| [0x448d2](0x448d2.c) | `std::_Rb_tree<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>,std::_Select1st<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>>,std::less<std::vector<unsigned_char,std::allocator<unsigned_char>>>,std::allocator<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>>>::swap` | \_Rb\_tree：交换对象内容。 | 已注释 | — |
| [0x44948](0x44948.c) | `spbt::ProfileConnectManager::debugRfcommList` | 功能未能确认；可见对 \_\_android\_log\_print、\_Rb\_tree 的调用。 | 待确认 | — |
| [0x44b18](0x44b18.c) | `spbt::ProfileConnectManager::getUUidByHandle` | ProfileConnectManager：读取 UUidByHandle。 | 已注释 | — |
| [0x44c58](0x44c58.c) | `std::vector<unsigned_char,std::allocator<unsigned_char>>::insert<unsigned_char*,void>` | vector：插入元素。 | 已注释 | — |
| [0x44c74](0x44c74.c) | `spbt::ProfileConnectManager::getHandleByUUidAndAddress` | ProfileConnectManager：读取 HandleByUUidAndAddress。 | 已注释 | — |
| [0x44ef0](0x44ef0.c) | `spbt::ProfileConnectManager::getHandleByAddressAndIndex` | ProfileConnectManager：读取 HandleByAddressAndIndex。 | 已注释 | — |
| [0x45008](0x45008.c) | `spbt::ProfileConnectManager::isRfcommDeviceHandleConnected` | ProfileConnectManager：判断是否为 RfcommDeviceHandleConnected。 | 已注释 | — |
| [0x45100](0x45100.c) | `spbt::ProfileConnectManager::isRfcommDeviceHandleConnected` | ProfileConnectManager：判断是否为 RfcommDeviceHandleConnected。 | 已注释 | — |
| [0x451ec](0x451ec.c) | `spbt::ProfileConnectManager::isRfcommDeviceHandleConnected` | ProfileConnectManager：判断是否为 RfcommDeviceHandleConnected。 | 已注释 | — |
| [0x452dc](0x452dc.c) | `spbt::ProfileConnectManager::BTRfcommCbkRecordProfileStatus` | 功能未能确认；可见对 \_\_android\_log\_print、abort 的调用。 | 待确认 | — |
| [0x4544c](0x4544c.c) | `std::__lexicographical_compare<true>::__lc<unsigned_char,unsigned_char>` | 功能未能确认；可见对 memcmp、SUB41 的调用。 | 待确认 | — |
| [0x45474](0x45474.c) | `std::_Rb_tree<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>,std::_Select1st<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>>,std::less<std::vector<unsigned_char,std::allocator<unsigned_char>>>,std::allocator<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>>>::_M_emplace_equal<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>,unsigned_int>>` | 功能未能确认；可见对 std::\_Rb\_tree\_insert\_and\_rebalance 的调用。 | 待确认 | — |
| [0x454f4](0x454f4.c) | `spbt::ProfileConnectManager::BTRfcommCbkRecordRfcommStatus` | 功能未能确认；可见对 vector、\_Vector\_base 的调用。 | 待确认 | — |
| [0x45728](0x45728.c) | `spbt::ProfileConnectManager::BTRfcommCbk` | 功能未能确认；可见对 BlueToothSemWaitAndPost::BlueToothSemWaitAndPost、BTRfcommCbkRecordRfcommStatus 的调用。 | 待确认 | — |
| [0x4579c](0x4579c.c) | `spbt::EventHandler::BTServiceCbk` | 将调用转交给 \_\_android\_log\_print。 | 已注释 | — |
| [0x457d0](0x457d0.c) | `spbt::EventHandler::BTConnectionCbk` | 将调用转交给 \_\_android\_log\_print。 | 已注释 | — |
| [0x45804](0x45804.c) | `spbt::EventHandler::BTPhoneCbk` | 将调用转交给 \_\_android\_log\_print。 | 已注释 | — |
| [0x45838](0x45838.c) | `spbt::EventHandler::BTPhoneBookCbk` | 将调用转交给 \_\_android\_log\_print。 | 已注释 | — |
| [0x4586c](0x4586c.c) | `spbt::EventHandler::BTAudioCbk` | 将调用转交给 \_\_android\_log\_print。 | 已注释 | — |
| [0x458a0](0x458a0.c) | `spbt::EventHandler::BTSppCbk` | 将调用转交给 \_\_android\_log\_print。 | 已注释 | — |
| [0x458d4](0x458d4.c) | `spbt::EventHandler::BTHidCbk` | 将调用转交给 \_\_android\_log\_print。 | 已注释 | — |
| [0x45908](0x45908.c) | `spbt::EventHandler::BTRfcommCbk` | 将调用转交给 \_\_android\_log\_print。 | 已注释 | — |
| [0x4593c](0x4593c.c) | `spbt::EventHandler::BTGattCbk` | 将调用转交给 \_\_android\_log\_print。 | 已注释 | — |
| [0x45970](0x45970.c) | `spbt::EventHandler::BTPhoneDataCbk` | 将调用转交给 \_\_android\_log\_print。 | 已注释 | — |
| [0x45a10](0x45a10.c) | `spbt::BTCBKQueueMsgHandler::~BTCBKQueueMsgHandler` | 析构 BTCBKQueueMsgHandler 对象。 | 已注释 | — |
| [0x45a18](0x45a18.c) | `spbt::BTCBKQueueMsgHandler::~BTCBKQueueMsgHandler` | 析构 BTCBKQueueMsgHandler 对象。 | 已注释 | — |
| [0x45a28](0x45a28.c) | `spbt::BTCBKQueueMsgHandler::~BTCBKQueueMsgHandler` | 析构 BTCBKQueueMsgHandler 对象。 | 已注释 | — |
| [0x45a38](0x45a38.c) | `spbt::BTCBKQueueMsgHandler::~BTCBKQueueMsgHandler` | 析构 BTCBKQueueMsgHandler 对象。 | 已注释 | — |
| [0x45a4c](0x45a4c.c) | `spbt::BTCBKQueueMsgHandler::~BTCBKQueueMsgHandler` | 析构 BTCBKQueueMsgHandler 对象。 | 已注释 | — |
| [0x45a5c](0x45a5c.c) | `spbt::BTCBKQueueMsgHandler::~BTCBKQueueMsgHandler` | 析构 BTCBKQueueMsgHandler 对象。 | 已注释 | — |
| [0x45a6c](0x45a6c.c) | `spbt::BTCBKQueueMsgHandler::~BTCBKQueueMsgHandler` | 析构 BTCBKQueueMsgHandler 对象。 | 已注释 | — |
| [0x45a74](0x45a74.c) | `spbt::BlueToothCallbackQueue::pendEventBTServiceCbk` | 功能未能确认；可见对 memmove、operator\_new\_\_ 的调用。 | 待确认 | — |
| [0x45b64](0x45b64.c) | `spbt::BlueToothCallbackQueue::pendCallbackEvent` | 功能未能确认；可见对 pendEventBTServiceCbk 的调用。 | 待确认 | — |
| [0x45b84](0x45b84.c) | `spbt::BTCBKQueueMsgHandler::handleMessage` | BTCBKQueueMsgHandler：处理 Message。 | 已注释 | — |
| [0x45bc8](0x45bc8.c) | `spbt::BTCBKQueueMsgHandler::handleMessage` | BTCBKQueueMsgHandler：处理 Message。 | 已注释 | — |
| [0x45bdc](0x45bdc.c) | `std::vector<int,std::allocator<int>>::_M_realloc_insert<int_const&>` | vector：重新分配存储空间并插入元素。 | 已注释 | — |
| [0x45c78](0x45c78.c) | `std::vector<spbt::BTServiceEvent,std::allocator<spbt::BTServiceEvent>>::_M_realloc_insert<spbt::BTServiceEvent_const&>` | vector：重新分配存储空间并插入元素。 | 已注释 | — |
| [0x45d18](0x45d18.c) | `spbt::BlueToothCallbackQueue::postEventBTServiceCbk` | 功能未能确认；可见对 BlueToothSemWaitAndPost::BlueToothSemWaitAndPost、memmove 的调用。 | 待确认 | — |
| [0x45eb8](0x45eb8.c) | `spbt::AutoConnectDroppedDevice::connectDroppedDeviceProcess` | 功能未能确认；可见对 \_\_android\_log\_print、abort 的调用。 | 待确认 | — |
| [0x45fc0](0x45fc0.c) | `FUN_00045fc0` | 功能未能确认；可见对 \_\_android\_log\_print、DataMemoryBarrier 的调用。 | 待确认 | — |
| [0x46058](0x46058.c) | `spbt::AutoConnectDroppedDevice::stopAutoConnectDroppedDevice` | AutoConnectDroppedDevice：停止 AutoConnectDroppedDevice。 | 已注释 | unresolved 跳转目标未完全恢复（0x000460be） .text Thumb，入口 push.w {r0, r1, r4, r5, r6, r7, r8, lr}。核对间接跳转目标及返回寄存器 |
| [0x460f0](0x460f0.c) | `spbt::AutoConnectDroppedDevice::btSrv_stopDroppedAutoConnection` | 功能未能确认；可见对 \_\_android\_log\_print、stopAutoConnectDroppedDevice 的调用。 | 待确认 | — |
| [0x4612c](0x4612c.c) | `spbt::AutoConnectDroppedDevice::BTServiceCbk` | 功能未能确认；可见对 \_\_android\_log\_print、abort 的调用。 | 待确认 | — |
| [0x463c4](0x463c4.c) | `FUN_000463c4` | 功能未能确认；可见对 std::\_Rb\_tree\_increment 的调用。 | 待确认 | — |
| [0x463d6](0x463d6.c) | `android::sp<spbt::IBlueToothCallback>::sp` | 构造 sp 对象。 | 已注释 | — |
| [0x463f2](0x463f2.c) | `spbt::BlueToothServerToApplicationEventHandler::getCallbackBp` | BlueToothServerToApplicationEventHandler：读取 CallbackBp。 | 已注释 | — |
| [0x4642e](0x4642e.c) | `std::_Rb_tree<int,std::pair<int_const,android::sp<spbt::IBlueToothCallback>>,std::_Select1st<std::pair<int_const,android::sp<spbt::IBlueToothCallback>>>,std::less<int>,std::allocator<std::pair<int_const,android::sp<spbt::IBlueToothCallback>>>>::~_Rb_tree` | 析构 \_Rb\_tree 对象。 | 已注释 | — |
| [0x4643c](0x4643c.c) | `std::_Rb_tree<int,std::pair<int_const,android::sp<spbt::IBlueToothCallback>>,std::_Select1st<std::pair<int_const,android::sp<spbt::IBlueToothCallback>>>,std::less<int>,std::allocator<std::pair<int_const,android::sp<spbt::IBlueToothCallback>>>>::clear` | \_Rb\_tree：清除内容。 | 已注释 | — |
| [0x46454](0x46454.c) | `std::_Rb_tree<int,std::pair<int_const,android::sp<spbt::IBlueToothCallback>>,std::_Select1st<std::pair<int_const,android::sp<spbt::IBlueToothCallback>>>,std::less<int>,std::allocator<std::pair<int_const,android::sp<spbt::IBlueToothCallback>>>>::_M_emplace_unique<std::pair<int,android::sp<spbt::IBlueToothCallback>>>` | 功能未能确认；可见对 sp、std::\_Rb\_tree\_decrement 的调用。 | 待确认 | — |
| [0x46514](0x46514.c) | `spbt::BlueToothServerToApplicationEventHandler::BTServiceCbk` | 功能未能确认；可见对 std::\_Rb\_tree\_header::\_Rb\_tree\_header、clear 的调用。 | 待确认 | — |
| [0x46640](0x46640.c) | `spbt::BlueToothServerToApplicationEventHandler::BTConnectionCbk` | 功能未能确认；可见对 std::\_Rb\_tree\_header::\_Rb\_tree\_header、clear 的调用。 | 待确认 | — |
| [0x4676c](0x4676c.c) | `spbt::BlueToothServerToApplicationEventHandler::BTPhoneCbk` | 功能未能确认；可见对 std::\_Rb\_tree\_header::\_Rb\_tree\_header、clear 的调用。 | 待确认 | — |
| [0x46898](0x46898.c) | `spbt::BlueToothServerToApplicationEventHandler::BTPhoneBookCbk` | 功能未能确认；可见对 \_\_android\_log\_print、std::\_Rb\_tree\_header::\_Rb\_tree\_header 的调用。 | 待确认 | — |
| [0x46a90](0x46a90.c) | `spbt::BlueToothServerToApplicationEventHandler::BTAudioCbk` | 功能未能确认；可见对 std::\_Rb\_tree\_header::\_Rb\_tree\_header、clear 的调用。 | 待确认 | — |
| [0x46bc0](0x46bc0.c) | `spbt::BlueToothServerToApplicationEventHandler::BTSppCbk` | 功能未能确认；可见对 std::\_Rb\_tree\_header::\_Rb\_tree\_header、clear 的调用。 | 待确认 | — |
| [0x46cf0](0x46cf0.c) | `spbt::BlueToothServerToApplicationEventHandler::BTHidCbk` | 功能未能确认；可见对 std::\_Rb\_tree\_header::\_Rb\_tree\_header、clear 的调用。 | 待确认 | — |
| [0x46e20](0x46e20.c) | `spbt::BlueToothServerToApplicationEventHandler::BTRfcommCbk` | 功能未能确认；可见对 std::\_Rb\_tree\_header::\_Rb\_tree\_header、clear 的调用。 | 待确认 | — |
| [0x46f50](0x46f50.c) | `spbt::BlueToothServerToApplicationEventHandler::BTGattCbk` | 功能未能确认；可见对 std::\_Rb\_tree\_header::\_Rb\_tree\_header、clear 的调用。 | 待确认 | — |
| [0x47080](0x47080.c) | `std::_Rb_tree<int,std::pair<int_const,android::sp<spbt::IBlueToothCallback>>,std::_Select1st<std::pair<int_const,android::sp<spbt::IBlueToothCallback>>>,std::less<int>,std::allocator<std::pair<int_const,android::sp<spbt::IBlueToothCallback>>>>::find` | \_Rb\_tree：查找指定内容。 | 已注释 | — |
| [0x470ac](0x470ac.c) | `spbt::BlueToothServerToApplicationEventHandler::releaseCallback` | 功能未能确认；可见对 find、\_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x47108](0x47108.c) | `spbt::BlueToothServerToApplicationEventHandler::findCallbackBpKey` | BlueToothServerToApplicationEventHandler：查找 CallbackBpKey。 | 已注释 | — |
| [0x47124](0x47124.c) | `spbt::BlueToothServerToApplicationEventHandler::establishCallback` | 功能未能确认；可见对 findCallbackBpKey、\_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x47178](0x47178.c) | `spbt::BlueToothServerToApplicationEventHandler::getCallbackBpByKey` | BlueToothServerToApplicationEventHandler：读取 CallbackBpByKey。 | 已注释 | — |
| [0x471a8](0x471a8.c) | `std::_Rb_tree<int,std::pair<int_const,int>,std::_Select1st<std::pair<int_const,int>>,std::less<int>,std::allocator<std::pair<int_const,int>>>::find` | \_Rb\_tree：查找指定内容。 | 已注释 | — |
| [0x471d2](0x471d2.c) | `std::_Rb_tree<int,std::pair<int_const,int>,std::_Select1st<std::pair<int_const,int>>,std::less<int>,std::allocator<std::pair<int_const,int>>>::_M_emplace_unique<std::pair<int,int>>` | 功能未能确认；可见对 std::\_Rb\_tree\_decrement、std::\_Rb\_tree\_insert\_and\_rebalance 的调用。 | 待确认 | — |
| [0x47268](0x47268.c) | `std::_Rb_tree<int,std::pair<int_const,int>,std::_Select1st<std::pair<int_const,int>>,std::less<int>,std::allocator<std::pair<int_const,int>>>::erase[abi:cxx11]` | 调用 operator\_delete 释放对象存储空间。 | 已注释 | — |
| [0x4728c](0x4728c.c) | `spbt::BlueToothServerToApplicationEventHandler::registerBTCallback` | BlueToothServerToApplicationEventHandler：注册 BTCallback。 | 已注释 | — |
| [0x472d6](0x472d6.c) | `spbt::BlueToothServerToApplicationEventHandler::unregisterBTCallback` | BlueToothServerToApplicationEventHandler：注销 BTCallback。 | 已注释 | — |
| [0x4731c](0x4731c.c) | `spbt::BlueToothCallBackHandle::BlueToothCallBackHandle` | 构造 BlueToothCallBackHandle 对象。 | 已注释 | — |
| [0x47390](0x47390.c) | `spbt::BlueToothCallBackHandle::~BlueToothCallBackHandle` | 析构 BlueToothCallBackHandle 对象。 | 已注释 | — |
| [0x473b4](0x473b4.c) | `spbt::BlueToothCallBackHandle::btAddrIsExistInVec` | 功能未能确认；可见逐字节比较两段内存的操作。 | 待确认 | — |
| [0x473d8](0x473d8.c) | `spbt::BlueToothCallBackHandle::deleteVecElementByBTAddr` | BlueToothCallBackHandle：删除 VecElementByBTAddr。 | 已注释 | — |
| [0x4740c](0x4740c.c) | `spbt::BlueToothCallBackHandle::setIsBtOffToTurnON` | BlueToothCallBackHandle：设置 IsBtOffToTurnON。 | 已注释 | — |
| [0x47440](0x47440.c) | `spbt::BlueToothCallBackHandle::btSrv_isRemoteDeviceAclConnected` | 功能未能确认；可见对 BlueToothSemWaitAndPost::BlueToothSemWaitAndPost、btAddrIsExistInVec 的调用。 | 待确认 | — |
| [0x47490](0x47490.c) | `spbt::BlueToothCallBackHandle::btSrv_getState` | 功能未能确认；可见对 BlueToothSemWaitAndPost::BlueToothSemWaitAndPost、BlueToothSemWaitAndPost 的调用。 | 待确认 | — |
| [0x474c8](0x474c8.c) | `spbt::BlueToothCallBackHandle::btSrv_getScanMode` | 功能未能确认；可见对 BlueToothSemWaitAndPost::BlueToothSemWaitAndPost、BlueToothSemWaitAndPost 的调用。 | 待确认 | — |
| [0x47500](0x47500.c) | `spbt::BlueToothCallBackHandle::btSrv_isDiscovering` | 功能未能确认；可见对 BlueToothSemWaitAndPost::BlueToothSemWaitAndPost、BlueToothSemWaitAndPost 的调用。 | 待确认 | — |
| [0x47538](0x47538.c) | `spbt::BlueToothCallBackHandle::btSrv_isBtOffToTurnON` | 功能未能确认；可见对 BlueToothSemWaitAndPost::BlueToothSemWaitAndPost、BlueToothSemWaitAndPost 的调用。 | 待确认 | — |
| [0x47570](0x47570.c) | `spbt::BlueToothCallBackHandle::setMicMuteStatus` | BlueToothCallBackHandle：设置 MicMuteStatus。 | 已注释 | — |
| [0x475a4](0x475a4.c) | `spbt::BlueToothCallBackHandle::getMicMuteStatus` | BlueToothCallBackHandle：读取 MicMuteStatus。 | 已注释 | — |
| [0x475dc](0x475dc.c) | `spbt::BlueToothCallBackHandle::BTServiceCbkHandle` | 功能未能确认；可见对 BlueToothSemWaitAndPost::BlueToothSemWaitAndPost、btAddrIsExistInVec 的调用。 | 待确认 | — |
| [0x476b0](0x476b0.c) | `spbt::BlueToothCallBackHandle::BTServiceCbk` | 功能未能确认；可见对 \_\_android\_log\_print、abort 的调用。 | 待确认 | unresolved 跳转目标未完全恢复（0x00047710） .text Thumb，入口 push.w {r0, r1, r4, r5, r6, r7, r8, lr}。核对间接跳转目标及返回寄存器 |
| [0x47730](0x47730.c) | `spbt::BTUTF8CharCheck::isUTF8_2_HEAD` | BTUTF8CharCheck：判断是否为 UTF8\_2\_HEAD。 | 已注释 | — |
| [0x47740](0x47740.c) | `spbt::BTUTF8CharCheck::isUTF8_3_HEAD` | BTUTF8CharCheck：判断是否为 UTF8\_3\_HEAD。 | 已注释 | — |
| [0x47750](0x47750.c) | `spbt::BTUTF8CharCheck::isUTF8_4_HEAD` | BTUTF8CharCheck：判断是否为 UTF8\_4\_HEAD。 | 已注释 | — |
| [0x47760](0x47760.c) | `spbt::BTUTF8CharCheck::checkLastUTF8HeadInChar` | BTUTF8CharCheck：检查 LastUTF8HeadInChar。 | 已注释 | — |
| [0x477f8](0x477f8.c) | `spbt::BTUTF8CharCheck::changeUTF8CharEndToValid` | 功能未能确认；可见对 checkLastUTF8HeadInChar、\_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x47890](0x47890.c) | `spbt::BTUTF8CharCheck::BTAudioCbk` | 功能未能确认；可见对 \_\_android\_log\_print、abort 的调用。 | 待确认 | unresolved 跳转目标未完全恢复（0x00047924） .text Thumb，入口 push.w {r0, r1, r2, r4, r5, r6, r7, r8, sb, sl, fp, lr}。核对间接跳转目标及返回寄存器 |
| [0x47b68](0x47b68.c) | `spbt::IBlueTooth::getInterfaceDescriptor` | IBlueTooth：读取 InterfaceDescriptor。 | 已注释 | — |
| [0x47b84](0x47b84.c) | `android::BpInterface<spbt::IBlueTooth>::onAsBinder` | BpInterface：处理 AsBinder 事件。 | 已注释 | — |
| [0x47b88](0x47b88.c) | `spbt::BpBlueTooth::bleStopAdv` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x47bc0](0x47bc0.c) | `spbt::BpBlueTooth::bleStartAdvScanResponse` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x47bf8](0x47bf8.c) | `spbt::BpBlueTooth::bleStartAdvEx` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x47c30](0x47c30.c) | `spbt::BpBlueTooth::bleStartAdv` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x47c68](0x47c68.c) | `spbt::BpBlueTooth::bleGetAdvPower` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x47ca0](0x47ca0.c) | `spbt::BpBlueTooth::bleSetParam` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x47cd8](0x47cd8.c) | `spbt::BpBlueTooth::bleDeinit` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |

<a id="range-1000"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x47d10](0x47d10.c) | `spbt::BpBlueTooth::bleInit` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x47d48](0x47d48.c) | `spbt::BpBlueTooth::bleGattMgr_server_send_response` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x47d80](0x47d80.c) | `spbt::BpBlueTooth::bleGattMgr_SetAdvertiseStop` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x47db8](0x47db8.c) | `spbt::BpBlueTooth::bleGattMgr_SetAdvertiseStart` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x47df0](0x47df0.c) | `spbt::BpBlueTooth::bleGattMgr_SetAdvertiseParam` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x47e28](0x47e28.c) | `spbt::BpBlueTooth::bleGattMgr_SetAdvertiseData` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x47e60](0x47e60.c) | `spbt::BpBlueTooth::bleGattMgr_SetEventMask` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x47e98](0x47e98.c) | `spbt::BpBlueTooth::bleGattMgr_addAllService` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x47ed0](0x47ed0.c) | `spbt::BpBlueTooth::bleGattMgr_addDescripService` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x47f08](0x47f08.c) | `spbt::BpBlueTooth::bleGattMgr_addCharacService` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x47f40](0x47f40.c) | `spbt::BpBlueTooth::bleGattMgr_addPrimaryService` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x47f78](0x47f78.c) | `spbt::BpBlueTooth::bleGattMgr_WriteData` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x47fb0](0x47fb0.c) | `spbt::BpBlueTooth::bleGattMgr_getConnectionState` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x47fe8](0x47fe8.c) | `spbt::BpBlueTooth::bleGattMgr_Disconnect` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x48020](0x48020.c) | `spbt::BpBlueTooth::bleGattMgr_Connect` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x48058](0x48058.c) | `spbt::BpBlueTooth::bleGattMgr_CancelDiscovery` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x48090](0x48090.c) | `spbt::BpBlueTooth::bleGattMgr_StartDiscovery` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x480c8](0x480c8.c) | `spbt::BpBlueTooth::bleGattMgr_unregGattUuid` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x48100](0x48100.c) | `spbt::BpBlueTooth::bleGattMgr_regGattUuid` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x48138](0x48138.c) | `spbt::BpBlueTooth::btRfcommMgr_sendData` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x48170](0x48170.c) | `spbt::BpBlueTooth::btRfcommMgr_disconnect` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x481a8](0x481a8.c) | `spbt::BpBlueTooth::btRfcommMgr_connect` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x481e0](0x481e0.c) | `spbt::BpBlueTooth::btRfcommMgr_getLocalProtocolVersion` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x48218](0x48218.c) | `spbt::BpBlueTooth::btRfcommMgr_disconnectReceiver` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x48250](0x48250.c) | `spbt::BpBlueTooth::btRfcommMgr_connectReceiver` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x48288](0x48288.c) | `spbt::BpBlueTooth::btRfcommMgr_unregService` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x482c0](0x482c0.c) | `spbt::BpBlueTooth::btRfcommMgr_regService` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x482f8](0x482f8.c) | `spbt::BpBlueTooth::btRfcommMgr_unbondCallBack` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x48330](0x48330.c) | `spbt::BpBlueTooth::btRfcommMgr_bondCallBack` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x48368](0x48368.c) | `spbt::BpBlueTooth::btHidMgr_sendHidData` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x483a0](0x483a0.c) | `spbt::BpBlueTooth::btHidMgr_unregDesc` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x483d8](0x483d8.c) | `spbt::BpBlueTooth::btHidMgr_regDesc_ex` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x48410](0x48410.c) | `spbt::BpBlueTooth::btHidMgr_regDesc` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x48448](0x48448.c) | `spbt::BpBlueTooth::btSppMgr_sendData` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x48480](0x48480.c) | `spbt::BpBlueTooth::btAudioMgr_SendCmd_setAbsoluteVolume` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x484b8](0x484b8.c) | `spbt::BpBlueTooth::btAudioMgr_SendCmd_getNowPlayingInfo` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x484f0](0x484f0.c) | `spbt::BpBlueTooth::btAudioMgr_SendCmd_doSearchSong` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x48528](0x48528.c) | `spbt::BpBlueTooth::btAudioMgr_SendCmd_doAddMediaToNowPlayingList` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x48560](0x48560.c) | `spbt::BpBlueTooth::btAudioMgr_SendCmd_doPlayMedia` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x48598](0x48598.c) | `spbt::BpBlueTooth::btAudioMgr_SendCmd_getFolderInfo` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x485d0](0x485d0.c) | `spbt::BpBlueTooth::btAudioMgr_SendCmd_doFolderDown` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x48608](0x48608.c) | `spbt::BpBlueTooth::btAudioMgr_SendCmd_doFolderUp` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x48640](0x48640.c) | `spbt::BpBlueTooth::btAudioMgr_SendCmd_setCurrentPlayer` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x48678](0x48678.c) | `spbt::BpBlueTooth::btAudioMgr_SendCmd_getPlayerInfo` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x486b0](0x486b0.c) | `spbt::BpBlueTooth::btAudioMgr_SendCmd_doPreviousGroup` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x486e8](0x486e8.c) | `spbt::BpBlueTooth::btAudioMgr_SendCmd_doNextGroup` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x48720](0x48720.c) | `spbt::BpBlueTooth::btAudioMgr_SendCmd_getAvrcpMusicInfo` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x48758](0x48758.c) | `spbt::BpBlueTooth::btAudioMgr_SendCmd_setAvrcpPlayerAppSettingValue` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x48790](0x48790.c) | `spbt::BpBlueTooth::btAudioMgr_SendCmd_getAvrcpPlayerAppSettingValue` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x487c8](0x487c8.c) | `spbt::BpBlueTooth::btAudioMgr_SendCmd_getAvrcpPlayStatus` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x48800](0x48800.c) | `spbt::BpBlueTooth::btAudioMgr_SendCmd_sendAvrcpPassThroughCommand` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x48838](0x48838.c) | `spbt::BpBlueTooth::btAudioMgr_setAVRCPCoverPath` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x48870](0x48870.c) | `spbt::BpBlueTooth::btAudioMgr_listPlayerSettingValidValues` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x488a8](0x488a8.c) | `spbt::BpBlueTooth::btAudioMgr_getAvrcpVersion` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x488e0](0x488e0.c) | `spbt::BpBlueTooth::btAudioMgr_isAvrcp14BrowsingChanelSupported` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x48918](0x48918.c) | `spbt::BpBlueTooth::btAudioMgr_getA2dpSampleRate` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x48950](0x48950.c) | `spbt::BpBlueTooth::btAudioMgr_isDeviceAudioOccupied` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x48988](0x48988.c) | `spbt::BpBlueTooth::btAudioMgr_getAudioStatus` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x489c0](0x489c0.c) | `spbt::BpBlueTooth::btAudioMgr_disallowAudioIn` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x489f8](0x489f8.c) | `spbt::BpBlueTooth::btAudioMgr_allowAudioIn` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x48a30](0x48a30.c) | `spbt::BpBlueTooth::btPhoneMgr_pbap_test_setFeature` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x48a68](0x48a68.c) | `spbt::BpBlueTooth::btPhoneMgr_pbap_test_getPhoneBook` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x48aa0](0x48aa0.c) | `spbt::BpBlueTooth::btPhoneMgr_pbap_test_disconnect` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x48ad8](0x48ad8.c) | `spbt::BpBlueTooth::btPhoneMgr_pbap_test_connect` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x48b10](0x48b10.c) | `spbt::BpBlueTooth::btPhoneMgr_pbap_test_deinit` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x48b48](0x48b48.c) | `spbt::BpBlueTooth::btPhoneMgr_pbap_test_init` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x48b80](0x48b80.c) | `spbt::BpBlueTooth::btPhoneMgr_BTPhonebook_pullVcardList` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x48bb8](0x48bb8.c) | `spbt::BpBlueTooth::btPhoneMgr_BTPhonebook_cancelReloadPhonebook` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x48bf0](0x48bf0.c) | `spbt::BpBlueTooth::btPhoneMgr_BTPhonebook_reloadPhonebookDataDirectly` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x48c28](0x48c28.c) | `spbt::BpBlueTooth::btPhoneMgr_BTPhonebook_loadHistoryLogData` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x48c60](0x48c60.c) | `spbt::BpBlueTooth::btPhoneMgr_BTPhone_getOutgoingCall` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x48c98](0x48c98.c) | `spbt::BpBlueTooth::btPhoneMgr_BTPhone_getIncomingCall` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x48cd0](0x48cd0.c) | `spbt::BpBlueTooth::btPhoneMgr_BTPhone_getHoldCall` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x48d08](0x48d08.c) | `spbt::BpBlueTooth::btPhoneMgr_BTPhone_getProgressingCall` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x48d40](0x48d40.c) | `spbt::BpBlueTooth::btPhoneMgr_BTPhone_toggleHandsfree` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x48d78](0x48d78.c) | `spbt::BpBlueTooth::btPhoneMgr_BTPhone_deactivateVoiceRecognition` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x48db0](0x48db0.c) | `spbt::BpBlueTooth::btPhoneMgr_BTPhone_activateVoiceRecognition` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x48de8](0x48de8.c) | `spbt::BpBlueTooth::btPhoneMgr_BTPhone_holdCall` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x48e20](0x48e20.c) | `spbt::BpBlueTooth::btPhoneMgr_BTPhone_hangupCall` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x48e58](0x48e58.c) | `spbt::BpBlueTooth::btPhoneMgr_BTPhone_rejectCall` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x48e90](0x48e90.c) | `spbt::BpBlueTooth::btPhoneMgr_BTPhone_acceptCall` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x48ec8](0x48ec8.c) | `spbt::BpBlueTooth::btPhoneMgr_BTPhone_PressDtmf` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x48f00](0x48f00.c) | `spbt::BpBlueTooth::btPhoneMgr_BTPhone_dial` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x48f38](0x48f38.c) | `spbt::BpBlueTooth::btPhoneMgr_BTPhone_getVRStatus` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x48f70](0x48f70.c) | `spbt::BpBlueTooth::btPhoneMgr_BTPhone_getScoSamplingRate` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x48fa8](0x48fa8.c) | `spbt::BpBlueTooth::btPhoneMgr_setSpkVol` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x48fe0](0x48fe0.c) | `spbt::BpBlueTooth::btPhoneMgr_setPlayRingtoneMode` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x49018](0x49018.c) | `spbt::BpBlueTooth::btPhoneMgr_clearRingtone` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x49050](0x49050.c) | `spbt::BpBlueTooth::btPhoneMgr_setRingtone` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x49088](0x49088.c) | `spbt::BpBlueTooth::btPhoneMgr_isMicMute` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x490c0](0x490c0.c) | `spbt::BpBlueTooth::btPhoneMgr_muteMic` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x490f8](0x490f8.c) | `spbt::BpBlueTooth::btPhoneMgr_disallowHfpAudio` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x49130](0x49130.c) | `spbt::BpBlueTooth::btPhoneMgr_allowHfpAudio` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x49168](0x49168.c) | `spbt::BpBlueTooth::btPhoneMgr_getOutgoingCallNum` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x491a0](0x491a0.c) | `spbt::BpBlueTooth::btPhoneMgr_getIncomingCallNum` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x491d8](0x491d8.c) | `spbt::BpBlueTooth::btPhoneMgr_getProgressCallPhone` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x49210](0x49210.c) | `spbt::BpBlueTooth::btPhoneMgr_getOutgoingCallPhone` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x49248](0x49248.c) | `spbt::BpBlueTooth::btPhoneMgr_getIncomingCallPhone` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x49280](0x49280.c) | `spbt::BpBlueTooth::btPhoneMgr_isHistoryDownloading` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x492b8](0x492b8.c) | `spbt::BpBlueTooth::btPhoneMgr_isPhonebookDownloading` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x492f0](0x492f0.c) | `spbt::BpBlueTooth::btPhoneMgr_isCallProgressing` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x49328](0x49328.c) | `spbt::BpBlueTooth::btSrvTest_pcDeinit` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x49360](0x49360.c) | `spbt::BpBlueTooth::btSrvTest_micLoopback` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x49398](0x49398.c) | `spbt::BpBlueTooth::btSrvTest_setPower` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x493d0](0x493d0.c) | `spbt::BpBlueTooth::btSrvTest_pcInit` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x49408](0x49408.c) | `spbt::BpBlueTooth::btSrvTest_setTxPowerLeavel` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x49440](0x49440.c) | `spbt::BpBlueTooth::btSrvTest_reset` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x49478](0x49478.c) | `spbt::BpBlueTooth::btSrvTest_vcoSwitchHop` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x494b0](0x494b0.c) | `spbt::BpBlueTooth::btSrvTest_setTxPackageType` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x494e8](0x494e8.c) | `spbt::BpBlueTooth::btSrvTest_sendPackagedCmd` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x49520](0x49520.c) | `spbt::BpBlueTooth::btSrvTest_setPattern` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x49558](0x49558.c) | `spbt::BpBlueTooth::btSrvTest_setTransMode` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x49590](0x49590.c) | `spbt::BpBlueTooth::btSrvTest_setEdrType` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x495c8](0x495c8.c) | `spbt::BpBlueTooth::btSrvTest_setHop` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x49600](0x49600.c) | `spbt::BpBlueTooth::btSrvTest_vcoInit` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x49638](0x49638.c) | `spbt::BpBlueTooth::btSrvTest_rxInit` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x49670](0x49670.c) | `spbt::BpBlueTooth::btSrvTest_txInit` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x496a8](0x496a8.c) | `spbt::BpBlueTooth::btSrv_GattSetEventMask` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x496e0](0x496e0.c) | `spbt::BpBlueTooth::btSrv_GattDisconnect` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x49718](0x49718.c) | `spbt::BpBlueTooth::btSrv_GattWriteData` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x49750](0x49750.c) | `spbt::BpBlueTooth::btSrv_GattaddAllService` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x49788](0x49788.c) | `spbt::BpBlueTooth::btSrv_GattaddDescripService` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x497c0](0x497c0.c) | `spbt::BpBlueTooth::btSrv_GattaddCharacService` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x497f8](0x497f8.c) | `spbt::BpBlueTooth::btSrv_GattaddPrimaryService` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x49830](0x49830.c) | `spbt::BpBlueTooth::btSrv_GattunregGattUuid` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x49868](0x49868.c) | `spbt::BpBlueTooth::btSrv_GattregGattUuid` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x498a0](0x498a0.c) | `spbt::BpBlueTooth::btSrv_getPhoneCurrentTime` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x498d8](0x498d8.c) | `spbt::BpBlueTooth::btSrv_getLocalOobData` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x49910](0x49910.c) | `spbt::BpBlueTooth::btSrv_unregSdpRfcommUuid` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x49948](0x49948.c) | `spbt::BpBlueTooth::btSrv_regSdpRfcommUuid` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x49980](0x49980.c) | `spbt::BpBlueTooth::btSrv_getVersion` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x499b8](0x499b8.c) | `spbt::BpBlueTooth::btSrv_getDeviceUuid` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x499f0](0x499f0.c) | `spbt::BpBlueTooth::btSrv_setLocalUuid` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x49a28](0x49a28.c) | `spbt::BpBlueTooth::btSrv_setDutMode` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x49a60](0x49a60.c) | `spbt::BpBlueTooth::btSrv_factoryReset` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x49a98](0x49a98.c) | `spbt::BpBlueTooth::btSrv_userReset` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x49ad0](0x49ad0.c) | `spbt::BpBlueTooth::btSrv_getDenyConnection` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x49b08](0x49b08.c) | `spbt::BpBlueTooth::btSrv_clearDenyConnection` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x49b40](0x49b40.c) | `spbt::BpBlueTooth::btSrv_setDenyConnection` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x49b78](0x49b78.c) | `spbt::BpBlueTooth::btSrv_getConnectionState` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x49bb0](0x49bb0.c) | `spbt::BpBlueTooth::btSrv_disconnect` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x49be8](0x49be8.c) | `spbt::BpBlueTooth::btSrv_connect` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x49c20](0x49c20.c) | `spbt::BpBlueTooth::btSrv_setPairMode` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x49c58](0x49c58.c) | `spbt::BpBlueTooth::btSrv_setPairingConfirmation` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x49c90](0x49c90.c) | `spbt::BpBlueTooth::btSrv_getLocalPin` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x49cc8](0x49cc8.c) | `spbt::BpBlueTooth::btSrv_setLocalPin` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x49d00](0x49d00.c) | `spbt::BpBlueTooth::btSrv_setPinReply` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x49d38](0x49d38.c) | `spbt::BpBlueTooth::btSrv_removeBond` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x49d70](0x49d70.c) | `spbt::BpBlueTooth::btSrv_isA2dpOutOn` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x49da8](0x49da8.c) | `spbt::BpBlueTooth::btSrv_isA2dpInOn` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x49de0](0x49de0.c) | `spbt::BpBlueTooth::btSrv_isScoAudioOn` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x49e18](0x49e18.c) | `spbt::BpBlueTooth::btSrv_setDiscoverableTimeout` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x49e50](0x49e50.c) | `spbt::BpBlueTooth::btSrv_getDiscoverableTimeout` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x49e88](0x49e88.c) | `spbt::BpBlueTooth::btSrv_disable` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x49ec0](0x49ec0.c) | `spbt::BpBlueTooth::btSrv_enable_ex` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x49ef8](0x49ef8.c) | `spbt::BpBlueTooth::btSrv_isBtOffToTurnON` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x49f30](0x49f30.c) | `spbt::BpBlueTooth::btSrv_enable` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x49f68](0x49f68.c) | `spbt::BpBlueTooth::btSrv_setLocalBtAddr` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x49fa0](0x49fa0.c) | `spbt::BpBlueTooth::btSrv_getLocalBtAddr` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x49fd8](0x49fd8.c) | `spbt::BpBlueTooth::btSrv_setLocalBtName` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x4a010](0x4a010.c) | `spbt::BpBlueTooth::btSrv_getLocalBtName` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x4a048](0x4a048.c) | `spbt::BpBlueTooth::btSrv_getDeviceState` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x4a080](0x4a080.c) | `spbt::BpBlueTooth::btSrv_setBondedDevice` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x4a0b8](0x4a0b8.c) | `spbt::BpBlueTooth::btSrv_getBondedDeviceByIndex` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x4a0f0](0x4a0f0.c) | `spbt::BpBlueTooth::btSrv_getBondedDevicesNum` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x4a128](0x4a128.c) | `spbt::BpBlueTooth::btSrv_createBond` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x4a160](0x4a160.c) | `spbt::BpBlueTooth::btSrv_getRemoteDeviceByIndex` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x4a198](0x4a198.c) | `spbt::BpBlueTooth::btSrv_getRemoteDevice` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x4a1d0](0x4a1d0.c) | `spbt::BpBlueTooth::btSrv_getRemoteDevicesNum` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x4a208](0x4a208.c) | `spbt::BpBlueTooth::btSrv_getState` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x4a240](0x4a240.c) | `spbt::BpBlueTooth::btSrv_startDiscovery` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x4a278](0x4a278.c) | `spbt::BpBlueTooth::btSrv_cancelDiscovery` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x4a2b0](0x4a2b0.c) | `spbt::BpBlueTooth::btSrv_isDiscovering` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x4a2e8](0x4a2e8.c) | `spbt::BpBlueTooth::btSrv_isRemoteDeviceAclConnected` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x4a320](0x4a320.c) | `spbt::BpBlueTooth::btSrv_isEnabled` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x4a358](0x4a358.c) | `spbt::BpBlueTooth::btSrv_getScanMode` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x4a390](0x4a390.c) | `spbt::BpBlueTooth::btSrv_setScanMode` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x4a3c8](0x4a3c8.c) | `spbt::BpBlueTooth::btSrv_stopDroppedAutoConnection` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x4a400](0x4a400.c) | `spbt::BpBlueTooth::btSrv_setDropAutoConnectionSwitch` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x4a438](0x4a438.c) | `spbt::BpBlueTooth::btSrv_startAutoConnectionAddr` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x4a470](0x4a470.c) | `spbt::BpBlueTooth::btSrv_stopAutoConnection` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x4a4a8](0x4a4a8.c) | `spbt::BpBlueTooth::btSrv_startAutoConnection` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x4a4e0](0x4a4e0.c) | `spbt::BpBlueTooth::btSrv_deinitBTService` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x4a518](0x4a518.c) | `spbt::BpBlueTooth::btSrv_initBTService` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x4a550](0x4a550.c) | `spbt::BpBlueTooth::releaseCallback` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x4a588](0x4a588.c) | `spbt::BpBlueTooth::establishCallback` | 功能未能确认；可见对 \_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x4a5c0](0x4a5c0.c) | `spbt::BpBlueTooth::unregisterBTCallback` | BpBlueTooth：注销 BTCallback。 | 已注释 | — |
| [0x4a5f8](0x4a5f8.c) | `spbt::BpBlueTooth::registerBTCallback` | BpBlueTooth：注册 BTCallback。 | 已注释 | — |
| [0x4a630](0x4a630.c) | `spbt::BTApplicationDeathRecipient::BTApplicationDeathRecipient` | 构造 BTApplicationDeathRecipient 对象。 | 已注释 | — |
| [0x4a694](0x4a694.c) | `spbt::BTApplicationDeathRecipient::BTApplicationDeathRecipient` | 构造 BTApplicationDeathRecipient 对象。 | 已注释 | — |
| [0x4a718](0x4a718.c) | `spbt::IBlueTooth::IBlueTooth` | 构造 IBlueTooth 对象。 | 已注释 | — |
| [0x4a734](0x4a734.c) | `spbt::IBlueTooth::IBlueTooth` | 构造 IBlueTooth 对象。 | 已注释 | — |
| [0x4a7b4](0x4a7b4.c) | `spbt::IBlueTooth::~IBlueTooth` | 析构 IBlueTooth 对象。 | 已注释 | — |
| [0x4a834](0x4a834.c) | `android::BpInterface<spbt::IBlueTooth>::~BpInterface` | 析构 BpInterface 对象。 | 已注释 | — |
| [0x4a83c](0x4a83c.c) | `android::BpInterface<spbt::IBlueTooth>::~BpInterface` | 析构 BpInterface 对象。 | 已注释 | — |
| [0x4a844](0x4a844.c) | `android::BpInterface<spbt::IBlueTooth>::~BpInterface` | 析构 BpInterface 对象。 | 已注释 | — |
| [0x4a854](0x4a854.c) | `android::BpInterface<spbt::IBlueTooth>::~BpInterface` | 析构 BpInterface 对象。 | 已注释 | — |
| [0x4a85a](0x4a85a.c) | `android::BpInterface<spbt::IBlueTooth>::~BpInterface` | 析构 BpInterface 对象。 | 已注释 | — |
| [0x4a86e](0x4a86e.c) | `android::BpInterface<spbt::IBlueTooth>::~BpInterface` | 析构 BpInterface 对象。 | 已注释 | — |
| [0x4a87e](0x4a87e.c) | `android::BpInterface<spbt::IBlueTooth>::~BpInterface` | 析构 BpInterface 对象。 | 已注释 | — |
| [0x4a884](0x4a884.c) | `spbt::IBlueTooth::~IBlueTooth` | 析构 IBlueTooth 对象。 | 已注释 | — |
| [0x4a88c](0x4a88c.c) | `spbt::IBlueTooth::~IBlueTooth` | 析构 IBlueTooth 对象。 | 已注释 | — |
| [0x4a89e](0x4a89e.c) | `spbt::IBlueTooth::~IBlueTooth` | 析构 IBlueTooth 对象。 | 已注释 | — |
| [0x4a8b2](0x4a8b2.c) | `spbt::IBlueTooth::~IBlueTooth` | 析构 IBlueTooth 对象。 | 已注释 | — |
| [0x4a8c4](0x4a8c4.c) | `spbt::BnBlueTooth::releaseBTPhoneHistoryRecordBuffer` | 功能未能确认；可见对 operator\_delete\_\_ 的调用。 | 待确认 | — |
| [0x4a8f0](0x4a8f0.c) | `spbt::BnBlueTooth::addBTPhoneHistoryRecordIndex` | BnBlueTooth：添加 BTPhoneHistoryRecordIndex。 | 已注释 | — |
| [0x4a908](0x4a908.c) | `spbt::BnBlueTooth::getBTPhoneHistoryRecordIndex` | BnBlueTooth：读取 BTPhoneHistoryRecordIndex。 | 已注释 | — |
| [0x4a91c](0x4a91c.c) | `android::BnInterface<spbt::IBlueTooth>::BnInterface` | 构造 BnInterface 对象。 | 已注释 | — |
| [0x4a958](0x4a958.c) | `android::BnInterface<spbt::IBlueTooth>::BnInterface` | 构造 BnInterface 对象。 | 已注释 | — |
| [0x4a9a8](0x4a9a8.c) | `spbt::BpBlueToothCallbackImpl::BpBlueToothCallbackImpl` | 构造 BpBlueToothCallbackImpl 对象。 | 已注释 | — |
| [0x4a9fc](0x4a9fc.c) | `spbt::BpBlueToothCallbackImpl::BpBlueToothCallbackImpl` | 构造 BpBlueToothCallbackImpl 对象。 | 已注释 | — |
| [0x4aa1c](0x4aa1c.c) | `android::wp<android::IBinder::DeathRecipient>::wp<spbt::BTApplicationDeathRecipient>` | 构造 wp 对象。 | 已注释 | — |
| [0x4aa3e](0x4aa3e.c) | `android::wp<android::IBinder::DeathRecipient>::~wp` | 析构 wp 对象。 | 已注释 | — |
| [0x4ab14](0x4ab14.c) | `spbt::BTApplicationDeathRecipient::~BTApplicationDeathRecipient` | 析构 BTApplicationDeathRecipient 对象。 | 已注释 | — |
| [0x4ab1c](0x4ab1c.c) | `spbt::BTApplicationDeathRecipient::~BTApplicationDeathRecipient` | 析构 BTApplicationDeathRecipient 对象。 | 已注释 | — |
| [0x4ab24](0x4ab24.c) | `spbt::BTApplicationDeathRecipient::~BTApplicationDeathRecipient` | 析构 BTApplicationDeathRecipient 对象。 | 已注释 | — |
| [0x4ab34](0x4ab34.c) | `spbt::BTApplicationDeathRecipient::~BTApplicationDeathRecipient` | 析构 BTApplicationDeathRecipient 对象。 | 已注释 | — |
| [0x4ab48](0x4ab48.c) | `spbt::BTApplicationDeathRecipient::~BTApplicationDeathRecipient` | 析构 BTApplicationDeathRecipient 对象。 | 已注释 | — |
| [0x4ab58](0x4ab58.c) | `android::BpInterface<spbt::IBlueTooth>::BpInterface` | 构造 BpInterface 对象。 | 已注释 | — |
| [0x4ab98](0x4ab98.c) | `spbt::BpBlueTooth::BpBlueTooth` | 构造 BpBlueTooth 对象。 | 已注释 | — |
| [0x4abec](0x4abec.c) | `spbt::BpBlueTooth::BpBlueTooth` | 构造 BpBlueTooth 对象。 | 已注释 | — |
| [0x4ac0c](0x4ac0c.c) | `android::BpInterface<spbt::IBlueTooth>::BpInterface` | 构造 BpInterface 对象。 | 已注释 | — |
| [0x4ac60](0x4ac60.c) | `spbt::IBlueTooth::asInterface` | 功能未能确认；可见对 android::RefBase::incStrong、android::RefBase::decStrong 的调用。 | 待确认 | — |
| [0x4ad28](0x4ad28.c) | `android::sp<android::IBinder>::~sp` | 析构 sp 对象。 | 已注释 | — |
| [0x4ad42](0x4ad42.c) | `android::sp<spbt::BpBlueToothCallbackImpl>::~sp` | 析构 sp 对象。 | 已注释 | — |
| [0x4ad5c](0x4ad5c.c) | `android::sp<spbt::BTApplicationDeathRecipient>::~sp` | 析构 sp 对象。 | 已注释 | — |
| [0x4ad76](0x4ad76.c) | `android::sp<spbt::BTApplicationDeathRecipient>::sp` | 构造 sp 对象。 | 已注释 | — |
| [0x4ad92](0x4ad92.c) | `android::sp<android::IBinder::DeathRecipient>::~sp` | 析构 sp 对象。 | 已注释 | — |
| [0x4adac](0x4adac.c) | `android::sp<spbt::IBlueToothDataReceiver>::~sp` | 析构 sp 对象。 | 已注释 | — |
| [0x4aea4](0x4aea4.c) | `spbt::BnBlueTooth::BnBlueTooth` | 构造 BnBlueTooth 对象。 | 已注释 | — |
| [0x4aeac](0x4aeac.c) | `spbt::BnBlueTooth::BnBlueTooth` | 构造 BnBlueTooth 对象。 | 已注释 | — |
| [0x4aeb4](0x4aeb4.c) | `std::_Rb_tree<unsigned_int,std::pair<unsigned_int_const,android::sp<spbt::BTApplicationDeathRecipient>>,std::_Select1st<std::pair<unsigned_int_const,android::sp<spbt::BTApplicationDeathRecipient>>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,android::sp<spbt::BTApplicationDeathRecipient>>>>::_M_insert_unique<std::pair<unsigned_int_const,android::sp<spbt::BTApplicationDeathRecipient>>>` | 功能未能确认；可见对 std::\_Rb\_tree\_decrement、sp 的调用。 | 待确认 | — |
| [0x4af66](0x4af66.c) | `std::_Rb_tree<unsigned_int,std::pair<unsigned_int_const,android::sp<spbt::BTApplicationDeathRecipient>>,std::_Select1st<std::pair<unsigned_int_const,android::sp<spbt::BTApplicationDeathRecipient>>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,android::sp<spbt::BTApplicationDeathRecipient>>>>::erase` | \_Rb\_tree：移除指定元素。 | 已注释 | — |
| [0x4b014](0x4b014.c) | `spbt::BnBlueTooth::onTransact` | BnBlueTooth：处理 Transact 事件。 | 已注释 | — |
| [0x4d87c](0x4d87c.c) | `spbt::BnBlueTooth::onTransact` | BnBlueTooth：处理 Transact 事件。 | 已注释 | — |
| [0x4d884](0x4d884.c) | `spbt::BTApplicationDeathRecipient::binderDied` | 功能未能确认；可见对 \_\_android\_log\_print、sp 的调用。 | 待确认 | — |
| [0x4d974](0x4d974.c) | `spbt::BpBlueTooth::~BpBlueTooth` | 析构 BpBlueTooth 对象。 | 已注释 | — |
| [0x4d97c](0x4d97c.c) | `spbt::BpBlueTooth::~BpBlueTooth` | 析构 BpBlueTooth 对象。 | 已注释 | — |
| [0x4d982](0x4d982.c) | `spbt::BpBlueTooth::~BpBlueTooth` | 析构 BpBlueTooth 对象。 | 已注释 | — |
| [0x4d992](0x4d992.c) | `spbt::BpBlueTooth::~BpBlueTooth` | 析构 BpBlueTooth 对象。 | 已注释 | — |
| [0x4d9a6](0x4d9a6.c) | `spbt::BpBlueTooth::~BpBlueTooth` | 析构 BpBlueTooth 对象。 | 已注释 | — |
| [0x4d9ac](0x4d9ac.c) | `spbt::BpBlueTooth::~BpBlueTooth` | 析构 BpBlueTooth 对象。 | 已注释 | — |
| [0x4d9bc](0x4d9bc.c) | `spbt::BpBlueTooth::~BpBlueTooth` | 析构 BpBlueTooth 对象。 | 已注释 | — |
| [0x4d9c4](0x4d9c4.c) | `spbt::BlueToothDataReceiverItf::processRfcommData` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x4d9c6](0x4d9c6.c) | `spbt::BlueToothDataReceiverItf::processRfcommConnect` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x4d9c8](0x4d9c8.c) | `spbt::BlueToothDataReceiverItf::processRfcommDisconnect` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x4d9cc](0x4d9cc.c) | `spbt::BlueToothDataReceiverItf::~BlueToothDataReceiverItf` | 析构 BlueToothDataReceiverItf 对象。 | 已注释 | — |
| [0x4d9f4](0x4d9f4.c) | `spbt::BlueToothDataReceiverItf::~BlueToothDataReceiverItf` | 析构 BlueToothDataReceiverItf 对象。 | 已注释 | — |
| [0x4da04](0x4da04.c) | `spbt::BlueToothDataReceiverItf::~BlueToothDataReceiverItf` | 析构 BlueToothDataReceiverItf 对象。 | 已注释 | — |
| [0x4da18](0x4da18.c) | `spbt::BlueToothDataReceiverItf::~BlueToothDataReceiverItf` | 析构 BlueToothDataReceiverItf 对象。 | 已注释 | — |
| [0x4da28](0x4da28.c) | `spbt::BlueToothRfcommDataReceiver::processRfcommData` | 功能未能确认；可见对 \_\_dynamic\_cast、\_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x4da94](0x4da94.c) | `spbt::BlueToothRfcommDataReceiver::processRfcommConnect` | 功能未能确认；可见对 \_\_dynamic\_cast、\_\_android\_log\_print 的调用。 | 待确认 | unresolved 跳转目标未完全恢复（0x0004db00） .text Thumb，入口 push {r0, r1, r2, r3, r4, r5, r6, lr}。核对间接跳转目标及返回寄存器 |
| [0x4db28](0x4db28.c) | `spbt::BlueToothRfcommDataReceiver::processRfcommDisconnect` | 功能未能确认；可见对 \_\_dynamic\_cast、\_\_android\_log\_print 的调用。 | 待确认 | unresolved 跳转目标未完全恢复（0x0004db94） .text Thumb，入口 push {r0, r1, r2, r3, r4, r5, r6, lr}。核对间接跳转目标及返回寄存器 |
| [0x4dc00](0x4dc00.c) | `spbt::BlueToothDataReceiverItf::~BlueToothDataReceiverItf` | 析构 BlueToothDataReceiverItf 对象。 | 已注释 | — |
| [0x4dc08](0x4dc08.c) | `spbt::BlueToothRfcommDataReceiver::BlueToothRfcommDataReceiver` | 构造 BlueToothRfcommDataReceiver 对象。 | 已注释 | — |
| [0x4dc2c](0x4dc2c.c) | `spbt::BlueToothRfcommDataReceiver::BlueToothRfcommDataReceiver` | 构造 BlueToothRfcommDataReceiver 对象。 | 已注释 | — |
| [0x4dcb4](0x4dcb4.c) | `spbt::BlueToothRfcommDataReceiver::~BlueToothRfcommDataReceiver` | 析构 BlueToothRfcommDataReceiver 对象。 | 已注释 | — |
| [0x4dcbc](0x4dcbc.c) | `spbt::BlueToothRfcommDataReceiver::~BlueToothRfcommDataReceiver` | 析构 BlueToothRfcommDataReceiver 对象。 | 已注释 | — |
| [0x4dcce](0x4dcce.c) | `spbt::BlueToothRfcommDataReceiver::~BlueToothRfcommDataReceiver` | 析构 BlueToothRfcommDataReceiver 对象。 | 已注释 | — |
| [0x4dce2](0x4dce2.c) | `spbt::BlueToothRfcommDataReceiver::~BlueToothRfcommDataReceiver` | 析构 BlueToothRfcommDataReceiver 对象。 | 已注释 | — |
| [0x4dcf4](0x4dcf4.c) | `spbt::BlueToothRfcommDataReceiver::~BlueToothRfcommDataReceiver` | 析构 BlueToothRfcommDataReceiver 对象。 | 已注释 | — |
| [0x4dcfc](0x4dcfc.c) | `spbt::BlueToothDataReceiverServer::disconnectRfcommReceiver` | 通过表中偏移 0x2a0 处的函数指针转发调用。 | 已注释 | unresolved 跳转目标未完全恢复（0x0004dd04） .text Thumb，入口 ldr r0, \[r0, #4\]。核对间接跳转目标及返回寄存器 |
| [0x4dd06](0x4dd06.c) | `android::sp<spbt::IBlueTooth>::~sp` | 析构 sp 对象。 | 已注释 | — |
| [0x4dd6c](0x4dd6c.c) | `spbt::BlueToothDataReceiverServer::~BlueToothDataReceiverServer` | 析构 BlueToothDataReceiverServer 对象。 | 已注释 | — |
| [0x4dd74](0x4dd74.c) | `spbt::BlueToothDataReceiverServer::~BlueToothDataReceiverServer` | 析构 BlueToothDataReceiverServer 对象。 | 已注释 | — |
| [0x4dd7c](0x4dd7c.c) | `spbt::BlueToothDataReceiverServer::~BlueToothDataReceiverServer` | 析构 BlueToothDataReceiverServer 对象。 | 已注释 | — |
| [0x4dd8e](0x4dd8e.c) | `spbt::BlueToothDataReceiverServer::~BlueToothDataReceiverServer` | 析构 BlueToothDataReceiverServer 对象。 | 已注释 | — |
| [0x4dda2](0x4dda2.c) | `spbt::BlueToothDataReceiverServer::~BlueToothDataReceiverServer` | 析构 BlueToothDataReceiverServer 对象。 | 已注释 | — |
| [0x4ddb4](0x4ddb4.c) | `android::sp<android::IServiceManager>::~sp` | 析构 sp 对象。 | 已注释 | — |
| [0x4ddd0](0x4ddd0.c) | `spbt::BlueToothDataReceiverServer::connectBlueToothService` | 功能未能确认；可见对 android::defaultServiceManager、android::String16::String16 的调用。 | 待确认 | — |
| [0x4df28](0x4df28.c) | `spbt::BlueToothDataReceiverServer::BlueToothDataReceiverServer` | 构造 BlueToothDataReceiverServer 对象。 | 已注释 | — |
| [0x4df70](0x4df70.c) | `spbt::BlueToothDataReceiverServer::BlueToothDataReceiverServer` | 构造 BlueToothDataReceiverServer 对象。 | 已注释 | — |
| [0x4df98](0x4df98.c) | `android::sp<spbt::BlueToothRfcommDataReceiver>::~sp` | 析构 sp 对象。 | 已注释 | — |
| [0x4dfb2](0x4dfb2.c) | `android::sp<spbt::BnBlueToothDataReceiver>::~sp` | 析构 sp 对象。 | 已注释 | — |
| [0x4dfcc](0x4dfcc.c) | `spbt::BlueToothDataReceiverServer::connectRfcommReceiver` | 功能未能确认；可见对 BlueToothRfcommDataReceiver::BlueToothRfcommDataReceiver、android::RefBase::incStrong 的调用。 | 待确认 | — |
| [0x4e0b8](0x4e0b8.c) | `FUN_0004e0b8` | 功能未能确认；可见对 android::RefBase::incStrong、android::RefBase::decStrong 的调用。 | 待确认 | — |
| [0x4e0e6](0x4e0e6.c) | `FUN_0004e0e6` | 功能未能确认；可见对 android::RefBase::incStrong、android::RefBase::decStrong 的调用。 | 待确认 | — |
| [0x4e114](0x4e114.c) | `FUN_0004e114` | 功能未能确认；可见对 android::RefBase::incStrong、android::RefBase::decStrong 的调用。 | 待确认 | — |
| [0x4e142](0x4e142.c) | `FUN_0004e142` | 功能未能确认；可见对 android::RefBase::incStrong、android::RefBase::decStrong 的调用。 | 待确认 | — |
| [0x4e170](0x4e170.c) | `spbt::ChannelUnit::setPort` | ChannelUnit：设置 Port。 | 已注释 | — |
| [0x4e174](0x4e174.c) | `spbt::ChannelUnit::clearPort` | ChannelUnit：清除 Port。 | 已注释 | — |
| [0x4e17a](0x4e17a.c) | `spbt::ChannelUnit::operator==` | ChannelUnit：比较两个值是否相等。 | 已注释 | — |
| [0x4e18c](0x4e18c.c) | `spbt::ChannelUnit::operator==` | ChannelUnit：比较两个值是否相等。 | 已注释 | — |
| [0x4e196](0x4e196.c) | `spbt::BluetoothDataReceiverClient::isAllocateChannel` | BluetoothDataReceiverClient：判断是否为 AllocateChannel。 | 已注释 | — |
| [0x4e1b6](0x4e1b6.c) | `android::sp<spbt::BlueToothDataReceiverDeath>::~sp` | 析构 sp 对象。 | 已注释 | — |
| [0x4e1d0](0x4e1d0.c) | `spbt::ChannelUnit::ChannelUnit` | 构造 ChannelUnit 对象。 | 已注释 | — |
| [0x4e304](0x4e304.c) | `spbt::ChannelUnit::~ChannelUnit` | 析构 ChannelUnit 对象。 | 已注释 | — |
| [0x4e30c](0x4e30c.c) | `spbt::ChannelUnit::~ChannelUnit` | 析构 ChannelUnit 对象。 | 已注释 | — |
| [0x4e314](0x4e314.c) | `spbt::ChannelUnit::~ChannelUnit` | 析构 ChannelUnit 对象。 | 已注释 | — |
| [0x4e326](0x4e326.c) | `spbt::ChannelUnit::~ChannelUnit` | 析构 ChannelUnit 对象。 | 已注释 | — |
| [0x4e33a](0x4e33a.c) | `spbt::ChannelUnit::~ChannelUnit` | 析构 ChannelUnit 对象。 | 已注释 | — |
| [0x4e34c](0x4e34c.c) | `spbt::ChannelUnit::ChannelUnit` | 构造 ChannelUnit 对象。 | 已注释 | — |
| [0x4e3b4](0x4e3b4.c) | `android::sp<spbt::IBlueToothDataReceiver>::sp` | 构造 sp 对象。 | 已注释 | — |
| [0x4e3d0](0x4e3d0.c) | `spbt::ChannelUnit::getDataReceiver` | 功能未能确认；可见对 sp 的调用。 | 待确认 | — |
| [0x4e3de](0x4e3de.c) | `spbt::ChannelUnit::operator==` | ChannelUnit：比较两个值是否相等。 | 已注释 | — |
| [0x4e41e](0x4e41e.c) | `android::sp<spbt::ChannelUnit>::~sp` | 析构 sp 对象。 | 已注释 | — |
| [0x4e438](0x4e438.c) | `spbt::BlueToothDataReceiverDeath::BlueToothDataReceiverDeath` | 构造 BlueToothDataReceiverDeath 对象。 | 已注释 | — |
| [0x4e4b8](0x4e4b8.c) | `spbt::BlueToothDataReceiverDeath::BlueToothDataReceiverDeath` | 构造 BlueToothDataReceiverDeath 对象。 | 已注释 | — |
| [0x4e51a](0x4e51a.c) | `android::sp<spbt::ChannelUnit>::sp` | 构造 sp 对象。 | 已注释 | — |
| [0x4e536](0x4e536.c) | `spbt::BluetoothDataReceiverClient::findChannel` | BluetoothDataReceiverClient：查找 Channel。 | 已注释 | — |
| [0x4e568](0x4e568.c) | `spbt::BluetoothDataReceiverClient::bondPortToChannel` | 功能未能确认；可见对 findChannel、sp 的调用。 | 待确认 | — |
| [0x4e5e0](0x4e5e0.c) | `spbt::BluetoothDataReceiverClient::getDataReceiver` | BluetoothDataReceiverClient：读取 DataReceiver。 | 已注释 | — |
| [0x4e62c](0x4e62c.c) | `spbt::BluetoothDataReceiverClient::findChannel` | BluetoothDataReceiverClient：查找 Channel。 | 已注释 | — |
| [0x4e660](0x4e660.c) | `spbt::BluetoothDataReceiverClient::unBondPortToChannel` | 功能未能确认；可见对 findChannel、sp 的调用。 | 待确认 | — |
| [0x4e6d0](0x4e6d0.c) | `spbt::BluetoothDataReceiverClient::getDataReceiver` | BluetoothDataReceiverClient：读取 DataReceiver。 | 已注释 | — |
| [0x4e71c](0x4e71c.c) | `spbt::BluetoothDataReceiverClient::findChannel` | BluetoothDataReceiverClient：查找 Channel。 | 已注释 | — |
| [0x4e778](0x4e778.c) | `spbt::BluetoothDataReceiverClient::allocateChannel` | 功能未能确认；可见对 android::RefBase::incStrong、isAllocateChannel 的调用。 | 待确认 | — |
| [0x4e910](0x4e910.c) | `std::__cxx11::list<android::sp<spbt::ChannelUnit>,std::allocator<android::sp<spbt::ChannelUnit>>>::erase` | list：移除指定元素。 | 已注释 | — |
| [0x4e934](0x4e934.c) | `spbt::BluetoothDataReceiverClient::freeChannel` | 功能未能确认；可见对 android::RefBase::decStrong、erase 的调用。 | 待确认 | — |
| [0x4e998](0x4e998.c) | `spbt::BluetoothDataReceiverClient::freeChannel` | 功能未能确认；可见对 sp、android::RefBase::decStrong 的调用。 | 待确认 | — |
| [0x4ea24](0x4ea24.c) | `spbt::BlueToothDataReceiverDeath::binderDied` | 功能未能确认；可见对 \_\_android\_log\_print、android::RefBase::weakref\_type::attemptIncStrong 的调用。 | 待确认 | — |
| [0x4eb3c](0x4eb3c.c) | `android::wp<android::IBinder::DeathRecipient>::wp<spbt::BlueToothDataReceiverDeath>` | 构造 wp 对象。 | 已注释 | — |
| [0x4ec74](0x4ec74.c) | `spbt::BlueToothDataReceiverDeath::~BlueToothDataReceiverDeath` | 析构 BlueToothDataReceiverDeath 对象。 | 已注释 | — |
| [0x4ec7c](0x4ec7c.c) | `spbt::BlueToothDataReceiverDeath::~BlueToothDataReceiverDeath` | 析构 BlueToothDataReceiverDeath 对象。 | 已注释 | — |
| [0x4ec84](0x4ec84.c) | `spbt::BlueToothDataReceiverDeath::~BlueToothDataReceiverDeath` | 析构 BlueToothDataReceiverDeath 对象。 | 已注释 | — |
| [0x4ec96](0x4ec96.c) | `spbt::BlueToothDataReceiverDeath::~BlueToothDataReceiverDeath` | 析构 BlueToothDataReceiverDeath 对象。 | 已注释 | — |
| [0x4ecaa](0x4ecaa.c) | `spbt::BlueToothDataReceiverDeath::~BlueToothDataReceiverDeath` | 析构 BlueToothDataReceiverDeath 对象。 | 已注释 | — |
| [0x4ecbc](0x4ecbc.c) | `std::__cxx11::_List_base<android::sp<spbt::ChannelUnit>,std::allocator<android::sp<spbt::ChannelUnit>>>::_M_clear` | 功能未能确认；可见对 sp 的调用。 | 待确认 | — |
| [0x4ecdc](0x4ecdc.c) | `spbt::BluetoothDataReceiverClient::BluetoothDataReceiverClient` | 构造 BluetoothDataReceiverClient 对象。 | 已注释 | — |
| [0x4edb8](0x4edb8.c) | `spbt::BluetoothDataReceiverClient::~BluetoothDataReceiverClient` | 析构 BluetoothDataReceiverClient 对象。 | 已注释 | — |
| [0x4edc0](0x4edc0.c) | `spbt::BluetoothDataReceiverClient::~BluetoothDataReceiverClient` | 析构 BluetoothDataReceiverClient 对象。 | 已注释 | — |
| [0x4edc8](0x4edc8.c) | `spbt::BluetoothDataReceiverClient::~BluetoothDataReceiverClient` | 析构 BluetoothDataReceiverClient 对象。 | 已注释 | — |
| [0x4edda](0x4edda.c) | `spbt::BluetoothDataReceiverClient::~BluetoothDataReceiverClient` | 析构 BluetoothDataReceiverClient 对象。 | 已注释 | — |
| [0x4edee](0x4edee.c) | `spbt::BluetoothDataReceiverClient::~BluetoothDataReceiverClient` | 析构 BluetoothDataReceiverClient 对象。 | 已注释 | — |
| [0x4ee00](0x4ee00.c) | `spbt::BluetoothDataReceiverClient::BluetoothDataReceiverClient` | 构造 BluetoothDataReceiverClient 对象。 | 已注释 | — |
| [0x4ee50](0x4ee50.c) | `_DT_FINI` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
