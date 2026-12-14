<!-- index_readmes.py -->

# libsplog.so · ARM:LE:32:v8 · 9bb5b6691f34 函数索引

[上级组件](../README.md) · [机器索引](../decompile-index.json)

正文 310 · 未确认 45 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 0 · 已解释 0 · 剩余疑点 0

建议从 0x16c80 → 0x16cc4 → 0x16ce0 读起。地址与名称来自索引，功能来自正文首行，已注释仍可能是推断。

用 `rg -n "待确认|截断|只读候选|unresolved|partial|conditional" README.md` 筛选疑点，按地址查找原文。

[0x16318–0x1bbec](#range-0)

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x16318](0x16318.c) | `_DT_INIT` | 将调用转交给 FUN\_00016bfc，不传入参数。 | 已注释 | — |
| [0x16338](0x16338.c) | `<EXTERNAL>::android::RefBase::incStrong` | 通过过程链接表转发对 android::RefBase::incStrong 的调用。 | 已注释 | — |
| [0x16344](0x16344.c) | `splog::LogService::androidLogShouldPrintLine` | 通过过程链接表转发对 splog::LogService::androidLogShouldPrintLine 的调用。 | 已注释 | — |
| [0x16350](0x16350.c) | `splog::LogService::shellexecute` | 通过过程链接表转发对 splog::LogService::shellexecute 的调用。 | 已注释 | — |
| [0x1635c](0x1635c.c) | `<EXTERNAL>::strerror` | 通过过程链接表转发对 strerror 的调用。 | 已注释 | — |
| [0x16368](0x16368.c) | `<EXTERNAL>::android_log_addFilterRule` | 通过过程链接表转发对 android\_log\_addFilterRule 的调用。 | 已注释 | — |
| [0x16374](0x16374.c) | `splog::ILogService::~ILogService` | 通过过程链接表转发对 splog::ILogService::\~ILogService 的调用。 | 已注释 | — |
| [0x16380](0x16380.c) | `<EXTERNAL>::regfree` | 通过过程链接表转发对 regfree 的调用。 | 已注释 | — |
| [0x1638c](0x1638c.c) | `splog::LogService::maybePrintStart` | 通过过程链接表转发对 splog::LogService::maybePrintStart 的调用。 | 已注释 | — |
| [0x16398](0x16398.c) | `<EXTERNAL>::mkdir` | 通过过程链接表转发对 mkdir 的调用。 | 已注释 | — |
| [0x163a4](0x163a4.c) | `<EXTERNAL>::android_log_setPrintFormat` | 通过过程链接表转发对 android\_log\_setPrintFormat 的调用。 | 已注释 | — |
| [0x163b0](0x163b0.c) | `splog::LogService::androidLogClearAllFilterRule` | 通过过程链接表转发对 splog::LogService::androidLogClearAllFilterRule 的调用。 | 已注释 | — |
| [0x163bc](0x163bc.c) | `splog::LogService::printNextEntry` | 通过过程链接表转发对 splog::LogService::printNextEntry 的调用。 | 已注释 | — |
| [0x163c8](0x163c8.c) | `android::BnInterface<splog::ILogService>::BnInterface` | 通过过程链接表转发对 android::BnInterface::BnInterface 的调用。 | 已注释 | — |
| [0x163d4](0x163d4.c) | `splog::LogService::showHelp` | 通过过程链接表转发对 splog::LogService::showHelp 的调用。 | 已注释 | — |
| [0x163e0](0x163e0.c) | `<EXTERNAL>::strzcmp16` | 通过过程链接表转发对 strzcmp16 的调用。 | 已注释 | — |
| [0x163ec](0x163ec.c) | `splog::ILogService::ILogService` | 通过过程链接表转发对 splog::ILogService::ILogService 的调用。 | 已注释 | — |
| [0x163f8](0x163f8.c) | `<EXTERNAL>::android_log_processBinaryLogBuffer` | 通过过程链接表转发对 android\_log\_processBinaryLogBuffer 的调用。 | 已注释 | — |
| [0x16404](0x16404.c) | `splog::LogService::formatFromString` | 通过过程链接表转发对 splog::LogService::formatFromString 的调用。 | 已注释 | — |
| [0x16410](0x16410.c) | `<EXTERNAL>::opendir` | 通过过程链接表转发对 opendir 的调用。 | 已注释 | — |
| [0x1641c](0x1641c.c) | `splog::BnLogService::~BnLogService` | 通过过程链接表转发对 splog::BnLogService::\~BnLogService 的调用。 | 已注释 | — |
| [0x16428](0x16428.c) | `<EXTERNAL>::pthread_exit` | 通过过程链接表转发对 pthread\_exit 的调用。 | 已注释 | — |
| [0x16434](0x16434.c) | `<EXTERNAL>::android::Parcel::writeInterfaceToken` | 通过过程链接表转发对 android::Parcel::writeInterfaceToken 的调用。 | 已注释 | — |
| [0x16440](0x16440.c) | `splog::LogService::clearKernelLog` | 通过过程链接表转发对 splog::LogService::clearKernelLog 的调用。 | 已注释 | — |
| [0x1644c](0x1644c.c) | `<EXTERNAL>::android::Parcel::writeInt32` | 通过过程链接表转发对 android::Parcel::writeInt32 的调用。 | 已注释 | — |
| [0x16458](0x16458.c) | `<EXTERNAL>::android::Parcel::~Parcel` | 通过过程链接表转发对 android::Parcel::\~Parcel 的调用。 | 已注释 | — |
| [0x16464](0x16464.c) | `<EXTERNAL>::getline` | 通过过程链接表转发对 getline 的调用。 | 已注释 | — |
| [0x1647c](0x1647c.c) | `splog::LogService::rotateLogs` | 通过过程链接表转发对 splog::LogService::rotateLogs 的调用。 | 已注释 | — |
| [0x16488](0x16488.c) | `splog::LogService::chooseFirst` | 通过过程链接表转发对 splog::LogService::chooseFirst 的调用。 | 已注释 | — |
| [0x16494](0x16494.c) | `<EXTERNAL>::vsnprintf` | 通过过程链接表转发对 vsnprintf 的调用。 | 已注释 | — |
| [0x164a0](0x164a0.c) | `__pthread_cleanup_class::~__pthread_cleanup_class` | 通过过程链接表转发对 \_\_pthread\_cleanup\_class::\~\_\_pthread\_cleanup\_class 的调用。 | 已注释 | — |
| [0x164ac](0x164ac.c) | `splog::LogService::logStorageDataSave` | 通过过程链接表转发对 splog::LogService::logStorageDataSave 的调用。 | 已注释 | — |
| [0x164b8](0x164b8.c) | `splog::LogService::initLogStorage` | 通过过程链接表转发对 splog::LogService::initLogStorage 的调用。 | 已注释 | — |
| [0x164c4](0x164c4.c) | `<EXTERNAL>::rename` | 通过过程链接表转发对 rename 的调用。 | 已注释 | — |
| [0x164d0](0x164d0.c) | `<EXTERNAL>::strncpy` | 通过过程链接表转发对 strncpy 的调用。 | 已注释 | — |
| [0x164dc](0x164dc.c) | `<EXTERNAL>::fclose` | 通过过程链接表转发对 fclose 的调用。 | 已注释 | — |
| [0x164e8](0x164e8.c) | `overlapping_strcpy` | 通过过程链接表转发对 overlapping\_strcpy 的调用。 | 已注释 | — |
| [0x164f4](0x164f4.c) | `<EXTERNAL>::getenv` | 通过过程链接表转发对 getenv 的调用。 | 已注释 | — |
| [0x16500](0x16500.c) | `<EXTERNAL>::system` | 通过过程链接表转发对 system 的调用。 | 已注释 | — |
| [0x1650c](0x1650c.c) | `<EXTERNAL>::strchr` | 通过过程链接表转发对 strchr 的调用。 | 已注释 | — |
| [0x16518](0x16518.c) | `splog::LogService::logBufFlushExit` | 通过过程链接表转发对 splog::LogService::logBufFlushExit 的调用。 | 已注释 | — |
| [0x16524](0x16524.c) | `<EXTERNAL>::android::Parcel::readCString` | 通过过程链接表转发对 android::Parcel::readCString 的调用。 | 已注释 | — |
| [0x16530](0x16530.c) | `<EXTERNAL>::calloc` | 通过过程链接表转发对 calloc 的调用。 | 已注释 | — |
| [0x16540](0x16540.c) | `splog::LogService::skipNextEntry` | 通过过程链接表转发对 splog::LogService::skipNextEntry 的调用。 | 已注释 | — |
| [0x1654c](0x1654c.c) | `<EXTERNAL>::pthread_setname_np` | 通过过程链接表转发对 pthread\_setname\_np 的调用。 | 已注释 | — |
| [0x16558](0x16558.c) | `BpLogService::~BpLogService` | 通过过程链接表转发对 BpLogService::\~BpLogService 的调用。 | 已注释 | — |
| [0x16564](0x16564.c) | `<EXTERNAL>::sem_init` | 通过过程链接表转发对 sem\_init 的调用。 | 已注释 | — |
| [0x16570](0x16570.c) | `splog::LogService::formattostring` | 通过过程链接表转发对 splog::LogService::formattostring 的调用。 | 已注释 | — |
| [0x1657c](0x1657c.c) | `<EXTERNAL>::memset` | 通过过程链接表转发对 memset 的调用。 | 已注释 | — |
| [0x16588](0x16588.c) | `<EXTERNAL>::android_log_processLogBuffer` | 通过过程链接表转发对 android\_log\_processLogBuffer 的调用。 | 已注释 | — |
| [0x16594](0x16594.c) | `<EXTERNAL>::sem_destroy` | 通过过程链接表转发对 sem\_destroy 的调用。 | 已注释 | — |
| [0x165a0](0x165a0.c) | `<EXTERNAL>::klogctl` | 通过过程链接表转发对 klogctl 的调用。 | 已注释 | — |
| [0x165ac](0x165ac.c) | `<EXTERNAL>::isalnum` | 通过过程链接表转发对 isalnum 的调用。 | 已注释 | — |
| [0x165b8](0x165b8.c) | `<EXTERNAL>::strrchr` | 通过过程链接表转发对 strrchr 的调用。 | 已注释 | — |
| [0x165c4](0x165c4.c) | `<EXTERNAL>::fsync` | 通过过程链接表转发对 fsync 的调用。 | 已注释 | — |
| [0x165d0](0x165d0.c) | `<EXTERNAL>::statvfs64` | 通过过程链接表转发对 statvfs64 的调用。 | 已注释 | — |
| [0x165dc](0x165dc.c) | `splog::LogService::deleteAllLog` | 通过过程链接表转发对 splog::LogService::deleteAllLog 的调用。 | 已注释 | — |
| [0x165e8](0x165e8.c) | `splog::LogService::logBufWrite` | 通过过程链接表转发对 splog::LogService::logBufWrite 的调用。 | 已注释 | — |
| [0x165f4](0x165f4.c) | `splog::LogService::serviceStart` | 通过过程链接表转发对 splog::LogService::serviceStart 的调用。 | 已注释 | — |
| [0x16600](0x16600.c) | `<EXTERNAL>::android::IInterface::~IInterface` | 通过过程链接表转发对 android::IInterface::\~IInterface 的调用。 | 已注释 | — |
| [0x1660c](0x1660c.c) | `splog::LogService::deleteLogSection` | 通过过程链接表转发对 splog::LogService::deleteLogSection 的调用。 | 已注释 | — |
| [0x16628](0x16628.c) | `splog::LogService::logConfigSave` | 通过过程链接表转发对 splog::LogService::logConfigSave 的调用。 | 已注释 | — |
| [0x16634](0x16634.c) | `splog::LogService::clearAndroidLog` | 通过过程链接表转发对 splog::LogService::clearAndroidLog 的调用。 | 已注释 | — |
| [0x16644](0x16644.c) | `<EXTERNAL>::__aeabi_atexit` | 通过过程链接表转发对 \_\_aeabi\_atexit 的调用。 | 已注释 | — |
| [0x16650](0x16650.c) | `splog::BnLogService::BnLogService` | 通过过程链接表转发对 splog::BnLogService::BnLogService 的调用。 | 已注释 | — |
| [0x1665c](0x1665c.c) | `splog::LogService::serviceStop` | 通过过程链接表转发对 splog::LogService::serviceStop 的调用。 | 已注释 | — |
| [0x16668](0x16668.c) | `<EXTERNAL>::android_log_formatLogLine` | 通过过程链接表转发对 android\_log\_formatLogLine 的调用。 | 已注释 | — |
| [0x16674](0x16674.c) | `<EXTERNAL>::free` | 通过过程链接表转发对 free 的调用。 | 已注释 | — |
| [0x16680](0x16680.c) | `<EXTERNAL>::read` | 通过过程链接表转发对 read 的调用。 | 已注释 | — |
| [0x1668c](0x1668c.c) | `<EXTERNAL>::write` | 通过过程链接表转发对 write 的调用。 | 已注释 | — |
| [0x16698](0x16698.c) | `BpLogService::BpLogService` | 通过过程链接表转发对 BpLogService::BpLogService 的调用。 | 已注释 | — |
| [0x166a4](0x166a4.c) | `<EXTERNAL>::android::BBinder::BBinder` | 通过过程链接表转发对 android::BBinder::BBinder 的调用。 | 已注释 | — |
| [0x166b0](0x166b0.c) | `<EXTERNAL>::access` | 通过过程链接表转发对 access 的调用。 | 已注释 | — |
| [0x166bc](0x166bc.c) | `<EXTERNAL>::__android_log_print` | 通过过程链接表转发对 \_\_android\_log\_print 的调用。 | 已注释 | — |
| [0x166c8](0x166c8.c) | `<EXTERNAL>::android::Parcel::readInt32` | 通过过程链接表转发对 android::Parcel::readInt32 的调用。 | 已注释 | — |
| [0x166d4](0x166d4.c) | `<EXTERNAL>::__gxx_personality_v0` | 通过过程链接表转发对 \_\_gxx\_personality\_v0 的调用。 | 已注释 | — |
| [0x166e0](0x166e0.c) | `<EXTERNAL>::pthread_mutex_unlock` | 通过过程链接表转发对 pthread\_mutex\_unlock 的调用。 | 已注释 | — |
| [0x166ec](0x166ec.c) | `splog::LogService::~LogService` | 通过过程链接表转发对 splog::LogService::\~LogService 的调用。 | 已注释 | — |
| [0x166f8](0x166f8.c) | `splog::LogService::androidLogPrintLogLine` | 通过过程链接表转发对 splog::LogService::androidLogPrintLogLine 的调用。 | 已注释 | — |
| [0x16704](0x16704.c) | `<EXTERNAL>::strchrnul` | 通过过程链接表转发对 strchrnul 的调用。 | 已注释 | — |
| [0x16710](0x16710.c) | `<EXTERNAL>::regcomp` | 通过过程链接表转发对 regcomp 的调用。 | 已注释 | — |
| [0x1671c](0x1671c.c) | `android::BnInterface<splog::ILogService>::~BnInterface` | 通过过程链接表转发对 android::BnInterface::\~BnInterface 的调用。 | 已注释 | — |
| [0x16738](0x16738.c) | `splog::ILogService::getInterfaceDescriptor` | 通过过程链接表转发对 splog::ILogService::getInterfaceDescriptor 的调用。 | 已注释 | — |
| [0x1673c](0x1673c.c) | `splog::ILogService::getInterfaceDescriptor` | 通过过程链接表转发对 splog::ILogService::getInterfaceDescriptor 的调用。 | 已注释 | — |
| [0x16748](0x16748.c) | `<EXTERNAL>::android_log_format_new` | 通过过程链接表转发对 android\_log\_format\_new 的调用。 | 已注释 | — |
| [0x16754](0x16754.c) | `<EXTERNAL>::pthread_mutex_lock` | 通过过程链接表转发对 pthread\_mutex\_lock 的调用。 | 已注释 | — |
| [0x16760](0x16760.c) | `<EXTERNAL>::strndup` | 通过过程链接表转发对 strndup 的调用。 | 已注释 | — |
| [0x1676c](0x1676c.c) | `splog::LogService::strToBool` | 通过过程链接表转发对 splog::LogService::strToBool 的调用。 | 已注释 | — |
| [0x16778](0x16778.c) | `android::sp<android::IInterface>::~sp` | 通过过程链接表转发对 android::sp::\~sp 的调用。 | 已注释 | — |
| [0x16784](0x16784.c) | `<EXTERNAL>::strlen` | 通过过程链接表转发对 strlen 的调用。 | 已注释 | — |
| [0x16790](0x16790.c) | `splog::ILogService::~ILogService` | 通过过程链接表转发对 splog::ILogService::\~ILogService 的调用。 | 已注释 | — |
| [0x1679c](0x1679c.c) | `splog::LogService::logFilterInit` | 通过过程链接表转发对 splog::LogService::logFilterInit 的调用。 | 已注释 | — |
| [0x167a8](0x167a8.c) | `splog::LogService::logGetSavePath` | 通过过程链接表转发对 splog::LogService::logGetSavePath 的调用。 | 已注释 | — |
| [0x167b4](0x167b4.c) | `<EXTERNAL>::strtoul` | 通过过程链接表转发对 strtoul 的调用。 | 已注释 | — |
| [0x167c0](0x167c0.c) | `splog::LogService::printBinary` | 通过过程链接表转发对 splog::LogService::printBinary 的调用。 | 已注释 | — |
| [0x167cc](0x167cc.c) | `<EXTERNAL>::pthread_create` | 通过过程链接表转发对 pthread\_create 的调用。 | 已注释 | — |
| [0x167d8](0x167d8.c) | `<EXTERNAL>::android::IInterface::IInterface` | 通过过程链接表转发对 android::IInterface::IInterface 的调用。 | 已注释 | — |
| [0x167e4](0x167e4.c) | `<EXTERNAL>::memcpy` | 通过过程链接表转发对 memcpy 的调用。 | 已注释 | — |
| [0x167f0](0x167f0.c) | `<EXTERNAL>::fopen64` | 通过过程链接表转发对 fopen64 的调用。 | 已注释 | — |
| [0x167fc](0x167fc.c) | `<EXTERNAL>::clock` | 通过过程链接表转发对 clock 的调用。 | 已注释 | — |
| [0x16808](0x16808.c) | `<EXTERNAL>::android::RefBase::decStrong` | 通过过程链接表转发对 android::RefBase::decStrong 的调用。 | 已注释 | — |
| [0x16814](0x16814.c) | `<EXTERNAL>::android::String16::String16` | 通过过程链接表转发对 android::String16::String16 的调用。 | 已注释 | — |
| [0x16820](0x16820.c) | `splog::LogService::getFileSize` | 通过过程链接表转发对 splog::LogService::getFileSize 的调用。 | 已注释 | — |
| [0x1682c](0x1682c.c) | `splog::LogService::openLogFile` | 通过过程链接表转发对 splog::LogService::openLogFile 的调用。 | 已注释 | — |
| [0x16838](0x16838.c) | `splog::BnLogService::~BnLogService` | 通过过程链接表转发对 splog::BnLogService::\~BnLogService 的调用。 | 已注释 | — |
| [0x16844](0x16844.c) | `<EXTERNAL>::strcpy` | 通过过程链接表转发对 strcpy 的调用。 | 已注释 | — |
| [0x16850](0x16850.c) | `<EXTERNAL>::sem_post` | 通过过程链接表转发对 sem\_post 的调用。 | 已注释 | — |
| [0x1685c](0x1685c.c) | `<EXTERNAL>::__cxa_end_cleanup` | 通过过程链接表转发对 \_\_cxa\_end\_cleanup 的调用。 | 已注释 | — |
| [0x16868](0x16868.c) | `android::BpInterface<splog::ILogService>::BpInterface` | 通过过程链接表转发对 android::BpInterface::BpInterface 的调用。 | 已注释 | — |
| [0x16874](0x16874.c) | `android::BpInterface<splog::ILogService>::~BpInterface` | 通过过程链接表转发对 android::BpInterface::\~BpInterface 的调用。 | 已注释 | — |
| [0x16880](0x16880.c) | `splog::LogService::getFileFreeSpace` | 通过过程链接表转发对 splog::LogService::getFileFreeSpace 的调用。 | 已注释 | — |
| [0x1688c](0x1688c.c) | `<EXTERNAL>::pthread_mutex_destroy` | 通过过程链接表转发对 pthread\_mutex\_destroy 的调用。 | 已注释 | — |
| [0x1689c](0x1689c.c) | `<EXTERNAL>::open64` | 通过过程链接表转发对 open64 的调用。 | 已注释 | — |
| [0x168a8](0x168a8.c) | `splog::LogService::logStorageDataParse` | 通过过程链接表转发对 splog::LogService::logStorageDataParse 的调用。 | 已注释 | — |
| [0x168b4](0x168b4.c) | `<EXTERNAL>::atoi` | 通过过程链接表转发对 atoi 的调用。 | 已注释 | — |
| [0x168c0](0x168c0.c) | `<EXTERNAL>::android::BpRefBase::BpRefBase` | 通过过程链接表转发对 android::BpRefBase::BpRefBase 的调用。 | 已注释 | — |
| [0x168cc](0x168cc.c) | `<EXTERNAL>::asprintf` | 通过过程链接表转发对 asprintf 的调用。 | 已注释 | — |
| [0x168d8](0x168d8.c) | `<EXTERNAL>::android::Parcel::writeCString` | 通过过程链接表转发对 android::Parcel::writeCString 的调用。 | 已注释 | — |
| [0x168e4](0x168e4.c) | `<EXTERNAL>::pthread_mutex_init` | 通过过程链接表转发对 pthread\_mutex\_init 的调用。 | 已注释 | — |
| [0x168f0](0x168f0.c) | `splog::LogService::logBufRead2File` | 通过过程链接表转发对 splog::LogService::logBufRead2File 的调用。 | 已注释 | — |
| [0x168fc](0x168fc.c) | `splog::LogService::processBuffer` | 通过过程链接表转发对 splog::LogService::processBuffer 的调用。 | 已注释 | — |
| [0x16908](0x16908.c) | `<EXTERNAL>::android::RefBase::~RefBase` | 通过过程链接表转发对 android::RefBase::\~RefBase 的调用。 | 已注释 | — |
| [0x16914](0x16914.c) | `<EXTERNAL>::strstr` | 通过过程链接表转发对 strstr 的调用。 | 已注释 | — |
| [0x16920](0x16920.c) | `<EXTERNAL>::select` | 通过过程链接表转发对 select 的调用。 | 已注释 | — |
| [0x16930](0x16930.c) | `<EXTERNAL>::close` | 通过过程链接表转发对 close 的调用。 | 已注释 | — |
| [0x1693c](0x1693c.c) | `<EXTERNAL>::android::Parcel::Parcel` | 通过过程链接表转发对 android::Parcel::Parcel 的调用。 | 已注释 | — |
| [0x16948](0x16948.c) | `<EXTERNAL>::closedir` | 通过过程链接表转发对 closedir 的调用。 | 已注释 | — |
| [0x16954](0x16954.c) | `splog::LogService::setupOutput` | 通过过程链接表转发对 splog::LogService::setupOutput 的调用。 | 已注释 | — |
| [0x16960](0x16960.c) | `splog::LogService::readLogLines` | 通过过程链接表转发对 splog::LogService::readLogLines 的调用。 | 已注释 | — |
| [0x1696c](0x1696c.c) | `<EXTERNAL>::__aeabi_uidivmod` | 通过过程链接表转发对 \_\_aeabi\_uidivmod 的调用。 | 已注释 | — |
| [0x16978](0x16978.c) | `<EXTERNAL>::remove` | 通过过程链接表转发对 remove 的调用。 | 已注释 | — |
| [0x16984](0x16984.c) | `splog::LogService::showLogCfg` | 通过过程链接表转发对 splog::LogService::showLogCfg 的调用。 | 已注释 | — |
| [0x169a0](0x169a0.c) | `<EXTERNAL>::strdup` | 通过过程链接表转发对 strdup 的调用。 | 已注释 | — |
| [0x169ac](0x169ac.c) | `<EXTERNAL>::malloc` | 通过过程链接表转发对 malloc 的调用。 | 已注释 | — |
| [0x169b8](0x169b8.c) | `<EXTERNAL>::std::ios_base::Init::Init` | 通过过程链接表转发对 std::ios\_base::Init::Init 的调用。 | 已注释 | — |
| [0x169c4](0x169c4.c) | `<EXTERNAL>::android::RefBase::RefBase` | 通过过程链接表转发对 android::RefBase::RefBase 的调用。 | 已注释 | — |
| [0x169d0](0x169d0.c) | `android::BnInterface<splog::ILogService>::~BnInterface` | 通过过程链接表转发对 android::BnInterface::\~BnInterface 的调用。 | 已注释 | — |
| [0x169dc](0x169dc.c) | `splog::LogService::getCfgStr` | 通过过程链接表转发对 splog::LogService::getCfgStr 的调用。 | 已注释 | — |
| [0x169e8](0x169e8.c) | `splog::LogService::repairLogDatFile` | 通过过程链接表转发对 splog::LogService::repairLogDatFile 的调用。 | 已注释 | — |
| [0x169f4](0x169f4.c) | `<EXTERNAL>::regexec` | 通过过程链接表转发对 regexec 的调用。 | 已注释 | — |
| [0x16a00](0x16a00.c) | `android::BpInterface<splog::ILogService>::~BpInterface` | 通过过程链接表转发对 android::BpInterface::\~BpInterface 的调用。 | 已注释 | — |
| [0x16a0c](0x16a0c.c) | `splog::LogService::checkDirEmpty` | 通过过程链接表转发对 splog::LogService::checkDirEmpty 的调用。 | 已注释 | — |
| [0x16a18](0x16a18.c) | `<EXTERNAL>::android::BBinder::~BBinder` | 通过过程链接表转发对 android::BBinder::\~BBinder 的调用。 | 已注释 | — |
| [0x16a24](0x16a24.c) | `<EXTERNAL>::strcat` | 通过过程链接表转发对 strcat 的调用。 | 已注释 | — |
| [0x16a30](0x16a30.c) | `splog::LogService::logFilterPriForTag` | 通过过程链接表转发对 splog::LogService::logFilterPriForTag 的调用。 | 已注释 | — |
| [0x16a3c](0x16a3c.c) | `splog::LogService::logConfigInit` | 通过过程链接表转发对 splog::LogService::logConfigInit 的调用。 | 已注释 | — |
| [0x16a4c](0x16a4c.c) | `<EXTERNAL>::puts` | 通过过程链接表转发对 puts 的调用。 | 已注释 | — |
| [0x16a58](0x16a58.c) | `splog::LogService::clearLog` | 通过过程链接表转发对 splog::LogService::clearLog 的调用。 | 已注释 | — |
| [0x16a64](0x16a64.c) | `<EXTERNAL>::android::BpRefBase::~BpRefBase` | 通过过程链接表转发对 android::BpRefBase::\~BpRefBase 的调用。 | 已注释 | — |
| [0x16a70](0x16a70.c) | `<EXTERNAL>::android::Parcel::checkInterface` | 通过过程链接表转发对 android::Parcel::checkInterface 的调用。 | 已注释 | — |
| [0x16a7c](0x16a7c.c) | `splog::LogService::logConfigParse` | 通过过程链接表转发对 splog::LogService::logConfigParse 的调用。 | 已注释 | — |
| [0x16a88](0x16a88.c) | `splog::LogService::getFolderSize` | 通过过程链接表转发对 splog::LogService::getFolderSize 的调用。 | 已注释 | — |
| [0x16a94](0x16a94.c) | `splog::LogService::filterPriToChar` | 通过过程链接表转发对 splog::LogService::filterPriToChar 的调用。 | 已注释 | — |
| [0x16aa0](0x16aa0.c) | `<EXTERNAL>::readdir64` | 通过过程链接表转发对 readdir64 的调用。 | 已注释 | — |
| [0x16abc](0x16abc.c) | `<EXTERNAL>::snprintf` | 通过过程链接表转发对 snprintf 的调用。 | 已注释 | — |
| [0x16ac8](0x16ac8.c) | `splog::LogService::androidLogDelFilterRule` | 通过过程链接表转发对 splog::LogService::androidLogDelFilterRule 的调用。 | 已注释 | — |
| [0x16ad4](0x16ad4.c) | `<EXTERNAL>::strcspn` | 通过过程链接表转发对 strcspn 的调用。 | 已注释 | — |
| [0x16ae0](0x16ae0.c) | `<EXTERNAL>::strncmp` | 通过过程链接表转发对 strncmp 的调用。 | 已注释 | — |
| [0x16aec](0x16aec.c) | `splog::LogService::saveLogSection` | 通过过程链接表转发对 splog::LogService::saveLogSection 的调用。 | 已注释 | — |
| [0x16af8](0x16af8.c) | `<EXTERNAL>::pthread_detach` | 通过过程链接表转发对 pthread\_detach 的调用。 | 已注释 | — |
| [0x16b08](0x16b08.c) | `<EXTERNAL>::operator.delete` | 通过过程链接表转发对 operator.delete 的调用。 | 已注释 | — |
| [0x16b14](0x16b14.c) | `splog::LogService::setLogFormat` | 通过过程链接表转发对 splog::LogService::setLogFormat 的调用。 | 已注释 | — |
| [0x16b20](0x16b20.c) | `<EXTERNAL>::operator.new` | 通过过程链接表转发对 operator.new 的调用。 | 已注释 | — |
| [0x16b2c](0x16b2c.c) | `<EXTERNAL>::sem_wait` | 通过过程链接表转发对 sem\_wait 的调用。 | 已注释 | — |
| [0x16b38](0x16b38.c) | `<EXTERNAL>::strcmp` | 通过过程链接表转发对 strcmp 的调用。 | 已注释 | — |
| [0x16b44](0x16b44.c) | `<EXTERNAL>::exit` | 通过过程链接表转发对 exit 的调用。 | 已注释 | — |
| [0x16b50](0x16b50.c) | `splog::LogService::getCfgValue` | 通过过程链接表转发对 splog::LogService::getCfgValue 的调用。 | 已注释 | — |
| [0x16b5c](0x16b5c.c) | `splog::LogService::init_Log_Storage` | 通过过程链接表转发对 splog::LogService::init\_Log\_Storage 的调用。 | 已注释 | — |
| [0x16b68](0x16b68.c) | `<EXTERNAL>::__errno_location` | 通过过程链接表转发对 \_\_errno\_location 的调用。 | 已注释 | — |
| [0x16b74](0x16b74.c) | `<EXTERNAL>::pthread_cancel` | 通过过程链接表转发对 pthread\_cancel 的调用。 | 已注释 | — |
| [0x16b80](0x16b80.c) | `<EXTERNAL>::__cxa_finalize` | 通过过程链接表转发对 \_\_cxa\_finalize 的调用。 | 已注释 | — |
| [0x16b8c](0x16b8c.c) | `<EXTERNAL>::pthread_join` | 通过过程链接表转发对 pthread\_join 的调用。 | 已注释 | — |
| [0x16b98](0x16b98.c) | `entry` | 功能未能确认；可见对 std::ios\_base::Init::Init、\_\_aeabi\_atexit 的调用。 | 待确认 | — |
| [0x16bfc](0x16bfc.c) | `FUN_00016bfc` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | — |
| [0x16c20](0x16c20.c) | `FUN_00016c20` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x16c4c](0x16c4c.c) | `FUN_00016c4c` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x16c80](0x16c80.c) | `_FINI_0` | ELF 退出清理，0x2f328 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x16b80 调用 \_\_cxa\_finalize，再调用 0x16c20 并将该字节置 1。 | 已注释、指令复核、重点复核 | — |
| [0x16cc0](0x16cc0.c) | `_INIT_0` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x16cc4](0x16cc4.c) | `splog::ILogService::getInterfaceDescriptor` | ILogService：读取 InterfaceDescriptor。 | 已注释 | — |
| [0x16ce0](0x16ce0.c) | `android::BpInterface<splog::ILogService>::onAsBinder` | BpInterface：处理 AsBinder 事件。 | 已注释 | — |
| [0x16ce4](0x16ce4.c) | `android::BnInterface<splog::ILogService>::onAsBinder` | BnInterface：处理 AsBinder 事件。 | 已注释 | — |
| [0x16ce8](0x16ce8.c) | `android::BnInterface<splog::ILogService>::getInterfaceDescriptor` | 将调用转交给 splog::ILogService::getInterfaceDescriptor，不传入参数。 | 已注释 | — |
| [0x16cec](0x16cec.c) | `android::BnInterface<splog::ILogService>::getInterfaceDescriptor` | 将调用转交给 getInterfaceDescriptor，不传入参数。 | 已注释 | — |
| [0x16cf2](0x16cf2.c) | `BpLogService::logCMD` | 功能未能确认；可见对 android::Parcel::Parcel、splog::ILogService::getInterfaceDescriptor 的调用。 | 待确认 | — |
| [0x16d6e](0x16d6e.c) | `BpLogService::getLogFd` | BpLogService：读取 LogFd。 | 已注释 | — |
| [0x16dd2](0x16dd2.c) | `BpLogService::flushLogBufAll` | 功能未能确认；可见对 android::Parcel::Parcel、splog::ILogService::getInterfaceDescriptor 的调用。 | 待确认 | — |
| [0x16e38](0x16e38.c) | `splog::BnLogService::onTransact` | BnLogService：处理 Transact 事件。 | 已注释 | — |
| [0x16ef4](0x16ef4.c) | `splog::BnLogService::onTransact` | BnLogService：处理 Transact 事件。 | 已注释 | — |
| [0x16efc](0x16efc.c) | `android::BnInterface<splog::ILogService>::queryLocalInterface` | BnInterface：查询 LocalInterface。 | 已注释 | — |
| [0x16f54](0x16f54.c) | `android::BnInterface<splog::ILogService>::queryLocalInterface` | 将调用转交给 queryLocalInterface。 | 已注释 | — |
| [0x16f5c](0x16f5c.c) | `splog::ILogService::ILogService` | 构造 ILogService 对象。 | 已注释 | — |
| [0x16f78](0x16f78.c) | `splog::ILogService::ILogService` | 构造 ILogService 对象。 | 已注释 | — |
| [0x16ff4](0x16ff4.c) | `splog::ILogService::~ILogService` | 析构 ILogService 对象。 | 已注释 | — |
| [0x17070](0x17070.c) | `android::BpInterface<splog::ILogService>::~BpInterface` | 析构 BpInterface 对象。 | 已注释 | — |
| [0x170e0](0x170e0.c) | `BpLogService::~BpLogService` | 析构 BpLogService 对象。 | 已注释 | — |
| [0x170e8](0x170e8.c) | `BpLogService::~BpLogService` | 析构 BpLogService 对象。 | 已注释 | — |
| [0x170f0](0x170f0.c) | `BpLogService::~BpLogService` | 析构 BpLogService 对象。 | 已注释 | — |
| [0x17100](0x17100.c) | `BpLogService::~BpLogService` | 析构 BpLogService 对象。 | 已注释 | — |
| [0x17106](0x17106.c) | `BpLogService::~BpLogService` | 析构 BpLogService 对象。 | 已注释 | — |
| [0x1711a](0x1711a.c) | `BpLogService::~BpLogService` | 析构 BpLogService 对象。 | 已注释 | — |
| [0x1712a](0x1712a.c) | `BpLogService::~BpLogService` | 析构 BpLogService 对象。 | 已注释 | — |
| [0x17130](0x17130.c) | `android::BpInterface<splog::ILogService>::~BpInterface` | 析构 BpInterface 对象。 | 已注释 | — |
| [0x17138](0x17138.c) | `android::BpInterface<splog::ILogService>::~BpInterface` | 析构 BpInterface 对象。 | 已注释 | — |
| [0x17148](0x17148.c) | `android::BpInterface<splog::ILogService>::~BpInterface` | 析构 BpInterface 对象。 | 已注释 | — |
| [0x1714e](0x1714e.c) | `android::BpInterface<splog::ILogService>::~BpInterface` | 析构 BpInterface 对象。 | 已注释 | — |
| [0x17162](0x17162.c) | `android::BpInterface<splog::ILogService>::~BpInterface` | 析构 BpInterface 对象。 | 已注释 | — |
| [0x17172](0x17172.c) | `android::BpInterface<splog::ILogService>::~BpInterface` | 析构 BpInterface 对象。 | 已注释 | — |
| [0x17178](0x17178.c) | `splog::ILogService::~ILogService` | 析构 ILogService 对象。 | 已注释 | — |
| [0x17180](0x17180.c) | `splog::ILogService::~ILogService` | 析构 ILogService 对象。 | 已注释 | — |
| [0x17192](0x17192.c) | `splog::ILogService::~ILogService` | 析构 ILogService 对象。 | 已注释 | — |
| [0x171a6](0x171a6.c) | `splog::ILogService::~ILogService` | 析构 ILogService 对象。 | 已注释 | — |
| [0x171b8](0x171b8.c) | `android::BpInterface<splog::ILogService>::BpInterface` | 构造 BpInterface 对象。 | 已注释 | — |
| [0x171f8](0x171f8.c) | `BpLogService::BpLogService` | 构造 BpLogService 对象。 | 已注释 | — |
| [0x1724c](0x1724c.c) | `BpLogService::BpLogService` | 构造 BpLogService 对象。 | 已注释 | — |
| [0x1726c](0x1726c.c) | `android::BpInterface<splog::ILogService>::BpInterface` | 构造 BpInterface 对象。 | 已注释 | — |
| [0x172c0](0x172c0.c) | `android::sp<android::IInterface>::~sp` | 析构 sp 对象。 | 已注释 | — |
| [0x172dc](0x172dc.c) | `splog::ILogService::asInterface` | 功能未能确认；可见对 android::RefBase::incStrong、android::RefBase::decStrong 的调用。 | 待确认 | — |
| [0x173a4](0x173a4.c) | `splog::LogService::flushLogBufAll` | 功能未能确认；可见对 sem\_post、\_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x173cc](0x173cc.c) | `splog::LogService::getLogFd` | 将调用转交给 open64。 | 已注释 | — |
| [0x17460](0x17460.c) | `splog::LogService::shellexe` | 功能未能确认；可见对 system、\_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x174d4](0x174d4.c) | `__pthread_cleanup_class::~__pthread_cleanup_class` | 析构 \_\_pthread\_cleanup\_class 对象。 | 已注释 | — |
| [0x174e6](0x174e6.c) | `overlapping_strcpy` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x174fc](0x174fc.c) | `android::BnInterface<splog::ILogService>::BnInterface` | 构造 BnInterface 对象。 | 已注释 | — |
| [0x17538](0x17538.c) | `android::BnInterface<splog::ILogService>::BnInterface` | 构造 BnInterface 对象。 | 已注释 | — |
| [0x175fc](0x175fc.c) | `android::BnInterface<splog::ILogService>::~BnInterface` | 析构 BnInterface 对象。 | 已注释 | — |
| [0x17604](0x17604.c) | `android::BnInterface<splog::ILogService>::~BnInterface` | 析构 BnInterface 对象。 | 已注释 | — |
| [0x1760c](0x1760c.c) | `android::BnInterface<splog::ILogService>::~BnInterface` | 析构 BnInterface 对象。 | 已注释 | — |
| [0x1761c](0x1761c.c) | `android::BnInterface<splog::ILogService>::~BnInterface` | 析构 BnInterface 对象。 | 已注释 | — |
| [0x17622](0x17622.c) | `android::BnInterface<splog::ILogService>::~BnInterface` | 析构 BnInterface 对象。 | 已注释 | — |
| [0x17636](0x17636.c) | `android::BnInterface<splog::ILogService>::~BnInterface` | 析构 BnInterface 对象。 | 已注释 | — |
| [0x17646](0x17646.c) | `android::BnInterface<splog::ILogService>::~BnInterface` | 析构 BnInterface 对象。 | 已注释 | — |
| [0x1764c](0x1764c.c) | `splog::BnLogService::BnLogService` | 构造 BnLogService 对象。 | 已注释 | — |
| [0x1766c](0x1766c.c) | `splog::BnLogService::BnLogService` | 构造 BnLogService 对象。 | 已注释 | — |
| [0x176fc](0x176fc.c) | `splog::BnLogService::~BnLogService` | 析构 BnLogService 对象。 | 已注释 | — |
| [0x17704](0x17704.c) | `splog::BnLogService::~BnLogService` | 析构 BnLogService 对象。 | 已注释 | — |
| [0x1770c](0x1770c.c) | `splog::BnLogService::~BnLogService` | 析构 BnLogService 对象。 | 已注释 | — |
| [0x1771c](0x1771c.c) | `splog::BnLogService::~BnLogService` | 析构 BnLogService 对象。 | 已注释 | — |
| [0x17722](0x17722.c) | `splog::BnLogService::~BnLogService` | 析构 BnLogService 对象。 | 已注释 | — |
| [0x17736](0x17736.c) | `splog::BnLogService::~BnLogService` | 析构 BnLogService 对象。 | 已注释 | — |
| [0x17746](0x17746.c) | `splog::BnLogService::~BnLogService` | 析构 BnLogService 对象。 | 已注释 | — |
| [0x17800](0x17800.c) | `splog::LogService::~LogService` | 析构 LogService 对象。 | 已注释 | — |
| [0x17808](0x17808.c) | `splog::LogService::~LogService` | 析构 LogService 对象。 | 已注释 | — |
| [0x1781a](0x1781a.c) | `splog::LogService::~LogService` | 析构 LogService 对象。 | 已注释 | — |
| [0x17822](0x17822.c) | `splog::LogService::~LogService` | 析构 LogService 对象。 | 已注释 | — |
| [0x17838](0x17838.c) | `splog::LogService::~LogService` | 析构 LogService 对象。 | 已注释 | — |
| [0x1784a](0x1784a.c) | `splog::LogService::~LogService` | 析构 LogService 对象。 | 已注释 | — |
| [0x17852](0x17852.c) | `splog::LogService::~LogService` | 析构 LogService 对象。 | 已注释 | — |
| [0x1785c](0x1785c.c) | `splog::LogService::showHelp` | LogService：显示 Help。 | 已注释 | — |
| [0x17868](0x17868.c) | `splog::LogService::showLogCfg` | LogService：显示 LogCfg。 | 已注释 | — |
| [0x1795c](0x1795c.c) | `splog::LogService::clearKernelLog` | LogService：清除 KernelLog。 | 已注释 | — |
| [0x179bc](0x179bc.c) | `splog::LogService::filterPriToChar` | 功能未能确认。 | 待确认 | — |
| [0x179d4](0x179d4.c) | `splog::LogService::getCfgValue` | LogService：读取 CfgValue。 | 已注释 | — |
| [0x179fc](0x179fc.c) | `splog::LogService::getCfgStr` | LogService：读取 CfgStr。 | 已注释 | — |
| [0x17a60](0x17a60.c) | `splog::LogService::logStorageDataSave` | 功能未能确认；可见对 access、remove 的调用。 | 待确认 | — |
| [0x17b0c](0x17b0c.c) | `splog::LogService::logStorageDataParse` | 功能未能确认；可见对 calloc、\_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x17d4c](0x17d4c.c) | `splog::LogService::strToBool` | 调用 strcmp 比较两个字符串。 | 已注释 | — |
| [0x17d64](0x17d64.c) | `splog::LogService::logConfigInit` | 功能未能确认；可见对 getenv、strToBool 的调用。 | 待确认 | — |
| [0x17f64](0x17f64.c) | `splog::LogService::logGetSavePath` | 功能未能确认；可见对 \_\_android\_log\_print、opendir 的调用。 | 待确认 | — |
| [0x18088](0x18088.c) | `splog::LogService::serviceStop` | 功能未能确认；可见对 \_\_android\_log\_print、pthread\_cancel 的调用。 | 待确认 | — |
| [0x181c0](0x181c0.c) | `splog::LogService::logBufRead2File` | 功能未能确认；可见对 write、\_\_aeabi\_uidivmod 的调用。 | 待确认 | — |
| [0x18244](0x18244.c) | `splog::LogService::logFilterPriForTag` | 功能未能确认；可见比较两个字符串的操作。 | 待确认 | — |
| [0x18278](0x18278.c) | `splog::LogService::androidLogShouldPrintLine` | 功能未能确认；可见对 logFilterPriForTag 的调用。 | 待确认 | — |
| [0x1828a](0x1828a.c) | `splog::LogService::androidLogClearAllFilterRule` | 功能未能确认；可见将 0 写入 param\_1 偏移 4 处的操作。 | 待确认 | — |
| [0x182a0](0x182a0.c) | `splog::LogService::androidLogDelFilterRule` | 功能未能确认；可见比较两个字符串的操作。 | 待确认 | — |
| [0x182e8](0x182e8.c) | `splog::LogService::shellexecute` | 功能未能确认；可见对 vsnprintf、system 的调用。 | 待确认 | — |
| [0x183a0](0x183a0.c) | `splog::LogService::shellexecNotwait` | 功能未能确认；可见对 vsnprintf、pthread\_create 的调用。 | 待确认 | — |
| [0x18410](0x18410.c) | `splog::LogService::checkDirEmpty` | LogService：检查 DirEmpty。 | 已注释 | — |
| [0x18480](0x18480.c) | `splog::LogService::getFolderSize` | LogService：读取 FolderSize。 | 已注释 | — |
| [0x18558](0x18558.c) | `splog::LogService::getFileSize` | LogService：读取 FileSize。 | 已注释 | — |
| [0x18574](0x18574.c) | `splog::LogService::getFileFreeSpace` | LogService：读取 FileFreeSpace。 | 已注释 | — |
| [0x185a8](0x185a8.c) | `splog::LogService::logBufWrite` | 功能未能确认；可见对 sem\_post、\_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x186d8](0x186d8.c) | `splog::LogService::kernelLogReader` | 功能未能确认；可见对 open64、\_\_errno\_location 的调用。 | 待确认 | — |
| [0x188a0](0x188a0.c) | `splog::LogService::initLogStorage` | LogService：初始化 LogStorage。 | 已注释 | — |
| [0x18b70](0x18b70.c) | `splog::LogService::saveLogFile` | LogService：保存 LogFile。 | 已注释 | — |
| [0x18dd0](0x18dd0.c) | `splog::LogService::repairLogDatFile` | 功能未能确认；可见对 clock、regcomp 的调用。 | 待确认 | — |
| [0x190b0](0x190b0.c) | `splog::LogService::deleteLogSection` | LogService：删除 LogSection。 | 已注释 | — |
| [0x194c0](0x194c0.c) | `splog::LogService::init_Log_Storage` | LogService：初始化 Log\_Storage。 | 已注释 | — |
| [0x19974](0x19974.c) | `splog::LogService::saveLogSection` | LogService：保存 LogSection。 | 已注释 | — |
| [0x19c60](0x19c60.c) | `splog::LogService::deleteAllLog` | LogService：删除 AllLog。 | 已注释 | — |
| [0x19cdc](0x19cdc.c) | `splog::LogService::logBufFlushExit` | 功能未能确认；可见对 fsync、close 的调用。 | 待确认 | — |
| [0x19d00](0x19d00.c) | `splog::LogService::logBufFlush` | 功能未能确认；可见对 sem\_wait、logBufFlushExit 的调用。 | 待确认 | — |
| [0x19d6c](0x19d6c.c) | `splog::LogService::openLogFile` | LogService：打开 LogFile。 | 已注释 | — |
| [0x19d7c](0x19d7c.c) | `splog::LogService::rotateLogs` | 功能未能确认；可见对 close、asprintf 的调用。 | 待确认 | — |
| [0x19e84](0x19e84.c) | `splog::LogService::printBinary` | 功能未能确认；可见对 write、\_\_errno\_location 的调用。 | 待确认 | — |
| [0x19ea8](0x19ea8.c) | `splog::LogService::androidLogPrintLogLine` | 功能未能确认；可见对 android\_log\_formatLogLine、logBufWrite 的调用。 | 待确认 | — |
| [0x19fa4](0x19fa4.c) | `splog::LogService::processBuffer` | 功能未能确认；可见对 android\_log\_processLogBuffer、android\_log\_processBinaryLogBuffer 的调用。 | 待确认 | — |
| [0x1a050](0x1a050.c) | `splog::LogService::chooseFirst` | 功能未能确认。 | 待确认 | — |
| [0x1a07c](0x1a07c.c) | `splog::LogService::maybePrintStart` | 功能未能确认；可见对 snprintf、strlen 的调用。 | 待确认 | — |
| [0x1a104](0x1a104.c) | `splog::LogService::skipNextEntry` | 调用 operator\_delete 释放对象存储空间。 | 已注释 | — |
| [0x1a122](0x1a122.c) | `splog::LogService::printNextEntry` | 功能未能确认；可见对 maybePrintStart、processBuffer 的调用。 | 待确认 | — |
| [0x1a150](0x1a150.c) | `splog::LogService::readLogLines` | LogService：读取 LogLines。 | 已注释 | — |
| [0x1a414](0x1a414.c) | `splog::LogService::clearLog` | LogService：清除 Log。 | 已注释 | — |
| [0x1a420](0x1a420.c) | `splog::LogService::clearAndroidLog` | LogService：清除 AndroidLog。 | 已注释 | — |
| [0x1a4d0](0x1a4d0.c) | `splog::LogService::getLogSize` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0x1a4da](0x1a4da.c) | `splog::LogService::getLogReadableSize` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0x1a4e4](0x1a4e4.c) | `splog::LogService::setupOutput` | 功能未能确认；可见对 openLogFile、\_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x1a550](0x1a550.c) | `splog::LogService::logcat` | 功能未能确认；可见对 strdup、access 的调用。 | 待确认 | — |
| [0x1a654](0x1a654.c) | `splog::LogService::formattostring` | 功能未能确认；检查条件 param\_2 == 1。 | 待确认 | — |
| [0x1a6c8](0x1a6c8.c) | `splog::LogService::logConfigSave` | 功能未能确认；可见对 access、remove 的调用。 | 待确认 | — |
| [0x1a91c](0x1a91c.c) | `splog::LogService::formatFromString` | 功能未能确认；可见在给定长度内比较字符串的操作。 | 待确认 | — |
| [0x1a9d8](0x1a9d8.c) | `splog::LogService::logConfigParse` | 功能未能确认；可见对 calloc、\_\_android\_log\_print 的调用。 | 待确认 | — |
| [0x1aff8](0x1aff8.c) | `splog::LogService::setLogFormat` | LogService：设置 LogFormat。 | 已注释 | — |
| [0x1b014](0x1b014.c) | `splog::LogService::logCMD` | 功能未能确认；可见对 \_\_android\_log\_print、strcmp 的调用。 | 待确认 | — |
| [0x1b544](0x1b544.c) | `splog::LogService::logFilterInit` | 功能未能确认；可见对 klogctl、android\_log\_format\_new 的调用。 | 待确认 | — |
| [0x1b6e4](0x1b6e4.c) | `splog::LogService::serviceStart` | 功能未能确认；可见对 strcpy、access 的调用。 | 待确认 | — |
| [0x1bbc4](0x1bbc4.c) | `splog::LogService::LogService` | 构造 LogService 对象。 | 已注释 | — |
| [0x1bbcc](0x1bbcc.c) | `splog::LogService::LogService` | 构造 LogService 对象。 | 已注释 | — |
| [0x1bbd4](0x1bbd4.c) | `FUN_0001bbd4` | 功能未能确认；可见调用方 splog::LogService::showLogCfg。 | 待确认 | — |
| [0x1bbe0](0x1bbe0.c) | `FUN_0001bbe0` | 功能未能确认；可见调用方 splog::LogService::setupOutput。 | 待确认 | — |
| [0x1bbec](0x1bbec.c) | `_DT_FINI` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
