<!-- index_readmes.py -->

# libbt936module.so · ARM:LE:32:v8 · a7d8397efe98 函数索引

[上级组件](../README.md) · [机器索引](../decompile-index.json)

正文 334 · 未确认 61 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 1 · 已解释 0 · 剩余疑点 1

建议从 0x1675c → 0x16760 → 0x1678c 读起。地址与名称来自索引，功能来自正文首行，已注释仍可能是推断。

用 `rg -n "待确认|截断|只读候选|unresolved|partial|conditional" README.md` 筛选疑点，按地址查找原文。

[0x15e30–0x1d3b8](#range-0)

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x15e30](0x15e30.c) | `_DT_INIT` | 将调用转交给 entry。 | 已注释 | — |
| [0x15e50](0x15e50.c) | `BT936Plugin::getBT936Module` | 通过过程链接表转发对 BT936Plugin::getBT936Module 的调用。 | 已注释 | — |
| [0x15e5c](0x15e5c.c) | `__gnu_cxx::__stoa<long,int,char,int>(long(*)(char_const*,char**,int),char_const*,char_const*,unsigned_int*,int)::_Save_errno::~_Save_errno` | 经 GOT 槽 0x32010 转发到 字符串转数值的内部包装，本件的实现位于 0x1685e，实际绑定由动态链接器决定。 | 已确认（静态） | — |
| [0x15e68](0x15e68.c) | `<EXTERNAL>::BT936Control::getThreadRun` | 通过过程链接表转发对 BT936Control::getThreadRun 的调用。 | 已注释 | — |
| [0x15e74](0x15e74.c) | `<EXTERNAL>::std::__cxx11::string::_M_dispose` | 通过过程链接表转发对 std::\_\_cxx11::string::\_M\_dispose 的调用。 | 已注释 | — |
| [0x15e80](0x15e80.c) | `<EXTERNAL>::QString::indexOf` | 通过过程链接表转发对 QString::indexOf 的调用。 | 已注释 | — |
| [0x15e8c](0x15e8c.c) | `BT936Module::responseDeviceAddrName` | 通过过程链接表转发对 BT936Module::responseDeviceAddrName 的调用。 | 已注释 | — |
| [0x15e98](0x15e98.c) | `<EXTERNAL>::std::__cxx11::string::find` | 通过过程链接表转发对 std::\_\_cxx11::string::find 的调用。 | 已注释 | — |
| [0x15ea8](0x15ea8.c) | `<EXTERNAL>::QMetaObject::activate` | 通过过程链接表转发对 QMetaObject::activate 的调用。 | 已注释 | — |
| [0x15eb4](0x15eb4.c) | `BT936Module::bt936CallBackPIN` | 通过过程链接表转发对 BT936Module::bt936CallBackPIN 的调用。 | 已注释 | — |
| [0x15ec0](0x15ec0.c) | `BT936Module::version_parse` | 通过过程链接表转发对 BT936Module::version\_parse 的调用。 | 已注释 | — |
| [0x15ecc](0x15ecc.c) | `BT936Module::bt936CallBackError` | 通过过程链接表转发对 BT936Module::bt936CallBackError 的调用。 | 已注释 | — |
| [0x15ed8](0x15ed8.c) | `BT936Module::responseATEMode` | 通过过程链接表转发对 BT936Module::responseATEMode 的调用。 | 已注释 | — |
| [0x15ee4](0x15ee4.c) | `BT936Module::responseEnableStatus` | 通过过程链接表转发对 BT936Module::responseEnableStatus 的调用。 | 已注释 | — |
| [0x15ef0](0x15ef0.c) | `<EXTERNAL>::QtSharedPointer::ExternalRefCountData::setQObjectShared` | 通过过程链接表转发对 QtSharedPointer::ExternalRefCountData::setQObjectShared 的调用。 | 已注释 | — |
| [0x15efc](0x15efc.c) | `BT936Module::bt936CallBackHFPStatus` | 通过过程链接表转发对 BT936Module::bt936CallBackHFPStatus 的调用。 | 已注释 | — |
| [0x15f08](0x15f08.c) | `BT936Module::bt936CallBackScan` | 通过过程链接表转发对 BT936Module::bt936CallBackScan 的调用。 | 已注释 | — |
| [0x15f14](0x15f14.c) | `<EXTERNAL>::strtol` | 通过过程链接表转发对 strtol 的调用。 | 已注释 | — |
| [0x15f20](0x15f20.c) | `BT936Module::bt936CallBackBatteryStatus` | 通过过程链接表转发对 BT936Module::bt936CallBackBatteryStatus 的调用。 | 已注释 | — |
| [0x15f2c](0x15f2c.c) | `<EXTERNAL>::BT936Control::getInstance` | 通过过程链接表转发对 BT936Control::getInstance 的调用。 | 已注释 | — |
| [0x15f38](0x15f38.c) | `<EXTERNAL>::QObject::qt_metacall` | 通过过程链接表转发对 QObject::qt\_metacall 的调用。 | 已注释 | — |
| [0x15f3c](0x15f3c.c) | `<EXTERNAL>::QObject::qt_metacall` | 通过过程链接表转发对 QObject::qt\_metacall 的调用。 | 已注释 | — |
| [0x15f48](0x15f48.c) | `<EXTERNAL>::BtDFU` | 通过过程链接表转发对 BtDFU 的调用。 | 已注释 | — |
| [0x15f54](0x15f54.c) | `BT936Module::responseConnectionStatus` | 通过过程链接表转发对 BT936Module::responseConnectionStatus 的调用。 | 已注释 | — |
| [0x15f64](0x15f64.c) | `QDebug::maybeSpace` | 通过过程链接表转发对 QDebug::maybeSpace 的调用。 | 已注释 | — |
| [0x15f70](0x15f70.c) | `QDebug::~QDebug` | 通过过程链接表转发对 QDebug::\~QDebug 的调用。 | 已注释 | — |
| [0x15f7c](0x15f7c.c) | `<EXTERNAL>::__gxx_personality_v0` | 通过过程链接表转发对 \_\_gxx\_personality\_v0 的调用。 | 已注释 | — |
| [0x15f88](0x15f88.c) | `<EXTERNAL>::std::__cxx11::string::operator=` | 通过过程链接表转发对 std::\_\_cxx11::string::operator= 的调用。 | 已注释 | — |
| [0x15f94](0x15f94.c) | `BT936Module::bt936CallBackConnectionStatus` | 通过过程链接表转发对 BT936Module::bt936CallBackConnectionStatus 的调用。 | 已注释 | — |
| [0x15fa0](0x15fa0.c) | `QMetaTypeId<std::vector<_Pair_List,std::allocator<_Pair_List>>>::qt_metatype_id` | 通过过程链接表转发对 QMetaTypeId::qt\_metatype\_id 的调用。 | 已注释 | — |
| [0x15fac](0x15fac.c) | `BT936Module::bt936CallBackPairListCount` | 通过过程链接表转发对 BT936Module::bt936CallBackPairListCount 的调用。 | 已注释 | — |
| [0x15fb8](0x15fb8.c) | `<EXTERNAL>::std::__cxx11::string::substr` | 通过过程链接表转发对 std::\_\_cxx11::string::substr 的调用。 | 已注释 | — |
| [0x15fd4](0x15fd4.c) | `BT936Module::~BT936Module` | 通过过程链接表转发对 BT936Module::\~BT936Module 的调用。 | 已注释 | — |
| [0x15fe0](0x15fe0.c) | `BT936Module::final` | 通过过程链接表转发对 BT936Module::final 的调用。 | 已注释 | — |
| [0x15fec](0x15fec.c) | `std::_Vector_base<_Pair_List,std::allocator<_Pair_List>>::~_Vector_base` | 通过过程链接表转发对 std::\_Vector\_base::\~\_Vector\_base 的调用。 | 已注释 | — |
| [0x15ff8](0x15ff8.c) | `BT936Module::bt936CallBackVersion` | 通过过程链接表转发对 BT936Module::bt936CallBackVersion 的调用。 | 已注释 | — |
| [0x16004](0x16004.c) | `<EXTERNAL>::BT936Control::stopATResponse` | 通过过程链接表转发对 BT936Control::stopATResponse 的调用。 | 已注释 | — |
| [0x16010](0x16010.c) | `<EXTERNAL>::QString::left` | 通过过程链接表转发对 QString::left 的调用。 | 已注释 | — |
| [0x1601c](0x1601c.c) | `DFUProgressThread::~DFUProgressThread` | 通过过程链接表转发对 DFUProgressThread::\~DFUProgressThread 的调用。 | 已注释 | — |
| [0x16028](0x16028.c) | `<EXTERNAL>::std::__throw_bad_alloc` | 通过过程链接表转发对 std::\_\_throw\_bad\_alloc 的调用。 | 已注释 | — |
| [0x16034](0x16034.c) | `BT936Module::responseOTAMode` | 通过过程链接表转发对 BT936Module::responseOTAMode 的调用。 | 已注释 | — |
| [0x16040](0x16040.c) | `<EXTERNAL>::QTextStream::operator<<` | 通过过程链接表转发对 QTextStream::operator&lt;&lt; 的调用。 | 已注释 | — |
| [0x1604c](0x1604c.c) | `QString::fromUtf8` | 通过过程链接表转发对 QString::fromUtf8 的调用。 | 已注释 | — |
| [0x16058](0x16058.c) | `BT936Module::responsePrimaryDevice` | 通过过程链接表转发对 BT936Module::responsePrimaryDevice 的调用。 | 已注释 | — |
| [0x16064](0x16064.c) | `<EXTERNAL>::BT936Control::bt_serial_close` | 通过过程链接表转发对 BT936Control::bt\_serial\_close 的调用。 | 已注释 | — |
| [0x16070](0x16070.c) | `QString::QString` | 通过过程链接表转发对 QString::QString 的调用。 | 已注释 | — |
| [0x1607c](0x1607c.c) | `<EXTERNAL>::std::__throw_out_of_range` | 通过过程链接表转发对 std::\_\_throw\_out\_of\_range 的调用。 | 已注释 | — |
| [0x16088](0x16088.c) | `<EXTERNAL>::QString::fromAscii_helper` | 通过过程链接表转发对 QString::fromAscii\_helper 的调用。 | 已注释 | — |
| [0x16094](0x16094.c) | `BT936Module::bt936CallBackDiscoverMode` | 通过过程链接表转发对 BT936Module::bt936CallBackDiscoverMode 的调用。 | 已注释 | — |
| [0x160a0](0x160a0.c) | `BT936Module::bt936CallBackA2dpStreamStatus` | 通过过程链接表转发对 BT936Module::bt936CallBackA2dpStreamStatus 的调用。 | 已注释 | — |
| [0x160ac](0x160ac.c) | `<EXTERNAL>::QMessageLogger::debug` | 通过过程链接表转发对 QMessageLogger::debug 的调用。 | 已注释 | — |
| [0x160b8](0x160b8.c) | `BT936Module::responseDiscoverMode` | 通过过程链接表转发对 BT936Module::responseDiscoverMode 的调用。 | 已注释 | — |
| [0x160c8](0x160c8.c) | `<EXTERNAL>::operator.delete` | 通过过程链接表转发对 operator.delete 的调用。 | 已注释 | — |
| [0x160d4](0x160d4.c) | `<EXTERNAL>::BT936Control::bt_serial_open` | 通过过程链接表转发对 BT936Control::bt\_serial\_open 的调用。 | 已注释 | — |
| [0x160e0](0x160e0.c) | `<EXTERNAL>::memset` | 通过过程链接表转发对 memset 的调用。 | 已注释 | — |
| [0x160ec](0x160ec.c) | `<EXTERNAL>::__aeabi_atexit` | 通过过程链接表转发对 \_\_aeabi\_atexit 的调用。 | 已注释 | — |
| [0x160f8](0x160f8.c) | `BT936Module::responsePIN` | 通过过程链接表转发对 BT936Module::responsePIN 的调用。 | 已注释 | — |
| [0x16104](0x16104.c) | `BT936Module::responsePairList` | 通过过程链接表转发对 BT936Module::responsePairList 的调用。 | 已注释 | — |
| [0x16110](0x16110.c) | `BT936Module::responseAutoConnectStatus` | 通过过程链接表转发对 BT936Module::responseAutoConnectStatus 的调用。 | 已注释 | — |
| [0x1611c](0x1611c.c) | `<EXTERNAL>::std::__cxx11::string::string` | 通过过程链接表转发对 std::\_\_cxx11::string::string 的调用。 | 已注释 | — |
| [0x16128](0x16128.c) | `QWeakPointer<QObject>::assign<QObject>` | 通过过程链接表转发对 QWeakPointer::assign 的调用。 | 已注释 | — |
| [0x16134](0x16134.c) | `QSharedPointer<spappframework::ModuleProperty>::deref` | 通过过程链接表转发对 QSharedPointer::deref 的调用。 | 已注释 | — |
| [0x16140](0x16140.c) | `<EXTERNAL>::QArrayData::deallocate` | 通过过程链接表转发对 QArrayData::deallocate 的调用。 | 已注释 | — |
| [0x1614c](0x1614c.c) | `<EXTERNAL>::QTextStream::~QTextStream` | 通过过程链接表转发对 QTextStream::\~QTextStream 的调用。 | 已注释 | — |
| [0x16158](0x16158.c) | `<EXTERNAL>::QThread::QThread` | 通过过程链接表转发对 QThread::QThread 的调用。 | 已注释 | — |
| [0x16164](0x16164.c) | `<EXTERNAL>::QTextStream::operator<<` | 通过过程链接表转发对 QTextStream::operator&lt;&lt; 的调用。 | 已注释 | — |
| [0x16170](0x16170.c) | `BT936Module::responseA2DPStatus` | 通过过程链接表转发对 BT936Module::responseA2DPStatus 的调用。 | 已注释 | — |
| [0x1617c](0x1617c.c) | `<EXTERNAL>::memmove` | 通过过程链接表转发对 memmove 的调用。 | 已注释 | — |
| [0x16188](0x16188.c) | `BT936Module::responseSetVolume` | 通过过程链接表转发对 BT936Module::responseSetVolume 的调用。 | 已注释 | — |
| [0x16194](0x16194.c) | `<EXTERNAL>::std::terminate` | 通过过程链接表转发对 std::terminate 的调用。 | 已注释 | — |
| [0x161a0](0x161a0.c) | `BT936Module::bt936CallBackConnMode` | 通过过程链接表转发对 BT936Module::bt936CallBackConnMode 的调用。 | 已注释 | — |
| [0x161ac](0x161ac.c) | `<EXTERNAL>::BT936Control::startATResponse` | 通过过程链接表转发对 BT936Control::startATResponse 的调用。 | 已注释 | — |
| [0x161b8](0x161b8.c) | `<EXTERNAL>::strcpy` | 通过过程链接表转发对 strcpy 的调用。 | 已注释 | — |
| [0x161c4](0x161c4.c) | `<EXTERNAL>::QTextStream::operator<<` | 通过过程链接表转发对 QTextStream::operator&lt;&lt; 的调用。 | 已注释 | — |
| [0x161d0](0x161d0.c) | `<EXTERNAL>::QString::chop` | 通过过程链接表转发对 QString::chop 的调用。 | 已注释 | — |
| [0x161dc](0x161dc.c) | `BT936Module::responseVersion` | 通过过程链接表转发对 BT936Module::responseVersion 的调用。 | 已注释 | — |
| [0x161e8](0x161e8.c) | `QtPrivate::RefCount::ref` | 通过过程链接表转发对 QtPrivate::RefCount::ref 的调用。 | 已注释 | — |
| [0x161f4](0x161f4.c) | `<EXTERNAL>::QThread::currentThreadId` | 通过过程链接表转发对 QThread::currentThreadId 的调用。 | 已注释 | — |
| [0x16200](0x16200.c) | `<EXTERNAL>::qt_message_output` | 通过过程链接表转发对 qt\_message\_output 的调用。 | 已注释 | — |
| [0x1620c](0x1620c.c) | `BT936Module::bt936CallBackDeviceAddrName` | 通过过程链接表转发对 BT936Module::bt936CallBackDeviceAddrName 的调用。 | 已注释 | — |
| [0x16218](0x16218.c) | `BT936Module::responseCallingStatus` | 通过过程链接表转发对 BT936Module::responseCallingStatus 的调用。 | 已注释 | — |
| [0x16224](0x16224.c) | `BT936Module::bt936CallBackName` | 通过过程链接表转发对 BT936Module::bt936CallBackName 的调用。 | 已注释 | — |
| [0x16230](0x16230.c) | `<EXTERNAL>::BT936Module::responseProfile` | 通过过程链接表转发对 BT936Module::responseProfile 的调用。 | 已注释 | — |
| [0x1623c](0x1623c.c) | `QSharedPointer<QStringList>::QSharedPointer` | 通过过程链接表转发对 QSharedPointer::QSharedPointer 的调用。 | 已注释 | — |
| [0x16248](0x16248.c) | `<EXTERNAL>::QThread::wait` | 通过过程链接表转发对 QThread::wait 的调用。 | 已注释 | — |
| [0x16254](0x16254.c) | `<EXTERNAL>::QThread::sleep` | 通过过程链接表转发对 QThread::sleep 的调用。 | 已注释 | — |
| [0x16260](0x16260.c) | `<EXTERNAL>::QTextStream::operator<<` | 通过过程链接表转发对 QTextStream::operator&lt;&lt; 的调用。 | 已注释 | — |
| [0x1626c](0x1626c.c) | `QSharedPointer<BT936Plugin>::~QSharedPointer` | 通过过程链接表转发对 QSharedPointer::\~QSharedPointer 的调用。 | 已注释 | — |
| [0x16278](0x16278.c) | `<EXTERNAL>::std::__cxx11::string::compare` | 通过过程链接表转发对 std::\_\_cxx11::string::compare 的调用。 | 已注释 | — |
| [0x16284](0x16284.c) | `DFUProgressThread::quit` | 通过过程链接表转发对 DFUProgressThread::quit 的调用。 | 已注释 | — |
| [0x16290](0x16290.c) | `BT936Module::bt936CallBackA2DPStatus` | 通过过程链接表转发对 BT936Module::bt936CallBackA2DPStatus 的调用。 | 已注释 | — |
| [0x1629c](0x1629c.c) | `BT936Module::bt936CallBackPrimaryDevice` | 通过过程链接表转发对 BT936Module::bt936CallBackPrimaryDevice 的调用。 | 已注释 | — |
| [0x162a8](0x162a8.c) | `QDebug::operator<<` | 通过过程链接表转发对 QDebug::operator&lt;&lt; 的调用。 | 已注释 | — |
| [0x162b4](0x162b4.c) | `BT936Module::initial` | 通过过程链接表转发对 BT936Module::initial 的调用。 | 已注释 | — |
| [0x162c0](0x162c0.c) | `BT936Plugin::BT936Plugin` | 通过过程链接表转发对 BT936Plugin::BT936Plugin 的调用。 | 已注释 | — |
| [0x162cc](0x162cc.c) | `<EXTERNAL>::__cxa_guard_acquire` | 通过过程链接表转发对 \_\_cxa\_guard\_acquire 的调用。 | 已注释 | — |
| [0x162d8](0x162d8.c) | `BT936Module::bt936CallBackAddr` | 通过过程链接表转发对 BT936Module::bt936CallBackAddr 的调用。 | 已注释 | — |
| [0x162e4](0x162e4.c) | `BT936Module::responseConnMode` | 通过过程链接表转发对 BT936Module::responseConnMode 的调用。 | 已注释 | — |
| [0x162f0](0x162f0.c) | `<EXTERNAL>::QtSharedPointer::ExternalRefCountData::checkQObjectShared` | 通过过程链接表转发对 QtSharedPointer::ExternalRefCountData::checkQObjectShared 的调用。 | 已注释 | — |
| [0x162fc](0x162fc.c) | `<EXTERNAL>::operator.new` | 通过过程链接表转发对 operator.new 的调用。 | 已注释 | — |
| [0x16308](0x16308.c) | `<EXTERNAL>::QListData::dispose` | 通过过程链接表转发对 QListData::dispose 的调用。 | 已注释 | — |
| [0x16314](0x16314.c) | `<EXTERNAL>::GetProgress` | 通过过程链接表转发对 GetProgress 的调用。 | 已注释 | — |
| [0x16320](0x16320.c) | `BT936Module::responseAddr` | 通过过程链接表转发对 BT936Module::responseAddr 的调用。 | 已注释 | — |
| [0x1632c](0x1632c.c) | `<EXTERNAL>::std::__throw_invalid_argument` | 通过过程链接表转发对 std::\_\_throw\_invalid\_argument 的调用。 | 已注释 | — |
| [0x16338](0x16338.c) | `<EXTERNAL>::sleep` | 通过过程链接表转发对 sleep 的调用。 | 已注释 | — |
| [0x16344](0x16344.c) | `<EXTERNAL>::QString::endsWith` | 通过过程链接表转发对 QString::endsWith 的调用。 | 已注释 | — |
| [0x16350](0x16350.c) | `<EXTERNAL>::__cxa_begin_catch` | 通过过程链接表转发对 \_\_cxa\_begin\_catch 的调用。 | 已注释 | — |
| [0x1635c](0x1635c.c) | `QSharedPointer<BT936Module>::~QSharedPointer` | 通过过程链接表转发对 QSharedPointer::\~QSharedPointer 的调用。 | 已注释 | — |
| [0x16368](0x16368.c) | `QDebug::operator<<` | 通过过程链接表转发对 QDebug::operator&lt;&lt; 的调用。 | 已注释 | — |
| [0x16374](0x16374.c) | `QBasicAtomicOps<4>::ref<int>` | 通过过程链接表转发对 QBasicAtomicOps::ref 的调用。 | 已注释 | — |
| [0x16384](0x16384.c) | `QBasicAtomicOps<4>::deref<int>` | 通过过程链接表转发对 QBasicAtomicOps::deref 的调用。 | 已注释 | — |
| [0x16390](0x16390.c) | `BT936Module::responseError` | 通过过程链接表转发对 BT936Module::responseError 的调用。 | 已注释 | — |
| [0x1639c](0x1639c.c) | `<EXTERNAL>::BT936Module::responsePairMode` | 通过过程链接表转发对 BT936Module::responsePairMode 的调用。 | 已注释 | — |
| [0x163a8](0x163a8.c) | `<EXTERNAL>::QObject::QObject` | 通过过程链接表转发对 QObject::QObject 的调用。 | 已注释 | — |
| [0x163b4](0x163b4.c) | `<EXTERNAL>::QThread::start` | 通过过程链接表转发对 QThread::start 的调用。 | 已注释 | — |
| [0x163c0](0x163c0.c) | `QDebug::operator<<` | 通过过程链接表转发对 QDebug::operator&lt;&lt; 的调用。 | 已注释 | — |
| [0x163cc](0x163cc.c) | `<EXTERNAL>::QString::fromUtf8_helper` | 通过过程链接表转发对 QString::fromUtf8\_helper 的调用。 | 已注释 | — |
| [0x163d8](0x163d8.c) | `<EXTERNAL>::QThread::~QThread` | 通过过程链接表转发对 QThread::\~QThread 的调用。 | 已注释 | — |
| [0x163e4](0x163e4.c) | `QByteArray::~QByteArray` | 通过过程链接表转发对 QByteArray::\~QByteArray 的调用。 | 已注释 | — |
| [0x163f0](0x163f0.c) | `<EXTERNAL>::QObject::connect` | 通过过程链接表转发对 QObject::connect 的调用。 | 已注释 | — |
| [0x163fc](0x163fc.c) | `<EXTERNAL>::QString::compare` | 通过过程链接表转发对 QString::compare 的调用。 | 已注释 | — |
| [0x16408](0x16408.c) | `BT936Module::responseBatteryStatus` | 通过过程链接表转发对 BT936Module::responseBatteryStatus 的调用。 | 已注释 | — |
| [0x16414](0x16414.c) | `BT936Module::bt936CallBackAutoConnectStatus` | 通过过程链接表转发对 BT936Module::bt936CallBackAutoConnectStatus 的调用。 | 已注释 | — |
| [0x16420](0x16420.c) | `<EXTERNAL>::memcpy` | 通过过程链接表转发对 memcpy 的调用。 | 已注释 | — |
| [0x1642c](0x1642c.c) | `BT936Module::responseMusicStatus` | 通过过程链接表转发对 BT936Module::responseMusicStatus 的调用。 | 已注释 | — |
| [0x16438](0x16438.c) | `<EXTERNAL>::__cxa_end_catch` | 通过过程链接表转发对 \_\_cxa\_end\_catch 的调用。 | 已注释 | — |
| [0x16444](0x16444.c) | `QSharedPointer<QStringList>::~QSharedPointer` | 通过过程链接表转发对 QSharedPointer::\~QSharedPointer 的调用。 | 已注释 | — |
| [0x16450](0x16450.c) | `std::__cxx11::stoi` | 通过过程链接表转发对 std::\_\_cxx11::stoi 的调用。 | 已注释 | — |
| [0x1645c](0x1645c.c) | `<EXTERNAL>::__cxa_guard_release` | 通过过程链接表转发对 \_\_cxa\_guard\_release 的调用。 | 已注释 | — |
| [0x16478](0x16478.c) | `std::vector<_Pair_List,std::allocator<_Pair_List>>::_M_realloc_insert<_Pair_List_const&>` | 通过过程链接表转发对 std::vector::\_M\_realloc\_insert 的调用。 | 已注释 | — |
| [0x16484](0x16484.c) | `<EXTERNAL>::strlen` | 通过过程链接表转发对 strlen 的调用。 | 已注释 | — |
| [0x16490](0x16490.c) | `BT936Module::bt936CallBackATEMode` | 通过过程链接表转发对 BT936Module::bt936CallBackATEMode 的调用。 | 已注释 | — |
| [0x1649c](0x1649c.c) | `BT936Module::bt936CallBackPairList` | 通过过程链接表转发对 BT936Module::bt936CallBackPairList 的调用。 | 已注释 | — |
| [0x164a8](0x164a8.c) | `BT936Module::responseHFPStatus` | 通过过程链接表转发对 BT936Module::responseHFPStatus 的调用。 | 已注释 | — |
| [0x164b4](0x164b4.c) | `BT936Module::BT936Module` | 通过过程链接表转发对 BT936Module::BT936Module 的调用。 | 已注释 | — |
| [0x164c0](0x164c0.c) | `BT936Module::bt936CallBackCallingStatus` | 通过过程链接表转发对 BT936Module::bt936CallBackCallingStatus 的调用。 | 已注释 | — |
| [0x164cc](0x164cc.c) | `QSharedPointer<QStringList>::QSharedPointer` | 通过过程链接表转发对 QSharedPointer::QSharedPointer 的调用。 | 已注释 | — |
| [0x164d8](0x164d8.c) | `BT936Plugin::~BT936Plugin` | 通过过程链接表转发对 BT936Plugin::\~BT936Plugin 的调用。 | 已注释 | — |
| [0x164e4](0x164e4.c) | `<EXTERNAL>::__dynamic_cast` | 通过过程链接表转发对 \_\_dynamic\_cast 的调用。 | 已注释 | — |
| [0x164f0](0x164f0.c) | `<EXTERNAL>::QMetaObject::normalizedType` | 通过过程链接表转发对 QMetaObject::normalizedType 的调用。 | 已注释 | — |
| [0x164fc](0x164fc.c) | `BT936Module::bt936CallBackDFUProgress` | 通过过程链接表转发对 BT936Module::bt936CallBackDFUProgress 的调用。 | 已注释 | — |
| [0x16508](0x16508.c) | `BT936Module::bt936CallBackMusicStatus` | 通过过程链接表转发对 BT936Module::bt936CallBackMusicStatus 的调用。 | 已注释 | — |
| [0x16514](0x16514.c) | `<EXTERNAL>::QMetaType::registerNormalizedType` | 通过过程链接表转发对 QMetaType::registerNormalizedType 的调用。 | 已注释 | — |
| [0x16520](0x16520.c) | `<EXTERNAL>::QTextStream::operator<<` | 通过过程链接表转发对 QTextStream::operator&lt;&lt; 的调用。 | 已注释 | — |
| [0x1652c](0x1652c.c) | `BT936Module::bt936CallBackSetVolume` | 通过过程链接表转发对 BT936Module::bt936CallBackSetVolume 的调用。 | 已注释 | — |
| [0x16538](0x16538.c) | `BT936Module::responseScan` | 通过过程链接表转发对 BT936Module::responseScan 的调用。 | 已注释 | — |
| [0x16544](0x16544.c) | `<EXTERNAL>::std::__throw_length_error` | 通过过程链接表转发对 std::\_\_throw\_length\_error 的调用。 | 已注释 | — |
| [0x16550](0x16550.c) | `QWeakPointer<QObject>::~QWeakPointer` | 通过过程链接表转发对 QWeakPointer::\~QWeakPointer 的调用。 | 已注释 | — |
| [0x1655c](0x1655c.c) | `BT936Module::bt936CallBackOTAMode` | 通过过程链接表转发对 BT936Module::bt936CallBackOTAMode 的调用。 | 已注释 | — |
| [0x16568](0x16568.c) | `<EXTERNAL>::strcmp` | 通过过程链接表转发对 strcmp 的调用。 | 已注释 | — |
| [0x16574](0x16574.c) | `<EXTERNAL>::BT936Module::responseAVRCPStatus` | 通过过程链接表转发对 BT936Module::responseAVRCPStatus 的调用。 | 已注释 | — |
| [0x16580](0x16580.c) | `<EXTERNAL>::__errno_location` | 通过过程链接表转发对 \_\_errno\_location 的调用。 | 已注释 | — |
| [0x1658c](0x1658c.c) | `BT936Module::responseName` | 通过过程链接表转发对 BT936Module::responseName 的调用。 | 已注释 | — |
| [0x16598](0x16598.c) | `<EXTERNAL>::QObject::~QObject` | 通过过程链接表转发对 QObject::\~QObject 的调用。 | 已注释 | — |
| [0x165a4](0x165a4.c) | `BT936Module::responsePairListCount` | 通过过程链接表转发对 BT936Module::responsePairListCount 的调用。 | 已注释 | — |
| [0x165b0](0x165b0.c) | `BT936Module::responseA2dpStreamStatus` | 通过过程链接表转发对 BT936Module::responseA2dpStreamStatus 的调用。 | 已注释 | — |
| [0x165bc](0x165bc.c) | `BT936Module::sent_command` | 通过过程链接表转发对 BT936Module::sent\_command 的调用。 | 已注释 | — |
| [0x165c8](0x165c8.c) | `<EXTERNAL>::BT936Control::sendATCommand` | 通过过程链接表转发对 BT936Control::sendATCommand 的调用。 | 已注释 | — |
| [0x165d4](0x165d4.c) | `<EXTERNAL>::__cxa_end_cleanup` | 通过过程链接表转发对 \_\_cxa\_end\_cleanup 的调用。 | 已注释 | — |
| [0x165e0](0x165e0.c) | `<EXTERNAL>::spappframework::ModuleProperty::ModuleProperty` | 通过过程链接表转发对 spappframework::ModuleProperty::ModuleProperty 的调用。 | 已注释 | — |
| [0x165ec](0x165ec.c) | `QString::~QString` | 通过过程链接表转发对 QString::\~QString 的调用。 | 已注释 | — |
| [0x165f8](0x165f8.c) | `BT936Module::bt936CallBackEnableStatus` | 通过过程链接表转发对 BT936Module::bt936CallBackEnableStatus 的调用。 | 已注释 | — |
| [0x16604](0x16604.c) | `<EXTERNAL>::QMetaObject::Connection::~Connection` | 通过过程链接表转发对 QMetaObject::Connection::\~Connection 的调用。 | 已注释 | — |
| [0x16610](0x16610.c) | `DFUProgressThread::DFUProgressThread` | 通过过程链接表转发对 DFUProgressThread::DFUProgressThread 的调用。 | 已注释 | — |
| [0x1661c](0x1661c.c) | `BT936Module::responseDFUProgress` | 通过过程链接表转发对 BT936Module::responseDFUProgress 的调用。 | 已注释 | — |
| [0x16628](0x16628.c) | `std::vector<_Pair_List,std::allocator<_Pair_List>>::vector` | 通过过程链接表转发对 std::vector::vector 的调用。 | 已注释 | — |
| [0x16640](0x16640.c) | `<EXTERNAL>::__cxa_finalize` | 通过过程链接表转发对 \_\_cxa\_finalize 的调用。 | 已注释 | — |
| [0x1664c](0x1664c.c) | `QtPrivate::RefCount::deref` | 通过过程链接表转发对 QtPrivate::RefCount::deref 的调用。 | 已注释 | — |
| [0x16658](0x16658.c) | `<EXTERNAL>::vsnprintf` | 通过过程链接表转发对 vsnprintf 的调用。 | 已注释 | — |
| [0x16664](0x16664.c) | `QDebug::operator<<` | 通过过程链接表转发对 QDebug::operator&lt;&lt; 的调用。 | 已注释 | — |
| [0x16670](0x16670.c) | `<EXTERNAL>::BT936Module::responseStatus` | 通过过程链接表转发对 BT936Module::responseStatus 的调用。 | 已注释 | — |
| [0x1667c](0x1667c.c) | `<EXTERNAL>::QtSharedPointer::ExternalRefCountData::getAndRef` | 通过过程链接表转发对 QtSharedPointer::ExternalRefCountData::getAndRef 的调用。 | 已注释 | — |
| [0x16688](0x16688.c) | `<EXTERNAL>::spappframework::ModuleManager::self` | 通过过程链接表转发对 spappframework::ModuleManager::self 的调用。 | 已注释 | — |
| [0x16694](0x16694.c) | `entry` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | — |
| [0x166b8](0x166b8.c) | `FUN_000166b8` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x166e4](0x166e4.c) | `FUN_000166e4` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x16718](0x16718.c) | `_FINI_0` | ELF 退出清理，0x3238c 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x16640 调用 \_\_cxa\_finalize，再调用 0x166b8 并将该字节置 1。 | 已确认（静态）、重点复核 | — |
| [0x16758](0x16758.c) | `_INIT_0` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1675c](0x1675c.c) | `spappframework::Module::getModuleObj` | Module：读取 ModuleObj。 | 已注释 | — |
| [0x16760](0x16760.c) | `QtSharedPointer::ExternalRefCountWithCustomDeleter<BT936Module,QtSharedPointer::NormalDeleter>::deleter` | 通过共享指针控制块中的删除器间接清理对象，具体析构目标待核。 | 已注释 | unresolved 跳转目标未完全恢复（0x00016768） .text Thumb，入口 ldr r0, \[r0, #0xc\]。核对间接跳转目标及返回寄存器 |
| [0x1676c](0x1676c.c) | `QString::fromUtf8` | 功能未能确认；可见计算字符串长度、将 UTF-8 数据转换为 Qt 字符串数据的操作。 | 待确认 | — |
| [0x1678c](0x1678c.c) | `QString::QString` | 构造 QString 对象。 | 已注释 | — |
| [0x167ae](0x167ae.c) | `QDebug::maybeSpace` | 检查调试流的自动空格标志，启用时追加一个空格并返回当前流。 | 已注释 | — |
| [0x167c2](0x167c2.c) | `QDebug::operator<<` | 功能未能确认；可见对 maybeSpace 的调用。 | 待确认 | — |
| [0x167d6](0x167d6.c) | `QDebug::operator<<` | 功能未能确认；可见对 maybeSpace 的调用。 | 待确认 | — |
| [0x167ea](0x167ea.c) | `QDebug::operator<<` | 功能未能确认；可见对 maybeSpace 的调用。 | 待确认 | — |
| [0x16810](0x16810.c) | `BT936Module::BT936Module` | 构造 BT936Module 对象。 | 已注释 | — |
| [0x16848](0x16848.c) | `DFUProgressThread::quit` | 将 (DFUProgressThread)0x0 写入 this\[8\]。 | 已注释 | — |
| [0x1684e](0x1684e.c) | `BT936Plugin::startup` | 返回表达式 -(uint)(\*(int \*)(this + 0x10) == 0) 的值。 | 已注释 | — |
| [0x1685a](0x1685a.c) | `BT936Plugin::getModuleObj` | BT936Plugin：读取 ModuleObj。 | 已注释 | — |
| [0x1685e](0x1685e.c) | `__gnu_cxx::__stoa<long,int,char,int>(long(*)(char_const*,char**,int),char_const*,char_const*,unsigned_int*,int)::_Save_errno::~_Save_errno` | 析构 \_Save\_errno 对象。 | 已注释 | — |
| [0x16874](0x16874.c) | `std::__cxx11::stoi` | 功能未能确认；可见对 \_\_errno\_location、strtol 的调用。 | 待确认 | — |
| [0x168e0](0x168e0.c) | `QSharedPointer<QStringList>::QSharedPointer` | 构造 QSharedPointer 对象。 | 已注释 | — |
| [0x16914](0x16914.c) | `QBasicAtomicOps<4>::ref<int>` | 通过独占访问更新原子值，失败时按循环条件重试，操作为 ref&lt;int&gt;。 | 已注释 | — |
| [0x1692e](0x1692e.c) | `QSharedPointer<QStringList>::QSharedPointer` | 构造 QSharedPointer 对象。 | 已注释 | — |
| [0x1694c](0x1694c.c) | `BT936Plugin::getProperty` | 复制模块属性的共享指针到输出区，控制块存在时增加引用。 | 已注释 | — |
| [0x16962](0x16962.c) | `QtPrivate::RefCount::ref` | 原子递增引用计数，对零值和静态引用标记 -1 单独处理。 | 已注释 | — |
| [0x16978](0x16978.c) | `BT936Plugin::getBT936Module` | 功能未能确认。 | 待确认 | — |
| [0x16996](0x16996.c) | `QBasicAtomicOps<4>::deref<int>` | 通过独占访问更新原子值，失败时按循环条件重试，操作为 deref&lt;int&gt;。 | 已注释 | — |
| [0x169b0](0x169b0.c) | `QtPrivate::RefCount::deref` | 原子递减引用计数，对零值和静态引用标记 -1 单独处理。 | 已注释 | — |
| [0x169c4](0x169c4.c) | `QString::~QString` | 析构 QString 对象。 | 已注释 | — |
| [0x169de](0x169de.c) | `QDebug::operator<<` | 功能未能确认；可见对 QString::fromUtf8、QString 的调用。 | 待确认 | — |
| [0x16a12](0x16a12.c) | `QtSharedPointer::ExternalRefCountWithCustomDeleter<QStringList,QtSharedPointer::NormalDeleter>::deleter` | 功能未能确认；可见对 QtPrivate::RefCount::deref、QString 的调用。 | 待确认 | — |
| [0x16a52](0x16a52.c) | `FUN_00016a52` | 功能未能确认；可见调用方 QSharedPointer::\~QSharedPointer。 | 待确认 | — |
| [0x16a78](0x16a78.c) | `QSharedPointer<BT936Module>::~QSharedPointer` | 析构 QSharedPointer 对象。 | 已注释 | — |
| [0x16a88](0x16a88.c) | `DFUProgressThread::~DFUProgressThread` | 析构 DFUProgressThread 对象。 | 已注释 | — |
| [0x16aa8](0x16aa8.c) | `FUN_00016aa8` | 调用 operator\_delete 释放对象存储空间。 | 已注释 | — |
| [0x16ab0](0x16ab0.c) | `DFUProgressThread::~DFUProgressThread` | 析构 DFUProgressThread 对象。 | 已注释 | — |
| [0x16ac2](0x16ac2.c) | `QSharedPointer<BT936Plugin>::~QSharedPointer` | 析构 QSharedPointer 对象。 | 已注释 | — |
| [0x16ad2](0x16ad2.c) | `QSharedPointer<QStringList>::~QSharedPointer` | 析构 QSharedPointer 对象。 | 已注释 | — |
| [0x16ae2](0x16ae2.c) | `QtSharedPointer::ExternalRefCountWithCustomDeleter<spappframework::ModuleProperty,QtSharedPointer::NormalDeleter>::deleter` | 功能未能确认；可见对 QSharedPointer、QString 的调用。 | 待确认 | — |
| [0x16b08](0x16b08.c) | `std::vector<_Pair_List,std::allocator<_Pair_List>>::_M_realloc_insert<_Pair_List_const&>` | vector：重新分配存储空间并插入元素。 | 已注释 | — |
| [0x16bbc](0x16bbc.c) | `QSharedPointer<spappframework::ModuleProperty>::deref` | 功能未能确认；函数体调用了 FUN\_00016a52。 | 待确认 | — |
| [0x16bc4](0x16bc4.c) | `BT936Plugin::~BT936Plugin` | 析构 BT936Plugin 对象。 | 已注释 | — |
| [0x16c18](0x16c18.c) | `BT936Plugin::~BT936Plugin` | 析构 BT936Plugin 对象。 | 已注释 | — |
| [0x16c2c](0x16c2c.c) | `BT936Module::~BT936Module` | 析构 BT936Module 对象。 | 已注释 | — |
| [0x16c64](0x16c64.c) | `BT936Module::~BT936Module` | 析构 BT936Module 对象。 | 已注释 | — |
| [0x16c76](0x16c76.c) | `QDebug::~QDebug` | 析构 QDebug 对象。 | 已注释 | — |
| [0x16ce4](0x16ce4.c) | `BT936Module::initial` | 功能未能确认；蓝牙模组 initial 中可见建立信号连接。 | 待确认 | — |
| [0x1716c](0x1716c.c) | `BT936Plugin::initial` | 功能未能确认；可见对 BT936Module::BT936Module、QtSharedPointer::ExternalRefCountData::setQObjectShared 的调用。 | 待确认 | — |
| [0x171d8](0x171d8.c) | `BT936Module::final` | 功能未能确认；可见对 QMessageLogger::debug、QDebug 的调用。 | 待确认 | — |
| [0x17370](0x17370.c) | `BT936Plugin::final` | 功能未能确认；可见对 BT936Module::final 的调用。 | 待确认 | — |
| [0x17380](0x17380.c) | `BT936Module::responseError` | 功能未能确认；可见对 QMessageLogger::debug、QDebug 的调用。 | 待确认 | — |
| [0x17414](0x17414.c) | `BT936Module::responseScan` | 功能未能确认；可见对 QMessageLogger::debug、QDebug 的调用。 | 待确认 | — |
| [0x17898](0x17898.c) | `BT936Module::responseName` | 功能未能确认；可见对 QMessageLogger::debug、QDebug 的调用。 | 待确认 | — |
| [0x17950](0x17950.c) | `BT936Module::responseVersion` | 功能未能确认；可见对 QMessageLogger::debug、QDebug 的调用。 | 待确认 | — |
| [0x17a20](0x17a20.c) | `BT936Module::responseAddr` | 功能未能确认；可见对 QMessageLogger::debug、QDebug 的调用。 | 待确认 | — |
| [0x17ad8](0x17ad8.c) | `BT936Module::responsePairList` | 功能未能确认；可见对 QMessageLogger::debug、QDebug 的调用。 | 待确认 | — |
| [0x180b8](0x180b8.c) | `BT936Module::responsePIN` | 功能未能确认；可见对 QMessageLogger::debug、QDebug 的调用。 | 待确认 | — |
| [0x18170](0x18170.c) | `BT936Module::responseDiscoverMode` | 功能未能确认；可见对 QMessageLogger::debug、QDebug 的调用。 | 待确认 | — |
| [0x18210](0x18210.c) | `BT936Module::responseConnMode` | 功能未能确认；可见对 QMessageLogger::debug、QDebug 的调用。 | 待确认 | — |
| [0x182b0](0x182b0.c) | `BT936Module::responseHFPStatus` | 功能未能确认；可见对 QMessageLogger::debug、QDebug 的调用。 | 待确认 | — |
| [0x18368](0x18368.c) | `BT936Module::responseA2DPStatus` | 功能未能确认；可见对 QMessageLogger::debug、QDebug 的调用。 | 待确认 | — |
| [0x18420](0x18420.c) | `BT936Module::responseDeviceAddrName` | 功能未能确认；可见对 QMessageLogger::debug、QDebug 的调用。 | 待确认 | — |
| [0x1879c](0x1879c.c) | `BT936Module::responseMusicStatus` | 功能未能确认；可见对 QMessageLogger::debug、QDebug 的调用。 | 待确认 | — |
| [0x18840](0x18840.c) | `BT936Module::responseConnectionStatus` | 功能未能确认；可见对 QMessageLogger::debug、QDebug 的调用。 | 待确认 | — |
| [0x18914](0x18914.c) | `BT936Module::responseEnableStatus` | 功能未能确认；可见对 QMessageLogger::debug、QDebug 的调用。 | 待确认 | — |
| [0x189b8](0x189b8.c) | `BT936Module::responseAutoConnectStatus` | 功能未能确认；可见对 std::\_\_cxx11::string::substr、std::\_\_cxx11::stoi 的调用。 | 待确认 | — |
| [0x18a84](0x18a84.c) | `BT936Module::responseDFUProgress` | 功能未能确认；可见对 QMessageLogger::debug、QDebug 的调用。 | 待确认 | — |
| [0x18b28](0x18b28.c) | `BT936Module::responseCallingStatus` | 功能未能确认；可见对 QMessageLogger::debug、QDebug 的调用。 | 待确认 | — |
| [0x18bcc](0x18bcc.c) | `BT936Module::responseBatteryStatus` | 功能未能确认；可见对 std::\_\_cxx11::string::substr、std::\_\_cxx11::stoi 的调用。 | 待确认 | — |
| [0x18cd0](0x18cd0.c) | `BT936Module::responsePairListCount` | 功能未能确认；可见对 QMessageLogger::debug、QDebug 的调用。 | 待确认 | — |
| [0x18d54](0x18d54.c) | `BT936Module::responseA2dpStreamStatus` | 功能未能确认；可见对 QMessageLogger::debug、QDebug 的调用。 | 待确认 | — |
| [0x18dd8](0x18dd8.c) | `BT936Module::responseOTAMode` | 功能未能确认；可见对 QMessageLogger::debug、QDebug 的调用。 | 待确认 | — |
| [0x18e5c](0x18e5c.c) | `BT936Module::responsePrimaryDevice` | 功能未能确认；可见对 QMessageLogger::debug、QDebug 的调用。 | 待确认 | — |
| [0x18f10](0x18f10.c) | `BT936Module::responseATEMode` | 功能未能确认；可见对 QMessageLogger::debug、QDebug 的调用。 | 待确认 | — |
| [0x18f94](0x18f94.c) | `BT936Module::responseSetVolume` | 功能未能确认；可见对 QMessageLogger::debug、QDebug 的调用。 | 待确认 | — |
| [0x19018](0x19018.c) | `BT936Module::version_parse` | 功能未能确认；可见对 QMessageLogger::debug、QDebug 的调用。 | 待确认 | — |
| [0x19280](0x19280.c) | `BT936Module::sent_command` | 功能未能确认；可见对 vsnprintf、QMessageLogger::debug 的调用。 | 待确认 | — |
| [0x1934c](0x1934c.c) | `BT936Module::setBtEnable` | BT936Module：设置 BtEnable。 | 已注释 | — |
| [0x19488](0x19488.c) | `BT936Module::ScanDevice` | 功能未能确认；可见对 QMessageLogger::debug、QDebug 的调用。 | 待确认 | — |
| [0x195d0](0x195d0.c) | `BT936Module::getName` | BT936Module：读取 名称。 | 已注释 | — |
| [0x19774](0x19774.c) | `BT936Module::setName` | BT936Module：设置 名称。 | 已注释 | — |
| [0x1991c](0x1991c.c) | `BT936Module::getVersion` | BT936Module：读取 Version。 | 已注释 | — |
| [0x19a4c](0x19a4c.c) | `BT936Module::getAddr` | BT936Module：读取 Addr。 | 已注释 | — |
| [0x19b7c](0x19b7c.c) | `BT936Module::deletePaired` | BT936Module：删除 Paired。 | 已注释 | — |
| [0x19cc0](0x19cc0.c) | `BT936Module::getPairedList` | BT936Module：读取 PairedList。 | 已注释 | — |
| [0x19df0](0x19df0.c) | `BT936Module::disconnectAll` | 功能未能确认；可见对 QMessageLogger::debug、QDebug 的调用。 | 待确认 | — |
| [0x19f20](0x19f20.c) | `BT936Module::setSpeakerVolume` | BT936Module：设置 SpeakerVolume。 | 已注释 | — |
| [0x1a06c](0x1a06c.c) | `BT936Module::getPIN` | BT936Module：读取 PIN。 | 已注释 | — |
| [0x1a19c](0x1a19c.c) | `BT936Module::setPIN` | BT936Module：设置 PIN。 | 已注释 | — |
| [0x1a2d0](0x1a2d0.c) | `BT936Module::pairedRequest` | 功能未能确认；可见对 QMessageLogger::debug、QDebug 的调用。 | 待确认 | — |
| [0x1a404](0x1a404.c) | `BT936Module::setDiscoverMode` | BT936Module：设置 DiscoverMode。 | 已注释 | — |
| [0x1a538](0x1a538.c) | `BT936Module::getDiscoverMode` | BT936Module：读取 DiscoverMode。 | 已注释 | — |
| [0x1a668](0x1a668.c) | `BT936Module::setConnMode` | BT936Module：设置 ConnMode。 | 已注释 | — |
| [0x1a79c](0x1a79c.c) | `BT936Module::getConnMode` | BT936Module：读取 ConnMode。 | 已注释 | — |
| [0x1a8cc](0x1a8cc.c) | `BT936Module::connectHeadset` | 功能未能确认；可见对 QMessageLogger::debug、QDebug 的调用。 | 待确认 | — |
| [0x1aa18](0x1aa18.c) | `BT936Module::getHFPStatus` | BT936Module：读取 HFPStatus。 | 已注释 | — |
| [0x1ab48](0x1ab48.c) | `BT936Module::disconnectHFP` | 功能未能确认；可见对 QMessageLogger::debug、QDebug 的调用。 | 待确认 | — |
| [0x1ac7c](0x1ac7c.c) | `BT936Module::AudioMode` | 功能未能确认；可见对 QMessageLogger::debug、QDebug 的调用。 | 待确认 | — |
| [0x1adb0](0x1adb0.c) | `BT936Module::getA2DPStatus` | BT936Module：读取 A2DPStatus。 | 已注释 | — |
| [0x1aee0](0x1aee0.c) | `BT936Module::play` | 功能未能确认；可见对 QMessageLogger::debug、QDebug 的调用。 | 待确认 | — |
| [0x1b010](0x1b010.c) | `BT936Module::pause` | 功能未能确认；可见对 QMessageLogger::debug、QDebug 的调用。 | 待确认 | — |
| [0x1b140](0x1b140.c) | `BT936Module::OTAUpdate` | 功能未能确认；可见对 QMessageLogger::debug、QDebug 的调用。 | 待确认 | — |
| [0x1b358](0x1b358.c) | `BT936Module::getDeviceAddrName` | BT936Module：读取 DeviceAddrName。 | 已注释 | — |
| [0x1b488](0x1b488.c) | `BT936Module::BluetoothReset` | 功能未能确认；可见对 QMessageLogger::debug、QDebug 的调用。 | 待确认 | — |
| [0x1b5b8](0x1b5b8.c) | `BT936Module::SCOChange` | 功能未能确认；可见对 QMessageLogger::debug、QDebug 的调用。 | 待确认 | — |
| [0x1b780](0x1b780.c) | `BT936Module::setAutoConnect` | BT936Module：设置 AutoConnect。 | 已注释 | — |
| [0x1b948](0x1b948.c) | `BT936Module::Incoming` | 功能未能确认；可见对 QMessageLogger::debug、QDebug 的调用。 | 待确认 | — |
| [0x1b9ec](0x1b9ec.c) | `BT936Module::Calling` | 功能未能确认；可见对 QMessageLogger::debug、QDebug 的调用。 | 待确认 | — |
| [0x1ba90](0x1ba90.c) | `BT936Module::Talking` | 功能未能确认；可见对 QMessageLogger::debug、QDebug 的调用。 | 待确认 | — |
| [0x1bb34](0x1bb34.c) | `BT936Module::Hangup` | 功能未能确认；可见对 QMessageLogger::debug、QDebug 的调用。 | 待确认 | — |
| [0x1bbd8](0x1bbd8.c) | `BT936Module::setPairListCount` | BT936Module：设置 PairListCount。 | 已注释 | — |
| [0x1bc80](0x1bc80.c) | `BT936Module::setATEMode` | BT936Module：设置 ATEMode。 | 已注释 | — |
| [0x1bd28](0x1bd28.c) | `DFUProgressThread::DFUProgressThread` | 构造 DFUProgressThread 对象。 | 已注释 | — |
| [0x1bfec](0x1bfec.c) | `BT936Module::DFU` | 功能未能确认；可见对 QtPrivate::RefCount::ref、version\_parse 的调用。 | 待确认 | — |
| [0x1c24c](0x1c24c.c) | `DFUProgressThread::run` | 功能未能确认；可见对 GetProgress、BT936Module::responseDFUProgress 的调用。 | 待确认 | — |
| [0x1c338](0x1c338.c) | `BT936Plugin::BT936Plugin` | 构造 BT936Plugin 对象。 | 已注释 | — |
| [0x1c4e8](0x1c4e8.c) | `BT936Plugin::metaObject` | BT936Plugin：返回 Qt 元对象信息。 | 已注释 | — |
| [0x1c510](0x1c510.c) | `BT936Module::metaObject` | BT936Module：返回 Qt 元对象信息。 | 已注释 | — |
| [0x1c538](0x1c538.c) | `BT936Module::bt936CallBackError` | 发出 BT936Module 的 bt936CallBackError 信号。 | 已注释 | — |
| [0x1c558](0x1c558.c) | `BT936Module::bt936CallBackScan` | 调用 QMetaObject::activate 分发 Qt 信号。 | 已注释 | — |
| [0x1c594](0x1c594.c) | `BT936Module::bt936CallBackName` | 发出 BT936Module 的 bt936CallBackName 信号。 | 已注释 | — |
| [0x1c5c0](0x1c5c0.c) | `BT936Module::bt936CallBackVersion` | 发出 BT936Module 的 bt936CallBackVersion 信号。 | 已注释 | — |
| [0x1c5ec](0x1c5ec.c) | `BT936Module::bt936CallBackAddr` | 发出 BT936Module 的 bt936CallBackAddr 信号。 | 已注释 | — |
| [0x1c618](0x1c618.c) | `BT936Module::bt936CallBackPairList` | 发出 BT936Module 的 bt936CallBackPairList 信号。 | 已注释 | — |
| [0x1c644](0x1c644.c) | `BT936Module::bt936CallBackPIN` | 发出 BT936Module 的 bt936CallBackPIN 信号。 | 已注释 | — |
| [0x1c670](0x1c670.c) | `BT936Module::bt936CallBackDiscoverMode` | 调用 QMetaObject::activate 分发 Qt 信号。 | 已注释 | — |
| [0x1c6a0](0x1c6a0.c) | `BT936Module::bt936CallBackConnMode` | 调用 QMetaObject::activate 分发 Qt 信号。 | 已注释 | — |
| [0x1c6d0](0x1c6d0.c) | `BT936Module::bt936CallBackHFPStatus` | 发出 BT936Module 的 bt936CallBackHFPStatus 信号。 | 已注释 | — |
| [0x1c6fc](0x1c6fc.c) | `BT936Module::bt936CallBackA2DPStatus` | 发出 BT936Module 的 bt936CallBackA2DPStatus 信号。 | 已注释 | — |
| [0x1c728](0x1c728.c) | `BT936Module::bt936CallBackDeviceAddrName` | 调用 QMetaObject::activate 分发 Qt 信号。 | 已注释 | — |
| [0x1c760](0x1c760.c) | `BT936Module::bt936CallBackMusicStatus` | 调用 QMetaObject::activate 分发 Qt 信号。 | 已注释 | — |
| [0x1c790](0x1c790.c) | `BT936Module::bt936CallBackConnectionStatus` | 发出 BT936Module 的 bt936CallBackConnectionStatus 信号。 | 已注释 | — |
| [0x1c7c0](0x1c7c0.c) | `BT936Module::bt936CallBackEnableStatus` | 调用 QMetaObject::activate 分发 Qt 信号。 | 已注释 | — |
| [0x1c7f0](0x1c7f0.c) | `BT936Module::bt936CallBackAutoConnectStatus` | 调用 QMetaObject::activate 分发 Qt 信号。 | 已注释 | — |
| [0x1c820](0x1c820.c) | `BT936Module::bt936CallBackDFUProgress` | 调用 QMetaObject::activate 分发 Qt 信号。 | 已注释 | — |
| [0x1c850](0x1c850.c) | `BT936Module::bt936CallBackCallingStatus` | 调用 QMetaObject::activate 分发 Qt 信号。 | 已注释 | — |
| [0x1c880](0x1c880.c) | `BT936Module::bt936CallBackBatteryStatus` | 发出 BT936Module 的 bt936CallBackBatteryStatus 信号。 | 已注释 | — |
| [0x1c8b0](0x1c8b0.c) | `BT936Module::bt936CallBackPairListCount` | 调用 QMetaObject::activate 分发 Qt 信号。 | 已注释 | — |
| [0x1c8e0](0x1c8e0.c) | `BT936Module::bt936CallBackA2dpStreamStatus` | 调用 QMetaObject::activate 分发 Qt 信号。 | 已注释 | — |
| [0x1c910](0x1c910.c) | `BT936Module::bt936CallBackOTAMode` | 调用 QMetaObject::activate 分发 Qt 信号。 | 已注释 | — |
| [0x1c940](0x1c940.c) | `BT936Module::bt936CallBackPrimaryDevice` | 发出 BT936Module 的 bt936CallBackPrimaryDevice 信号。 | 已注释 | — |
| [0x1c970](0x1c970.c) | `BT936Module::bt936CallBackATEMode` | 调用 QMetaObject::activate 分发 Qt 信号。 | 已注释 | — |
| [0x1c9a0](0x1c9a0.c) | `BT936Module::bt936CallBackSetVolume` | 调用 QMetaObject::activate 分发 Qt 信号。 | 已注释 | — |
| [0x1c9d0](0x1c9d0.c) | `QtMetaTypePrivate::QMetaTypeFunctionHelper<std::vector<_Pair_List,std::allocator<_Pair_List>>,true>::Destruct` | 执行 Qt 元类型实例的析构处理。 | 已注释 | — |
| [0x1c9dc](0x1c9dc.c) | `qt_plugin_query_metadata` | 返回表达式 &amp;DAT\_0001fca0 的值。 | 已注释 | — |
| [0x1c9e8](0x1c9e8.c) | `std::vector<_Pair_List,std::allocator<_Pair_List>>::vector` | 构造 vector 对象。 | 已注释 | — |
| [0x1ca44](0x1ca44.c) | `QtMetaTypePrivate::QMetaTypeFunctionHelper<std::vector<_Pair_List,std::allocator<_Pair_List>>,true>::Construct` | 在调用方提供的存储中构造 Qt 元类型实例。 | 已注释 | — |
| [0x1ca5a](0x1ca5a.c) | `QtMetaTypePrivate::QMetaTypeFunctionHelper<std::vector<_Pair_List,std::allocator<_Pair_List>>,true>::Create` | 为 Qt 元类型实例创建存储并初始化。 | 已注释 | — |
| [0x1ca8a](0x1ca8a.c) | `QByteArray::~QByteArray` | 析构 QByteArray 对象。 | 已注释 | — |
| [0x1cab0](0x1cab0.c) | `QMetaTypeId<std::vector<_Pair_List,std::allocator<_Pair_List>>>::qt_metatype_id` | 按规范化类型名向 Qt 元类型系统注册类型，取得信号和槽传参使用的类型编号。 | 已注释 | — |
| [0x1cb3c](0x1cb3c.c) | `QWeakPointer<QObject>::~QWeakPointer` | 析构 QWeakPointer 对象。 | 已注释 | — |
| [0x1cb56](0x1cb56.c) | `QPointer<QObject>::~QPointer` | 析构 QPointer 对象。 | 已注释 | — |
| [0x1cb62](0x1cb62.c) | `QWeakPointer<QObject>::assign<QObject>` | 功能未能确认；可见对 QtSharedPointer::ExternalRefCountData::getAndRef、ExclusiveAccess 的调用。 | 待确认 | — |
| [0x1cbb8](0x1cbb8.c) | `qt_plugin_instance` | 功能未能确认；可见对 DataMemoryBarrier、\_\_aeabi\_atexit 的调用。 | 待确认 | — |
| [0x1cc58](0x1cc58.c) | `std::_Vector_base<_Pair_List,std::allocator<_Pair_List>>::~_Vector_base` | 析构 \_Vector\_base 对象。 | 已注释 | — |
| [0x1cc68](0x1cc68.c) | `QtMetaTypePrivate::QMetaTypeFunctionHelper<std::vector<_Pair_List,std::allocator<_Pair_List>>,true>::Delete` | 释放 Qt 元类型实例的存储。 | 已注释 | — |
| [0x1cc80](0x1cc80.c) | `FUN_0001cc80` | 由 BT936Module::qt\_metacall（0x1d388）转入，按元方法编号分派调用，支持按信号指针反查编号，包含参数类型查询。 | 已注释 | — |
| [0x1d318](0x1d318.c) | `BT936Plugin::qt_metacast` | BT936Plugin：根据类型名转换 Qt 对象指针。 | 已注释 | — |
| [0x1d354](0x1d354.c) | `BT936Module::qt_metacast` | BT936Module：根据类型名转换 Qt 对象指针。 | 已注释 | — |
| [0x1d384](0x1d384.c) | `BT936Plugin::qt_metacall` | BT936Plugin：按调用类型和索引分派 Qt 元对象请求。 | 已注释 | — |
| [0x1d388](0x1d388.c) | `BT936Module::qt_metacall` | BT936Module：按调用类型和索引分派 Qt 元对象请求。 | 已注释 | — |
| [0x1d3b8](0x1d3b8.c) | `_DT_FINI` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
