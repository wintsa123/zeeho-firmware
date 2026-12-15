<!-- index_readmes.py -->

# libutils.so · ARM:LE:32:v8 · 8b1fb7408c4f 函数索引

[上级组件](../README.md) · [机器索引](../decompile-index.json)

正文 624 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 10 · 已判定 0 · 待运行验证 10

建议从 0x1ba10 → 0x1ba30 → 0x1baa4 读起。地址与名称来自索引，功能来自正文首行，已注释仍可能是推断。

用 `rg -n "待确认|截断|只读候选|unresolved|partial|conditional" README.md` 筛选疑点，按地址查找原文。

[0x1abfc–0x205bc](#range-0)

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x1abfc](0x1abfc.c) | `_DT_INIT` | 将调用转交给 FUN\_0001b948，不传入参数。 | 已注释 | — |
| [0x1ac2c](0x1ac2c.c) | `strlen16` | 通过过程链接表转发对 strlen16 的调用。 | 已注释 | — |
| [0x1ac38](0x1ac38.c) | `android::Mutex::Autolock::~Autolock` | 通过过程链接表转发对 android::Mutex::Autolock::\~Autolock 的调用。 | 已注释 | — |
| [0x1ac44](0x1ac44.c) | `android::RefBase::incStrong` | 通过过程链接表转发对 android::RefBase::incStrong 的调用。 | 已注释 | — |
| [0x1ac50](0x1ac50.c) | `androidCreateThreadEtc` | 通过过程链接表转发对 androidCreateThreadEtc 的调用。 | 已注释 | — |
| [0x1ac5c](0x1ac5c.c) | `android::ProcessCallStack::clear` | 通过过程链接表转发对 android::ProcessCallStack::clear 的调用。 | 已注释 | — |
| [0x1ac78](0x1ac78.c) | `android::String8::setTo` | 通过过程链接表转发对 android::String8::setTo 的调用。 | 已注释 | — |
| [0x1ac84](0x1ac84.c) | `android::VectorImpl::_do_destroy` | 通过过程链接表转发对 android::VectorImpl::\_do\_destroy 的调用。 | 已注释 | — |
| [0x1ac90](0x1ac90.c) | `<EXTERNAL>::strerror` | 通过过程链接表转发对 strerror 的调用。 | 已注释 | — |
| [0x1ac9c](0x1ac9c.c) | `android::VectorImpl::_do_copy` | 通过过程链接表转发对 android::VectorImpl::\_do\_copy 的调用。 | 已注释 | — |
| [0x1acb8](0x1acb8.c) | `android::initialize_string8` | 通过过程链接表转发对 android::initialize\_string8 的调用。 | 已注释 | — |
| [0x1acc4](0x1acc4.c) | `android::CallStack::print` | 通过过程链接表转发对 android::CallStack::print 的调用。 | 已注释 | — |
| [0x1ace0](0x1ace0.c) | `android::String8::~String8` | 通过过程链接表转发对 android::String8::\~String8 的调用。 | 已注释 | — |
| [0x1acec](0x1acec.c) | `<EXTERNAL>::localtime_r` | 通过过程链接表转发对 localtime\_r 的调用。 | 已注释 | — |
| [0x1acf8](0x1acf8.c) | `strzcmp16` | 通过过程链接表转发对 strzcmp16 的调用。 | 已注释 | — |
| [0x1ad04](0x1ad04.c) | `android::LogPrinter::~LogPrinter` | 通过过程链接表转发对 android::LogPrinter::\~LogPrinter 的调用。 | 已注释 | — |
| [0x1ad10](0x1ad10.c) | `<EXTERNAL>::opendir` | 通过过程链接表转发对 opendir 的调用。 | 已注释 | — |
| [0x1ad1c](0x1ad1c.c) | `android::Looper::getAllowNonCallbacks` | 通过过程链接表转发对 android::Looper::getAllowNonCallbacks 的调用。 | 已注释 | — |
| [0x1ad28](0x1ad28.c) | `<EXTERNAL>::memcmp` | 通过过程链接表转发对 memcmp 的调用。 | 已注释 | — |
| [0x1ad34](0x1ad34.c) | `android::Looper::removeFd` | 通过过程链接表转发对 android::Looper::removeFd 的调用。 | 已注释 | — |
| [0x1ad40](0x1ad40.c) | `<EXTERNAL>::pthread_attr_setdetachstate` | 通过过程链接表转发对 pthread\_attr\_setdetachstate 的调用。 | 已注释 | — |
| [0x1ad4c](0x1ad4c.c) | `android::StopWatch::elapsedTime` | 通过过程链接表转发对 android::StopWatch::elapsedTime 的调用。 | 已注释 | — |
| [0x1ad58](0x1ad58.c) | `android::FdPrinter::~FdPrinter` | 通过过程链接表转发对 android::FdPrinter::\~FdPrinter 的调用。 | 已注释 | — |
| [0x1ad64](0x1ad64.c) | `android::String8::String8` | 通过过程链接表转发对 android::String8::String8 的调用。 | 已注释 | — |
| [0x1ad70](0x1ad70.c) | `<EXTERNAL>::__aeabi_ldivmod` | 通过过程链接表转发对 \_\_aeabi\_ldivmod 的调用。 | 已注释 | — |
| [0x1ad7c](0x1ad7c.c) | `<EXTERNAL>::vasprintf` | 通过过程链接表转发对 vasprintf 的调用。 | 已注释 | — |
| [0x1ad88](0x1ad88.c) | `android::VectorImpl::itemSize` | 通过过程链接表转发对 android::VectorImpl::itemSize 的调用。 | 已注释 | — |
| [0x1ad94](0x1ad94.c) | `android::CallStack::operator<` | 通过过程链接表转发对 android::CallStack::operator&lt; 的调用。 | 已注释 | — |
| [0x1ada0](0x1ada0.c) | `android::WeakMessageHandler::~WeakMessageHandler` | 通过过程链接表转发对 android::WeakMessageHandler::\~WeakMessageHandler 的调用。 | 已注释 | — |
| [0x1adac](0x1adac.c) | `android::String8::formatV` | 通过过程链接表转发对 android::String8::formatV 的调用。 | 已注释 | — |
| [0x1adb8](0x1adb8.c) | `<EXTERNAL>::clock_gettime` | 通过过程链接表转发对 clock\_gettime 的调用。 | 已注释 | — |
| [0x1adc4](0x1adc4.c) | `android::RefBase::createWeak` | 通过过程链接表转发对 android::RefBase::createWeak 的调用。 | 已注释 | — |
| [0x1add0](0x1add0.c) | `utf16_to_utf8` | 通过过程链接表转发对 utf16\_to\_utf8 的调用。 | 已注释 | — |
| [0x1addc](0x1addc.c) | `<EXTERNAL>::epoll_create` | 通过过程链接表转发对 epoll\_create 的调用。 | 已注释 | — |
| [0x1ade8](0x1ade8.c) | `android::String8::String8` | 通过过程链接表转发对 android::String8::String8 的调用。 | 已注释 | — |
| [0x1adf4](0x1adf4.c) | `<EXTERNAL>::readdir64_r` | 通过过程链接表转发对 readdir64\_r 的调用。 | 已注释 | — |
| [0x1ae00](0x1ae00.c) | `android::RefBase::weakref_type::attemptIncStrong` | 通过过程链接表转发对 android::RefBase::weakref\_type::attemptIncStrong 的调用。 | 已注释 | — |
| [0x1ae28](0x1ae28.c) | `android::Printer::~Printer` | 通过过程链接表转发对 android::Printer::\~Printer 的调用。 | 已注释 | — |
| [0x1ae34](0x1ae34.c) | `android::Looper::setForThread` | 通过过程链接表转发对 android::Looper::setForThread 的调用。 | 已注释 | — |
| [0x1ae40](0x1ae40.c) | `android::Looper::pushResponse` | 通过过程链接表转发对 android::Looper::pushResponse 的调用。 | 已注释 | — |
| [0x1ae4c](0x1ae4c.c) | `<EXTERNAL>::__isoc99_sscanf` | 通过过程链接表转发对 \_\_isoc99\_sscanf 的调用。 | 已注释 | — |
| [0x1ae68](0x1ae68.c) | `<EXTERNAL>::vsnprintf` | 通过过程链接表转发对 vsnprintf 的调用。 | 已注释 | — |
| [0x1ae74](0x1ae74.c) | `<EXTERNAL>::android_atomic_dec` | 通过过程链接表转发对 android\_atomic\_dec 的调用。 | 已注释 | — |
| [0x1ae80](0x1ae80.c) | `android::SimpleLooperCallback::SimpleLooperCallback` | 通过过程链接表转发对 android::SimpleLooperCallback::SimpleLooperCallback 的调用。 | 已注释 | — |
| [0x1ae8c](0x1ae8c.c) | `utf32_to_utf8` | 通过过程链接表转发对 utf32\_to\_utf8 的调用。 | 已注释 | — |
| [0x1ae98](0x1ae98.c) | `android::VectorImpl::editArrayImpl` | 通过过程链接表转发对 android::VectorImpl::editArrayImpl 的调用。 | 已注释 | — |
| [0x1aea4](0x1aea4.c) | `<EXTERNAL>::fclose` | 通过过程链接表转发对 fclose 的调用。 | 已注释 | — |
| [0x1aeb0](0x1aeb0.c) | `<EXTERNAL>::fgets` | 通过过程链接表转发对 fgets 的调用。 | 已注释 | — |
| [0x1aebc](0x1aebc.c) | `android::initialize_string16` | 通过过程链接表转发对 android::initialize\_string16 的调用。 | 已注释 | — |
| [0x1aec8](0x1aec8.c) | `utf16_to_utf8_length` | 通过过程链接表转发对 utf16\_to\_utf8\_length 的调用。 | 已注释 | — |
| [0x1aed4](0x1aed4.c) | `<EXTERNAL>::strchr` | 通过过程链接表转发对 strchr 的调用。 | 已注释 | — |
| [0x1aee4](0x1aee4.c) | `android::VectorImpl::insertAt` | 通过过程链接表转发对 android::VectorImpl::insertAt 的调用。 | 已注释 | — |
| [0x1aef0](0x1aef0.c) | `android::VectorImpl::editItemLocation` | 通过过程链接表转发对 android::VectorImpl::editItemLocation 的调用。 | 已注释 | — |
| [0x1aefc](0x1aefc.c) | `android::Mutex::lock` | 通过过程链接表转发对 android::Mutex::lock 的调用。 | 已注释 | — |
| [0x1af0c](0x1af0c.c) | `android::String8::append` | 通过过程链接表转发对 android::String8::append 的调用。 | 已注释 | — |
| [0x1af18](0x1af18.c) | `<EXTERNAL>::toupper` | 通过过程链接表转发对 toupper 的调用。 | 已注释 | — |
| [0x1af28](0x1af28.c) | `systemTime` | 通过过程链接表转发对 systemTime 的调用。 | 已注释 | — |
| [0x1af34](0x1af34.c) | `android::SortedVectorImpl::add` | 通过过程链接表转发对 android::SortedVectorImpl::add 的调用。 | 已注释 | — |
| [0x1af40](0x1af40.c) | `android::CallStack::update` | 通过过程链接表转发对 android::CallStack::update 的调用。 | 已注释 | — |
| [0x1af5c](0x1af5c.c) | `<EXTERNAL>::pthread_cond_wait` | 通过过程链接表转发对 pthread\_cond\_wait 的调用。 | 已注释 | — |
| [0x1af68](0x1af68.c) | `utf32_to_utf8_length` | 通过过程链接表转发对 utf32\_to\_utf8\_length 的调用。 | 已注释 | — |
| [0x1af74](0x1af74.c) | `<EXTERNAL>::memset` | 通过过程链接表转发对 memset 的调用。 | 已注释 | — |
| [0x1af80](0x1af80.c) | `android::sp<android::Thread>::clear` | 通过过程链接表转发对 android::sp::clear 的调用。 | 已注释 | — |
| [0x1af8c](0x1af8c.c) | `androidSetThreadName` | 通过过程链接表转发对 androidSetThreadName 的调用。 | 已注释 | — |
| [0x1af9c](0x1af9c.c) | `android::String16::setTo` | 通过过程链接表转发对 android::String16::setTo 的调用。 | 已注释 | — |
| [0x1afa8](0x1afa8.c) | `android::CallStack::log` | 通过过程链接表转发对 android::CallStack::log 的调用。 | 已注释 | — |
| [0x1afb4](0x1afb4.c) | `android::Looper::MessageEnvelope::MessageEnvelope` | 通过过程链接表转发对 android::Looper::MessageEnvelope::MessageEnvelope 的调用。 | 已注释 | — |
| [0x1afc0](0x1afc0.c) | `<EXTERNAL>::strrchr` | 通过过程链接表转发对 strrchr 的调用。 | 已注释 | — |
| [0x1afcc](0x1afcc.c) | `android::SharedBuffer::editResize` | 通过过程链接表转发对 android::SharedBuffer::editResize 的调用。 | 已注释 | — |
| [0x1afdc](0x1afdc.c) | `android::VectorImpl::removeItemsAt` | 通过过程链接表转发对 android::VectorImpl::removeItemsAt 的调用。 | 已注释 | — |
| [0x1afe8](0x1afe8.c) | `android::Looper::Request::Request` | 通过过程链接表转发对 android::Looper::Request::Request 的调用。 | 已注释 | — |
| [0x1aff4](0x1aff4.c) | `android::sp<android::MessageHandler>::~sp` | 通过过程链接表转发对 android::sp::\~sp 的调用。 | 已注释 | — |
| [0x1b000](0x1b000.c) | `android::SimpleLooperCallback::~SimpleLooperCallback` | 通过过程链接表转发对 android::SimpleLooperCallback::\~SimpleLooperCallback 的调用。 | 已注释 | — |
| [0x1b00c](0x1b00c.c) | `<EXTERNAL>::pthread_cond_broadcast` | 通过过程链接表转发对 pthread\_cond\_broadcast 的调用。 | 已注释 | — |
| [0x1b018](0x1b018.c) | `android::String8::find_extension` | 通过过程链接表转发对 android::String8::find\_extension 的调用。 | 已注释 | — |
| [0x1b024](0x1b024.c) | `android::VectorImpl::_do_construct` | 通过过程链接表转发对 android::VectorImpl::\_do\_construct 的调用。 | 已注释 | — |
| [0x1b030](0x1b030.c) | `android::VectorImpl::VectorImpl` | 通过过程链接表转发对 android::VectorImpl::VectorImpl 的调用。 | 已注释 | — |
| [0x1b03c](0x1b03c.c) | `android::VectorImpl::~VectorImpl` | 通过过程链接表转发对 android::VectorImpl::\~VectorImpl 的调用。 | 已注释 | — |
| [0x1b05c](0x1b05c.c) | `<EXTERNAL>::android_atomic_inc` | 通过过程链接表转发对 android\_atomic\_inc 的调用。 | 已注释 | — |
| [0x1b068](0x1b068.c) | `<EXTERNAL>::android_atomic_release_cas` | 通过过程链接表转发对 android\_atomic\_release\_cas 的调用。 | 已注释 | — |
| [0x1b074](0x1b074.c) | `android::Looper::Looper` | 通过过程链接表转发对 android::Looper::Looper 的调用。 | 已注释 | — |
| [0x1b080](0x1b080.c) | `android::PrefixPrinter::~PrefixPrinter` | 通过过程链接表转发对 android::PrefixPrinter::\~PrefixPrinter 的调用。 | 已注释 | — |
| [0x1b08c](0x1b08c.c) | `<EXTERNAL>::free_backtrace_symbols` | 通过过程链接表转发对 free\_backtrace\_symbols 的调用。 | 已注释 | — |
| [0x1b098](0x1b098.c) | `<EXTERNAL>::free` | 通过过程链接表转发对 free 的调用。 | 已注释 | — |
| [0x1b0a4](0x1b0a4.c) | `<EXTERNAL>::read` | 通过过程链接表转发对 read 的调用。 | 已注释 | — |
| [0x1b0b0](0x1b0b0.c) | `toMillisecondTimeoutDelay` | 通过过程链接表转发对 toMillisecondTimeoutDelay 的调用。 | 已注释 | — |
| [0x1b0bc](0x1b0bc.c) | `<EXTERNAL>::write` | 通过过程链接表转发对 write 的调用。 | 已注释 | — |
| [0x1b0c8](0x1b0c8.c) | `android::PrefixPrinter::PrefixPrinter` | 通过过程链接表转发对 android::PrefixPrinter::PrefixPrinter 的调用。 | 已注释 | — |
| [0x1b0e4](0x1b0e4.c) | `android::String16::setTo` | 通过过程链接表转发对 android::String16::setTo 的调用。 | 已注释 | — |
| [0x1b0f0](0x1b0f0.c) | `<EXTERNAL>::pthread_getspecific` | 通过过程链接表转发对 pthread\_getspecific 的调用。 | 已注释 | — |
| [0x1b100](0x1b100.c) | `android::VectorImpl::replaceAt` | 通过过程链接表转发对 android::VectorImpl::replaceAt 的调用。 | 已注释 | — |
| [0x1b10c](0x1b10c.c) | `android::VectorImpl::operator=` | 通过过程链接表转发对 android::VectorImpl::operator= 的调用。 | 已注释 | — |
| [0x1b110](0x1b110.c) | `android::VectorImpl::operator=` | 通过过程链接表转发对 android::VectorImpl::operator= 的调用。 | 已注释 | — |
| [0x1b11c](0x1b11c.c) | `android::String16::setTo` | 通过过程链接表转发对 android::String16::setTo 的调用。 | 已注释 | — |
| [0x1b128](0x1b128.c) | `<EXTERNAL>::setpriority` | 通过过程链接表转发对 setpriority 的调用。 | 已注释 | — |
| [0x1b138](0x1b138.c) | `<EXTERNAL>::__android_log_print` | 通过过程链接表转发对 \_\_android\_log\_print 的调用。 | 已注释 | — |
| [0x1b144](0x1b144.c) | `androidGetThreadId` | 通过过程链接表转发对 androidGetThreadId 的调用。 | 已注释 | — |
| [0x1b150](0x1b150.c) | `strlen32` | 通过过程链接表转发对 strlen32 的调用。 | 已注释 | — |
| [0x1b15c](0x1b15c.c) | `android::StopWatch::reset` | 通过过程链接表转发对 android::StopWatch::reset 的调用。 | 已注释 | — |
| [0x1b168](0x1b168.c) | `<EXTERNAL>::__gxx_personality_v0` | 通过过程链接表转发对 \_\_gxx\_personality\_v0 的调用。 | 已注释 | — |
| [0x1b174](0x1b174.c) | `<EXTERNAL>::pthread_mutex_unlock` | 通过过程链接表转发对 pthread\_mutex\_unlock 的调用。 | 已注释 | — |
| [0x1b180](0x1b180.c) | `<EXTERNAL>::unwind_backtrace_thread` | 通过过程链接表转发对 unwind\_backtrace\_thread 的调用。 | 已注释 | — |
| [0x1b18c](0x1b18c.c) | `strcpy16` | 通过过程链接表转发对 strcpy16 的调用。 | 已注释 | — |
| [0x1b198](0x1b198.c) | `android::ProcessCallStack::ThreadInfo::~ThreadInfo` | 通过过程链接表转发对 android::ProcessCallStack::ThreadInfo::\~ThreadInfo 的调用。 | 已注释 | — |
| [0x1b1a4](0x1b1a4.c) | `android::Looper::awoken` | 通过过程链接表转发对 android::Looper::awoken 的调用。 | 已注释 | — |
| [0x1b1b0](0x1b1b0.c) | `android::SortedVector<android::key_value_pair_t<int,android::Looper::Request>>::~SortedVector` | 通过过程链接表转发对 android::SortedVector::\~SortedVector 的调用。 | 已注释 | — |
| [0x1b1bc](0x1b1bc.c) | `android::Looper::~Looper` | 通过过程链接表转发对 android::Looper::\~Looper 的调用。 | 已注释 | — |
| [0x1b1c8](0x1b1c8.c) | `androidCreateRawThreadEtc` | 通过过程链接表转发对 androidCreateRawThreadEtc 的调用。 | 已注释 | — |
| [0x1b1e4](0x1b1e4.c) | `android::elapsedRealtimeNano` | 通过过程链接表转发对 android::elapsedRealtimeNano 的调用。 | 已注释 | — |
| [0x1b200](0x1b200.c) | `android::Thread::~Thread` | 通过过程链接表转发对 android::Thread::\~Thread 的调用。 | 已注释 | — |
| [0x1b20c](0x1b20c.c) | `<EXTERNAL>::epoll_wait` | 通过过程链接表转发对 epoll\_wait 的调用。 | 已注释 | — |
| [0x1b238](0x1b238.c) | `android::SortedVector<android::key_value_pair_t<int,android::ProcessCallStack::ThreadInfo>>::~SortedVector` | 通过过程链接表转发对 android::SortedVector::\~SortedVector 的调用。 | 已注释 | — |
| [0x1b244](0x1b244.c) | `<EXTERNAL>::pthread_mutex_lock` | 通过过程链接表转发对 pthread\_mutex\_lock 的调用。 | 已注释 | — |
| [0x1b250](0x1b250.c) | `android::sp<android::LooperCallback>::~sp` | 通过过程链接表转发对 android::sp::\~sp 的调用。 | 已注释 | — |
| [0x1b25c](0x1b25c.c) | `android::VectorImpl::VectorImpl` | 通过过程链接表转发对 android::VectorImpl::VectorImpl 的调用。 | 已注释 | — |
| [0x1b268](0x1b268.c) | `<EXTERNAL>::strlen` | 通过过程链接表转发对 strlen 的调用。 | 已注释 | — |
| [0x1b274](0x1b274.c) | `<EXTERNAL>::__android_log_assert` | 通过过程链接表转发对 \_\_android\_log\_assert 的调用。 | 已注释 | — |
| [0x1b280](0x1b280.c) | `<EXTERNAL>::pthread_create` | 通过过程链接表转发对 pthread\_create 的调用。 | 已注释 | — |
| [0x1b28c](0x1b28c.c) | `android::Vector<android::sysprop_change_callback_info>::~Vector` | 通过过程链接表转发对 android::Vector::\~Vector 的调用。 | 已注释 | — |
| [0x1b29c](0x1b29c.c) | `<EXTERNAL>::memcpy` | 通过过程链接表转发对 memcpy 的调用。 | 已注释 | — |
| [0x1b2b8](0x1b2b8.c) | `<EXTERNAL>::fopen64` | 通过过程链接表转发对 fopen64 的调用。 | 已注释 | — |
| [0x1b2c4](0x1b2c4.c) | `android::CallStack::CallStack` | 通过过程链接表转发对 android::CallStack::CallStack 的调用。 | 已注释 | — |
| [0x1b2e0](0x1b2e0.c) | `android::Vector<android::Looper::Response>::~Vector` | 通过过程链接表转发对 android::Vector::\~Vector 的调用。 | 已注释 | — |
| [0x1b2f0](0x1b2f0.c) | `android::RefBase::decStrong` | 通过过程链接表转发对 android::RefBase::decStrong 的调用。 | 已注释 | — |
| [0x1b30c](0x1b30c.c) | `android::Looper::wake` | 通过过程链接表转发对 android::Looper::wake 的调用。 | 已注释 | — |
| [0x1b318](0x1b318.c) | `android::SortedVectorImpl::~SortedVectorImpl` | 通过过程链接表转发对 android::SortedVectorImpl::\~SortedVectorImpl 的调用。 | 已注释 | — |
| [0x1b324](0x1b324.c) | `android::SharedBuffer::alloc` | 通过过程链接表转发对 android::SharedBuffer::alloc 的调用。 | 已注释 | — |
| [0x1b330](0x1b330.c) | `<EXTERNAL>::unwind_backtrace` | 通过过程链接表转发对 unwind\_backtrace 的调用。 | 已注释 | — |
| [0x1b33c](0x1b33c.c) | `<EXTERNAL>::__cxa_end_cleanup` | 通过过程链接表转发对 \_\_cxa\_end\_cleanup 的调用。 | 已注释 | — |
| [0x1b348](0x1b348.c) | `<EXTERNAL>::pthread_cond_destroy` | 通过过程链接表转发对 pthread\_cond\_destroy 的调用。 | 已注释 | — |
| [0x1b354](0x1b354.c) | `<EXTERNAL>::pthread_mutex_destroy` | 通过过程链接表转发对 pthread\_mutex\_destroy 的调用。 | 已注释 | — |
| [0x1b360](0x1b360.c) | `<EXTERNAL>::__aeabi_uidiv` | 通过过程链接表转发对 \_\_aeabi\_uidiv 的调用。 | 已注释 | — |
| [0x1b36c](0x1b36c.c) | `<EXTERNAL>::printf` | 通过过程链接表转发对 printf 的调用。 | 已注释 | — |
| [0x1b37c](0x1b37c.c) | `android::VectorImpl::add` | 通过过程链接表转发对 android::VectorImpl::add 的调用。 | 已注释 | — |
| [0x1b388](0x1b388.c) | `<EXTERNAL>::open64` | 通过过程链接表转发对 open64 的调用。 | 已注释 | — |
| [0x1b394](0x1b394.c) | `android::SharedBuffer::acquire` | 通过过程链接表转发对 android::SharedBuffer::acquire 的调用。 | 已注释 | — |
| [0x1b3a0](0x1b3a0.c) | `android::SharedBuffer::edit` | 通过过程链接表转发对 android::SharedBuffer::edit 的调用。 | 已注释 | — |
| [0x1b3ac](0x1b3ac.c) | `<EXTERNAL>::android_atomic_add` | 通过过程链接表转发对 android\_atomic\_add 的调用。 | 已注释 | — |
| [0x1b3b8](0x1b3b8.c) | `android::String8Printer::String8Printer` | 通过过程链接表转发对 android::String8Printer::String8Printer 的调用。 | 已注释 | — |
| [0x1b3c4](0x1b3c4.c) | `android::Looper::getForThread` | 通过过程链接表转发对 android::Looper::getForThread 的调用。 | 已注释 | — |
| [0x1b3d0](0x1b3d0.c) | `android::ProcessCallStack::print` | 通过过程链接表转发对 android::ProcessCallStack::print 的调用。 | 已注释 | — |
| [0x1b3dc](0x1b3dc.c) | `strncmp16` | 通过过程链接表转发对 strncmp16 的调用。 | 已注释 | — |
| [0x1b3e8](0x1b3e8.c) | `android::Looper::pollInner` | 通过过程链接表转发对 android::Looper::pollInner 的调用。 | 已注释 | — |
| [0x1b3f4](0x1b3f4.c) | `<EXTERNAL>::fcntl64` | 通过过程链接表转发对 fcntl64 的调用。 | 已注释 | — |
| [0x1b400](0x1b400.c) | `android::VectorImpl::clear` | 通过过程链接表转发对 android::VectorImpl::clear 的调用。 | 已注释 | — |
| [0x1b40c](0x1b40c.c) | `android::FdPrinter::FdPrinter` | 通过过程链接表转发对 android::FdPrinter::FdPrinter 的调用。 | 已注释 | — |
| [0x1b418](0x1b418.c) | `<EXTERNAL>::pthread_mutex_init` | 通过过程链接表转发对 pthread\_mutex\_init 的调用。 | 已注释 | — |
| [0x1b424](0x1b424.c) | `getStc32` | 通过过程链接表转发对 getStc32 的调用。 | 已注释 | — |
| [0x1b430](0x1b430.c) | `android::Looper::pollOnce` | 通过过程链接表转发对 android::Looper::pollOnce 的调用。 | 已注释 | — |
| [0x1b43c](0x1b43c.c) | `android::RefBase::~RefBase` | 通过过程链接表转发对 android::RefBase::\~RefBase 的调用。 | 已注释 | — |
| [0x1b448](0x1b448.c) | `android::terminate_string8` | 通过过程链接表转发对 android::terminate\_string8 的调用。 | 已注释 | — |
| [0x1b454](0x1b454.c) | `<EXTERNAL>::strstr` | 通过过程链接表转发对 strstr 的调用。 | 已注释 | — |
| [0x1b460](0x1b460.c) | `<EXTERNAL>::pthread_setspecific` | 通过过程链接表转发对 pthread\_setspecific 的调用。 | 已注释 | — |
| [0x1b46c](0x1b46c.c) | `<EXTERNAL>::close` | 通过过程链接表转发对 close 的调用。 | 已注释 | — |
| [0x1b47c](0x1b47c.c) | `android::Looper::sendMessageAtTime` | 通过过程链接表转发对 android::Looper::sendMessageAtTime 的调用。 | 已注释 | — |
| [0x1b488](0x1b488.c) | `android::sp<android::Looper>::~sp` | 通过过程链接表转发对 android::sp::\~sp 的调用。 | 已注释 | — |
| [0x1b494](0x1b494.c) | `android::Looper::addFd` | 通过过程链接表转发对 android::Looper::addFd 的调用。 | 已注释 | — |
| [0x1b4b0](0x1b4b0.c) | `android::VectorImpl::insertAt` | 通过过程链接表转发对 android::VectorImpl::insertAt 的调用。 | 已注释 | — |
| [0x1b4bc](0x1b4bc.c) | `<EXTERNAL>::pthread_attr_setstacksize` | 通过过程链接表转发对 pthread\_attr\_setstacksize 的调用。 | 已注释 | — |
| [0x1b4c8](0x1b4c8.c) | `android::String8::appendFormatV` | 通过过程链接表转发对 android::String8::appendFormatV 的调用。 | 已注释 | — |
| [0x1b4d4](0x1b4d4.c) | `<EXTERNAL>::closedir` | 通过过程链接表转发对 closedir 的调用。 | 已注释 | — |
| [0x1b4e0](0x1b4e0.c) | `android::LogPrinter::LogPrinter` | 通过过程链接表转发对 android::LogPrinter::LogPrinter 的调用。 | 已注释 | — |
| [0x1b4ec](0x1b4ec.c) | `android::String8::format` | 通过过程链接表转发对 android::String8::format 的调用。 | 已注释 | — |
| [0x1b508](0x1b508.c) | `android::CallStack::~CallStack` | 通过过程链接表转发对 android::CallStack::\~CallStack 的调用。 | 已注释 | — |
| [0x1b514](0x1b514.c) | `<EXTERNAL>::time` | 通过过程链接表转发对 time 的调用。 | 已注释 | — |
| [0x1b520](0x1b520.c) | `android::terminate_string16` | 通过过程链接表转发对 android::terminate\_string16 的调用。 | 已注释 | — |
| [0x1b52c](0x1b52c.c) | `android::CallStack::operator==` | 通过过程链接表转发对 android::CallStack::operator== 的调用。 | 已注释 | — |
| [0x1b538](0x1b538.c) | `android::Thread::exitPending` | 通过过程链接表转发对 android::Thread::exitPending 的调用。 | 已注释 | — |
| [0x1b544](0x1b544.c) | `android::CallStack::operator>` | 通过过程链接表转发对 android::CallStack::operator&gt; 的调用。 | 已注释 | — |
| [0x1b550](0x1b550.c) | `<EXTERNAL>::strdup` | 通过过程链接表转发对 strdup 的调用。 | 已注释 | — |
| [0x1b560](0x1b560.c) | `android::SortedVectorImpl::_indexOrderOf` | 通过过程链接表转发对 android::SortedVectorImpl::\_indexOrderOf 的调用。 | 已注释 | — |
| [0x1b56c](0x1b56c.c) | `android::VectorImpl::release_storage` | 通过过程链接表转发对 android::VectorImpl::release\_storage 的调用。 | 已注释 | — |
| [0x1b578](0x1b578.c) | `<EXTERNAL>::malloc` | 通过过程链接表转发对 malloc 的调用。 | 已注释 | — |
| [0x1b584](0x1b584.c) | `<EXTERNAL>::mmap64` | 通过过程链接表转发对 mmap64 的调用。 | 已注释 | — |
| [0x1b590](0x1b590.c) | `<EXTERNAL>::format_backtrace_line` | 通过过程链接表转发对 format\_backtrace\_line 的调用。 | 已注释 | — |
| [0x1b59c](0x1b59c.c) | `android::RefBase::RefBase` | 通过过程链接表转发对 android::RefBase::RefBase 的调用。 | 已注释 | — |
| [0x1b5a8](0x1b5a8.c) | `android::VectorImpl::~VectorImpl` | 通过过程链接表转发对 android::VectorImpl::\~VectorImpl 的调用。 | 已注释 | — |
| [0x1b5b4](0x1b5b4.c) | `<EXTERNAL>::pthread_condattr_destroy` | 通过过程链接表转发对 pthread\_condattr\_destroy 的调用。 | 已注释 | — |
| [0x1b5c0](0x1b5c0.c) | `android::String8Printer::~String8Printer` | 通过过程链接表转发对 android::String8Printer::\~String8Printer 的调用。 | 已注释 | — |
| [0x1b5d0](0x1b5d0.c) | `android::VectorImpl::itemLocation` | 通过过程链接表转发对 android::VectorImpl::itemLocation 的调用。 | 已注释 | — |
| [0x1b5dc](0x1b5dc.c) | `<EXTERNAL>::pthread_attr_init` | 通过过程链接表转发对 pthread\_attr\_init 的调用。 | 已注释 | — |
| [0x1b5e8](0x1b5e8.c) | `android::CallStack::CallStack` | 通过过程链接表转发对 android::CallStack::CallStack 的调用。 | 已注释 | — |
| [0x1b5f4](0x1b5f4.c) | `<EXTERNAL>::__aeabi_uldivmod` | 通过过程链接表转发对 \_\_aeabi\_uldivmod 的调用。 | 已注释 | — |
| [0x1b600](0x1b600.c) | `<EXTERNAL>::strtok` | 通过过程链接表转发对 strtok 的调用。 | 已注释 | — |
| [0x1b60c](0x1b60c.c) | `android::VectorImpl::finish_vector` | 通过过程链接表转发对 android::VectorImpl::finish\_vector 的调用。 | 已注释 | — |
| [0x1b61c](0x1b61c.c) | `android::String8::unlockBuffer` | 通过过程链接表转发对 android::String8::unlockBuffer 的调用。 | 已注释 | — |
| [0x1b628](0x1b628.c) | `<EXTERNAL>::memmove` | 通过过程链接表转发对 memmove 的调用。 | 已注释 | — |
| [0x1b634](0x1b634.c) | `android::sp<android::MessageHandler>::sp` | 通过过程链接表转发对 android::sp::sp 的调用。 | 已注释 | — |
| [0x1b640](0x1b640.c) | `utf8_to_utf16_length` | 通过过程链接表转发对 utf8\_to\_utf16\_length 的调用。 | 已注释 | — |
| [0x1b64c](0x1b64c.c) | `<EXTERNAL>::puts` | 通过过程链接表转发对 puts 的调用。 | 已注释 | — |
| [0x1b658](0x1b658.c) | `android::Printer::Printer` | 通过过程链接表转发对 android::Printer::Printer 的调用。 | 已注释 | — |
| [0x1b664](0x1b664.c) | `<EXTERNAL>::strftime` | 通过过程链接表转发对 strftime 的调用。 | 已注释 | — |
| [0x1b670](0x1b670.c) | `android::SharedBuffer::attemptEdit` | 通过过程链接表转发对 android::SharedBuffer::attemptEdit 的调用。 | 已注释 | — |
| [0x1b67c](0x1b67c.c) | `<EXTERNAL>::getpid` | 通过过程链接表转发对 getpid 的调用。 | 已注释 | — |
| [0x1b688](0x1b688.c) | `android::Printer::~Printer` | 通过过程链接表转发对 android::Printer::\~Printer 的调用。 | 已注释 | — |
| [0x1b694](0x1b694.c) | `<EXTERNAL>::prctl` | 通过过程链接表转发对 prctl 的调用。 | 已注释 | — |
| [0x1b6a0](0x1b6a0.c) | `android::SortedVectorImpl::SortedVectorImpl` | 通过过程链接表转发对 android::SortedVectorImpl::SortedVectorImpl 的调用。 | 已注释 | — |
| [0x1b6ac](0x1b6ac.c) | `android::RefBase::weakref_type::incWeak` | 通过过程链接表转发对 android::RefBase::weakref\_type::incWeak 的调用。 | 已注释 | — |
| [0x1b6b8](0x1b6b8.c) | `<EXTERNAL>::set_sched_policy` | 通过过程链接表转发对 set\_sched\_policy 的调用。 | 已注释 | — |
| [0x1b6c4](0x1b6c4.c) | `android::ProcessCallStack::ThreadInfo::ThreadInfo` | 通过过程链接表转发对 android::ProcessCallStack::ThreadInfo::ThreadInfo 的调用。 | 已注释 | — |
| [0x1b6d4](0x1b6d4.c) | `android::VectorImpl::push` | 通过过程链接表转发对 android::VectorImpl::push 的调用。 | 已注释 | — |
| [0x1b6e0](0x1b6e0.c) | `<EXTERNAL>::pthread_attr_destroy` | 通过过程链接表转发对 pthread\_attr\_destroy 的调用。 | 已注释 | — |
| [0x1b6ec](0x1b6ec.c) | `utf8_to_utf16` | 通过过程链接表转发对 utf8\_to\_utf16 的调用。 | 已注释 | — |
| [0x1b6f8](0x1b6f8.c) | `<EXTERNAL>::pthread_condattr_init` | 通过过程链接表转发对 pthread\_condattr\_init 的调用。 | 已注释 | — |
| [0x1b704](0x1b704.c) | `android::String8::String8` | 通过过程链接表转发对 android::String8::String8 的调用。 | 已注释 | — |
| [0x1b710](0x1b710.c) | `<EXTERNAL>::munmap` | 通过过程链接表转发对 munmap 的调用。 | 已注释 | — |
| [0x1b72c](0x1b72c.c) | `android::SharedBuffer::release` | 通过过程链接表转发对 android::SharedBuffer::release 的调用。 | 已注释 | — |
| [0x1b73c](0x1b73c.c) | `android::RefBase::weakref_type::decWeak` | 通过过程链接表转发对 android::RefBase::weakref\_type::decWeak 的调用。 | 已注释 | — |
| [0x1b748](0x1b748.c) | `<EXTERNAL>::get_backtrace_symbols` | 通过过程链接表转发对 get\_backtrace\_symbols 的调用。 | 已注释 | — |
| [0x1b754](0x1b754.c) | `android::VectorImpl::_grow` | 通过过程链接表转发对 android::VectorImpl::\_grow 的调用。 | 已注释 | — |
| [0x1b764](0x1b764.c) | `android::VectorImpl::_shrink` | 通过过程链接表转发对 android::VectorImpl::\_shrink 的调用。 | 已注释 | — |
| [0x1b770](0x1b770.c) | `android::String8::lockBuffer` | 通过过程链接表转发对 android::String8::lockBuffer 的调用。 | 已注释 | — |
| [0x1b77c](0x1b77c.c) | `android::SortedVectorImpl::~SortedVectorImpl` | 通过过程链接表转发对 android::SortedVectorImpl::\~SortedVectorImpl 的调用。 | 已注释 | — |
| [0x1b788](0x1b788.c) | `android::ProcessCallStack::ThreadInfo::ThreadInfo` | 通过过程链接表转发对 android::ProcessCallStack::ThreadInfo::ThreadInfo 的调用。 | 已注释 | — |
| [0x1b794](0x1b794.c) | `<EXTERNAL>::snprintf` | 通过过程链接表转发对 snprintf 的调用。 | 已注释 | — |
| [0x1b7a0](0x1b7a0.c) | `android::SortedVectorImpl::indexOf` | 通过过程链接表转发对 android::SortedVectorImpl::indexOf 的调用。 | 已注释 | — |
| [0x1b7ac](0x1b7ac.c) | `<EXTERNAL>::pthread_cond_init` | 通过过程链接表转发对 pthread\_cond\_init 的调用。 | 已注释 | — |
| [0x1b7b8](0x1b7b8.c) | `<EXTERNAL>::realloc` | 通过过程链接表转发对 realloc 的调用。 | 已注释 | — |
| [0x1b7c4](0x1b7c4.c) | `<EXTERNAL>::pthread_condattr_setclock` | 通过过程链接表转发对 pthread\_condattr\_setclock 的调用。 | 已注释 | — |
| [0x1b7d0](0x1b7d0.c) | `<EXTERNAL>::epoll_ctl` | 通过过程链接表转发对 epoll\_ctl 的调用。 | 已注释 | — |
| [0x1b7e0](0x1b7e0.c) | `<EXTERNAL>::operator.delete` | 通过过程链接表转发对 operator.delete 的调用。 | 已注释 | — |
| [0x1b7fc](0x1b7fc.c) | `android::String8::setPathName` | 通过过程链接表转发对 android::String8::setPathName 的调用。 | 已注释 | — |
| [0x1b808](0x1b808.c) | `<EXTERNAL>::pipe` | 通过过程链接表转发对 pipe 的调用。 | 已注释 | — |
| [0x1b814](0x1b814.c) | `<EXTERNAL>::operator.new` | 通过过程链接表转发对 operator.new 的调用。 | 已注释 | — |
| [0x1b840](0x1b840.c) | `utf8_to_utf16_no_null_terminator` | 通过过程链接表转发对 utf8\_to\_utf16\_no\_null\_terminator 的调用。 | 已注释 | — |
| [0x1b84c](0x1b84c.c) | `android::ProcessCallStack::printInternal` | 通过过程链接表转发对 android::ProcessCallStack::printInternal 的调用。 | 已注释 | — |
| [0x1b858](0x1b858.c) | `<EXTERNAL>::tolower` | 通过过程链接表转发对 tolower 的调用。 | 已注释 | — |
| [0x1b864](0x1b864.c) | `android::VectorImpl::capacity` | 通过过程链接表转发对 android::VectorImpl::capacity 的调用。 | 已注释 | — |
| [0x1b870](0x1b870.c) | `<EXTERNAL>::__errno_location` | 通过过程链接表转发对 \_\_errno\_location 的调用。 | 已注释 | — |
| [0x1b87c](0x1b87c.c) | `<EXTERNAL>::pthread_self` | 通过过程链接表转发对 pthread\_self 的调用。 | 已注释 | — |
| [0x1b880](0x1b880.c) | `<EXTERNAL>::pthread_self` | 通过过程链接表转发对 pthread\_self 的调用。 | 已注释 | — |
| [0x1b88c](0x1b88c.c) | `android::Vector<android::Looper::MessageEnvelope>::~Vector` | 通过过程链接表转发对 android::Vector::\~Vector 的调用。 | 已注释 | — |
| [0x1b898](0x1b898.c) | `<EXTERNAL>::__cxa_finalize` | 通过过程链接表转发对 \_\_cxa\_finalize 的调用。 | 已注释 | — |
| [0x1b8a4](0x1b8a4.c) | `android::sp<android::Thread>::~sp` | 通过过程链接表转发对 android::sp::\~sp 的调用。 | 已注释 | — |
| [0x1b8b0](0x1b8b0.c) | `<EXTERNAL>::pthread_key_create` | 通过过程链接表转发对 pthread\_key\_create 的调用。 | 已注释 | — |
| [0x1b8bc](0x1b8bc.c) | `<EXTERNAL>::pthread_once` | 通过过程链接表转发对 pthread\_once 的调用。 | 已注释 | — |
| [0x1b8c8](0x1b8c8.c) | `android::String8::String8` | 通过过程链接表转发对 android::String8::String8 的调用。 | 已注释 | — |
| [0x1b8d4](0x1b8d4.c) | `<EXTERNAL>::getpagesize` | 通过过程链接表转发对 getpagesize 的调用。 | 已注释 | — |
| [0x1b8e0](0x1b8e0.c) | `android::RefBase::~RefBase` | 通过过程链接表转发对 android::RefBase::\~RefBase 的调用。 | 已注释 | — |
| [0x1b8f0](0x1b8f0.c) | `entry` | 实现 entry：初始化全局对象并登记析构回调；调用 android::initialize\_string8、android::initialize\_string16、\_\_aeabi\_atexit，操作全局量 DAT\_00033494。 | 已确认（静态）、重点复核 | — |
| [0x1b928](0x1b928.c) | `_INIT_2` | 实现 \_INIT\_2：初始化、分配或创建对象并建立所需关联；操作全局量 LAB\_0001b2ac。 | 已确认（静态）、重点复核 | — |
| [0x1b948](0x1b948.c) | `FUN_0001b948` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | — |
| [0x1b96c](0x1b96c.c) | `FUN_0001b96c` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1b998](0x1b998.c) | `FUN_0001b998` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1b9cc](0x1b9cc.c) | `_FINI_0` | ELF 退出清理，0x334a0 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x1b898 调用 \_\_cxa\_finalize，再调用 0x1b96c 并将该字节置 1。 | 已确认（静态）、重点复核 | — |
| [0x1ba0c](0x1ba0c.c) | `_INIT_0` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1ba10](0x1ba10.c) | `android::PrefixPrinter::printLine` | 实现 printLine：输出日志或调试信息；调用 android::PrefixPrinter::printLine，操作全局量 DAT\_000205c4，返回处理结果。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0001ba28） 按原厂 ELF（Thumb）反汇编至警告点：0x1ba28: 0xba1c ldr r4, \[r1, #4\]；0xba20 mov ip, r4；0xba28 bx ip；目标寄存器 ip 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x1ba30](0x1ba30.c) | `android::Printer::printFormatLine` | 实现 printFormatLine：转换、编码或序列化数据；调用 android::Printer::printFormatLine、vasprintf、\_\_android\_log\_print、free，使用字符串 "Printer"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1baa4](0x1baa4.c) | `android::FdPrinter::printLine` | 实现 printLine：输出日志或调试信息；调用 android::FdPrinter::printLine、\_\_android\_log\_print、range、dprintf，使用字符串 "Printer"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1baf0](0x1baf0.c) | `android::String8Printer::printLine` | 实现 printLine：输出日志或调试信息；调用 android::String8Printer::printLine、String8::append、\_\_android\_log\_print，使用字符串 "%s: NULL string passed in"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1bb3c](0x1bb3c.c) | `android::Printer::Printer` | 构造 Printer 对象。 | 已注释 | — |
| [0x1bb54](0x1bb54.c) | `android::Printer::~Printer` | 析构 Printer 对象。 | 已注释 | — |
| [0x1bb58](0x1bb58.c) | `android::PrefixPrinter::~PrefixPrinter` | 析构 PrefixPrinter 对象。 | 已注释 | — |
| [0x1bb78](0x1bb78.c) | `android::PrefixPrinter::~PrefixPrinter` | 析构 PrefixPrinter 对象。 | 已注释 | — |
| [0x1bb8c](0x1bb8c.c) | `android::String8Printer::~String8Printer` | 析构 String8Printer 对象。 | 已注释 | — |
| [0x1bbac](0x1bbac.c) | `android::String8Printer::~String8Printer` | 析构 String8Printer 对象。 | 已注释 | — |
| [0x1bbc0](0x1bbc0.c) | `android::FdPrinter::~FdPrinter` | 析构 FdPrinter 对象。 | 已注释 | — |
| [0x1bbe0](0x1bbe0.c) | `android::FdPrinter::~FdPrinter` | 析构 FdPrinter 对象。 | 已注释 | — |
| [0x1bbf4](0x1bbf4.c) | `android::LogPrinter::~LogPrinter` | 析构 LogPrinter 对象。 | 已注释 | — |
| [0x1bc14](0x1bc14.c) | `android::LogPrinter::~LogPrinter` | 析构 LogPrinter 对象。 | 已注释 | — |
| [0x1bc28](0x1bc28.c) | `android::Printer::~Printer` | 析构 Printer 对象。 | 已注释 | — |
| [0x1bc3c](0x1bc3c.c) | `android::LogPrinter::LogPrinter` | 构造 LogPrinter 对象。 | 已注释 | — |
| [0x1bc80](0x1bc80.c) | `android::LogPrinter::printRaw` | 将调用转交给 \_\_android\_log\_print。 | 已注释 | — |
| [0x1bc9c](0x1bc9c.c) | `android::LogPrinter::printLine` | 实现 printLine：输出日志或调试信息；调用 android::LogPrinter::printLine、\_\_android\_log\_print，使用字符串 "Printer"，并访问全局量 DAT\_000205c4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1bcbc](0x1bcbc.c) | `android::FdPrinter::FdPrinter` | 构造 FdPrinter 对象。 | 已注释 | — |
| [0x1bd40](0x1bd40.c) | `android::String8Printer::String8Printer` | 构造 String8Printer 对象。 | 已注释 | — |
| [0x1bda0](0x1bda0.c) | `android::PrefixPrinter::PrefixPrinter` | 构造 PrefixPrinter 对象。 | 已注释 | — |
| [0x1bdd4](0x1bdd4.c) | `android::RefBase::onFirstRef` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1bdd6](0x1bdd6.c) | `android::RefBase::onLastStrongRef` | 当前实现仅执行 Thumb BX LR，直接返回，未见业务操作。伪代码返回值的类型与含义待核。 | 已注释 | — |
| [0x1bdd8](0x1bdd8.c) | `android::RefBase::onIncStrongAttempted` | RefBase：处理 IncStrongAttempted 事件。 | 已注释 | — |
| [0x1bde0](0x1bde0.c) | `android::RefBase::~RefBase` | 析构 RefBase 对象。 | 已注释 | — |
| [0x1be1c](0x1be1c.c) | `android::RefBase::~RefBase` | 析构 RefBase 对象。 | 已注释 | — |
| [0x1be30](0x1be30.c) | `android::RefBase::getStrongCount` | RefBase：读取 StrongCount。 | 已注释 | — |
| [0x1be36](0x1be36.c) | `android::RefBase::weakref_type::refBase` | 读取并返回 this 偏移 8 处的字段。 | 已注释 | — |
| [0x1be3a](0x1be3a.c) | `android::RefBase::weakref_type::incWeak` | 将调用转交给 android\_atomic\_inc。 | 已注释 | — |
| [0x1be40](0x1be40.c) | `android::RefBase::incStrong` | 实现 incStrong：处理相关业务逻辑；调用 android::RefBase::incStrong、weakref\_type::incWeak、android\_atomic\_inc、android\_atomic\_add，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0001be6a） 按原厂 ELF（Thumb）反汇编至警告点：0x1be6a: 0xbe68 ldr r3, \[r3, #8\]；0xbe6a bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x1be6e](0x1be6e.c) | `android::RefBase::forceIncStrong` | 实现 forceIncStrong：处理相关业务逻辑；调用 android::RefBase::forceIncStrong、weakref\_type::incWeak、android\_atomic\_inc、android\_atomic\_add，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0001be9a） 按原厂 ELF（Thumb）反汇编至警告点：0x1be9a: 0xbe98 ldr r3, \[r3, #8\]；0xbe9a bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x1be9e](0x1be9e.c) | `android::RefBase::weakref_type::decWeak` | 实现 decWeak：处理相关业务逻辑；调用 android::RefBase::weakref\_type::decWeak、android\_atomic\_dec、operator\_delete，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0001bec8） 按原厂 ELF（Thumb）反汇编至警告点：0x1bec8: 0xbec6 ldr r3, \[r3, #4\]；0xbec8 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x1bee8](0x1bee8.c) | `android::RefBase::decStrong` | 实现 decStrong：处理相关业务逻辑；调用 android::RefBase::decStrong、android\_atomic\_dec、weakref\_type::decWeak，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1bf1e](0x1bf1e.c) | `android::RefBase::weakref_type::attemptIncStrong` | 实现 attemptIncStrong：处理相关业务逻辑；调用 android::RefBase::weakref\_type::attemptIncStrong、incWeak、android\_atomic\_inc、android\_atomic\_release\_cas、decWeak，操作全局量 LAB\_0001bf62、LAB\_0001bf66，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x1bfb0](0x1bfb0.c) | `android::RefBase::weakref_type::attemptIncWeak` | 实现 attemptIncWeak：处理相关业务逻辑；调用 android::RefBase::weakref\_type::attemptIncWeak、android\_atomic\_release\_cas，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1bfd8](0x1bfd8.c) | `android::RefBase::weakref_type::getWeakCount` | weakref\_type：读取 WeakCount。 | 已注释 | — |
| [0x1bfdc](0x1bfdc.c) | `android::RefBase::weakref_type::trackMe` | 实现 trackMe：处理相关业务逻辑；调用 android::RefBase::weakref\_type::trackMe，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1bfde](0x1bfde.c) | `android::RefBase::createWeak` | RefBase：创建 Weak。 | 已注释 | — |
| [0x1bfec](0x1bfec.c) | `android::RefBase::getWeakRefs` | RefBase：读取 WeakRefs。 | 已注释 | — |
| [0x1bff0](0x1bff0.c) | `android::RefBase::RefBase` | 构造 RefBase 对象。 | 已注释 | — |
| [0x1c024](0x1c024.c) | `android::RefBase::extendObjectLifetime` | 实现 extendObjectLifetime：处理相关业务逻辑；调用 android::RefBase::extendObjectLifetime，操作全局量 LAB\_0001ae5c，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1c030](0x1c030.c) | `android::RefBase::renameRefs` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x1c032](0x1c032.c) | `android::RefBase::renameRefId` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x1c034](0x1c034.c) | `android::RefBase::renameRefId` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x1c036](0x1c036.c) | `android::LibUtilsFirstStatics::~LibUtilsFirstStatics` | 析构 LibUtilsFirstStatics 对象。 | 已注释 | — |
| [0x1c046](0x1c046.c) | `android::StopWatch::name` | 返回表达式 \*(undefined4 \*)this 的值。 | 已注释 | — |
| [0x1c04a](0x1c04a.c) | `android::StopWatch::elapsedTime` | 实现 elapsedTime：处理相关业务逻辑；调用 android::StopWatch::elapsedTime、systemTime，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1c060](0x1c060.c) | `android::StopWatch::~StopWatch` | 析构 StopWatch 对象。 | 已注释 | — |
| [0x1c0f4](0x1c0f4.c) | `android::StopWatch::lap` | 实现 lap：处理相关业务逻辑；调用 android::StopWatch::lap、elapsedTime，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1c136](0x1c136.c) | `android::StopWatch::reset` | 实现 reset：清理、释放相关资源或注销对象；调用 android::StopWatch::reset、systemTime，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1c14c](0x1c14c.c) | `android::StopWatch::StopWatch` | 构造 StopWatch 对象。 | 已注释 | — |
| [0x1c160](0x1c160.c) | `FUN_0001c160` | 内部函数：作为内部辅助例程执行数据处理；调用 android::SharedBuffer::acquire，操作全局量 DAT\_000334a8，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1c17c](0x1c17c.c) | `FUN_0001c17c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0001c160、android::SharedBuffer::alloc、memcpy，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1c1ac](0x1c1ac.c) | `FUN_0001c1ac` | 内部函数：作为内部辅助例程执行数据处理；调用 utf16\_to\_utf8\_length、android::SharedBuffer::alloc、FUN\_0001c160、utf16\_to\_utf8，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1c1e0](0x1c1e0.c) | `FUN_0001c1e0` | 内部函数：作为内部辅助例程执行数据处理；调用 utf32\_to\_utf8\_length、android::SharedBuffer::alloc、FUN\_0001c160、utf32\_to\_utf8，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1c214](0x1c214.c) | `FUN_0001c214` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1c220](0x1c220.c) | `android::initialize_string8` | android：初始化 string8。 | 已注释 | — |
| [0x1c260](0x1c260.c) | `android::terminate_string8` | 实现 terminate\_string8：处理异常、断言或终止执行流程；调用 android::terminate\_string8、SharedBuffer::release，操作全局量 DAT\_000334a8、DAT\_000334ac，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1c290](0x1c290.c) | `android::String8::String8` | 构造 String8 对象。 | 已注释 | — |
| [0x1c29e](0x1c29e.c) | `android::String8::String8` | 构造 String8 对象。 | 已注释 | — |
| [0x1c2b6](0x1c2b6.c) | `android::String8::String8` | 构造 String8 对象。 | 已注释 | — |
| [0x1c2ca](0x1c2ca.c) | `android::String8::String8` | 构造 String8 对象。 | 已注释 | — |
| [0x1c2ec](0x1c2ec.c) | `android::String8::String8` | 构造 String8 对象。 | 已注释 | — |
| [0x1c306](0x1c306.c) | `android::String8::String8` | 构造 String8 对象。 | 已注释 | — |
| [0x1c324](0x1c324.c) | `android::String8::String8` | 构造 String8 对象。 | 已注释 | — |
| [0x1c33e](0x1c33e.c) | `android::String8::String8` | 构造 String8 对象。 | 已注释 | — |
| [0x1c350](0x1c350.c) | `android::String8::String8` | 构造 String8 对象。 | 已注释 | — |
| [0x1c36a](0x1c36a.c) | `android::String8::String8` | 构造 String8 对象。 | 已注释 | — |
| [0x1c37c](0x1c37c.c) | `android::String8::~String8` | 析构 String8 对象。 | 已注释 | — |
| [0x1c390](0x1c390.c) | `android::String8::clear` | 实现 clear：清理、释放相关资源或注销对象；调用 android::String8::clear、SharedBuffer::release、FUN\_0001c160，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1c3a8](0x1c3a8.c) | `android::String8::setTo` | String8：设置 To。 | 已注释 | — |
| [0x1c3ca](0x1c3ca.c) | `android::String8::setTo` | String8：设置 To。 | 已注释 | — |
| [0x1c400](0x1c400.c) | `android::String8::setTo` | String8：设置 To。 | 已注释 | — |
| [0x1c42e](0x1c42e.c) | `android::String8::setTo` | String8：设置 To。 | 已注释 | — |
| [0x1c45c](0x1c45c.c) | `android::String8::setTo` | String8：设置 To。 | 已注释 | — |
| [0x1c48a](0x1c48a.c) | `android::String8::real_append` | 实现 real\_append：设置、写入或发送数据；调用 android::String8::real\_append、FUN\_0001c214、SharedBuffer::editResize、memcpy，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1c4cc](0x1c4cc.c) | `android::String8::append` | 实现 append：设置、写入或发送数据；调用 android::String8::append、FUN\_0001c214、setTo、SharedBuffer::editResize、memcpy，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1c4fa](0x1c4fa.c) | `android::String8::append` | 实现 append：设置、写入或发送数据；调用 android::String8::append、FUN\_0001c214、FUN\_0001c17c、SharedBuffer::release、FUN\_0001c160，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1c520](0x1c520.c) | `android::String8::append` | 实现 append：设置、写入或发送数据；调用 android::String8::append、strlen、FUN\_0001c214、FUN\_0001c17c、SharedBuffer::release，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1c53a](0x1c53a.c) | `android::String8::lockBuffer` | 实现 lockBuffer：执行同步、等待或加解锁操作；调用 android::String8::lockBuffer、SharedBuffer::editResize，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1c552](0x1c552.c) | `android::String8::appendFormatV` | String8：追加 FormatV。 | 已注释 | — |
| [0x1c59a](0x1c59a.c) | `android::String8::formatV` | 实现 formatV：转换、编码或序列化数据；调用 android::String8::formatV、String8、appendFormatV，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1c5c0](0x1c5c0.c) | `android::String8::format` | 实现 format：转换、编码或序列化数据；调用 android::String8::format，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1c5de](0x1c5de.c) | `android::String8::appendFormat` | String8：追加 格式。 | 已注释 | — |
| [0x1c5f8](0x1c5f8.c) | `android::String8::unlockBuffer` | 实现 unlockBuffer：执行同步、等待或加解锁操作；调用 android::String8::unlockBuffer、FUN\_0001c214、SharedBuffer::editResize，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1c62e](0x1c62e.c) | `android::String8::unlockBuffer` | 调用 strlen 计算字符串长度。 | 已注释 | — |
| [0x1c644](0x1c644.c) | `android::String8::find` | 实现 find：查询、读取或获取所需数据；调用 android::String8::find、FUN\_0001c214、strstr，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1c664](0x1c664.c) | `android::String8::toLower` | 实现 toLower：处理相关业务逻辑；调用 android::String8::toLower、FUN\_0001c214、lockBuffer、tolower、unlockBuffer，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1c6aa](0x1c6aa.c) | `android::String8::toLower` | 实现 toLower：处理相关业务逻辑；调用 android::String8::toLower、FUN\_0001c214、lockBuffer、tolower、unlockBuffer，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1c6c2](0x1c6c2.c) | `android::String8::toUpper` | 实现 toUpper：处理相关业务逻辑；调用 android::String8::toUpper、FUN\_0001c214、lockBuffer、toupper、unlockBuffer，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1c708](0x1c708.c) | `android::String8::toUpper` | 实现 toUpper：处理相关业务逻辑；调用 android::String8::toUpper、FUN\_0001c214、lockBuffer、toupper、unlockBuffer，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1c720](0x1c720.c) | `android::String8::getUtf32Length` | String8：读取 Utf32Length。 | 已注释 | — |
| [0x1c736](0x1c736.c) | `android::String8::getUtf32At` | String8：读取 Utf32At。 | 已注释 | — |
| [0x1c752](0x1c752.c) | `android::String8::getUtf32` | 实现 getUtf32：查询、读取或获取所需数据；调用 android::String8::getUtf32、FUN\_0001c214、FUN\_0001d874，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1c76a](0x1c76a.c) | `android::String8::setPathName` | String8：设置 PathName。 | 已注释 | — |
| [0x1c79e](0x1c79e.c) | `android::String8::setPathName` | String8：设置 PathName。 | 已注释 | — |
| [0x1c7b8](0x1c7b8.c) | `android::String8::getPathLeaf` | 实现 getPathLeaf：查询、读取或获取所需数据；调用 android::String8::getPathLeaf、strrchr、String8，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1c7e0](0x1c7e0.c) | `android::String8::getPathDir` | 实现 getPathDir：查询、读取或获取所需数据；调用 android::String8::getPathDir、strrchr、String8，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1c810](0x1c810.c) | `android::String8::walkPath` | 实现 walkPath：处理相关业务逻辑；调用 android::String8::walkPath、strchr、String8、setTo，操作全局量 LAB\_0001c868、LAB\_0001c894，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1c8cc](0x1c8cc.c) | `android::String8::find_extension` | String8：查找 extension。 | 已注释 | — |
| [0x1c8ec](0x1c8ec.c) | `android::String8::getPathExtension` | 实现 getPathExtension：查询、读取或获取所需数据；调用 android::String8::getPathExtension、find\_extension、String8，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1c910](0x1c910.c) | `android::String8::getBasePath` | 实现 getBasePath：查询、读取或获取所需数据；调用 android::String8::getBasePath、find\_extension、String8，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1c938](0x1c938.c) | `android::String8::appendPath` | String8：追加 Path。 | 已注释 | — |
| [0x1c99a](0x1c99a.c) | `android::String8::convertToResPath` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1c99c](0x1c99c.c) | `FUN_0001c99c` | 内部函数：作为内部辅助例程执行数据处理；调用 android::SharedBuffer::acquire，操作全局量 DAT\_000334b0，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1c9b8](0x1c9b8.c) | `FUN_0001c9b8` | 内部函数：作为内部辅助例程执行数据处理；调用 utf8\_to\_utf16\_length、android::SharedBuffer::alloc、FUN\_0001c99c、utf8\_to\_utf16，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1c9ee](0x1c9ee.c) | `FUN_0001c9ee` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1c9fc](0x1c9fc.c) | `android::initialize_string16` | android：初始化 string16。 | 已注释 | — |
| [0x1ca20](0x1ca20.c) | `android::terminate_string16` | 实现 terminate\_string16：处理异常、断言或终止执行流程；调用 android::terminate\_string16、SharedBuffer::release，操作全局量 DAT\_000334b0、DAT\_000334b4，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1ca50](0x1ca50.c) | `android::String16::String16` | 构造 String16 对象。 | 已注释 | — |
| [0x1ca5e](0x1ca5e.c) | `android::String16::String16` | 构造 String16 对象。 | 已注释 | — |
| [0x1ca76](0x1ca76.c) | `android::String16::String16` | 构造 String16 对象。 | 已注释 | — |
| [0x1ca8a](0x1ca8a.c) | `android::String16::String16` | 构造 String16 对象。 | 已注释 | — |
| [0x1caba](0x1caba.c) | `android::String16::String16` | 构造 String16 对象。 | 已注释 | — |
| [0x1caee](0x1caee.c) | `android::String16::String16` | 构造 String16 对象。 | 已注释 | — |
| [0x1cb0a](0x1cb0a.c) | `android::String16::String16` | 构造 String16 对象。 | 已注释 | — |
| [0x1cb24](0x1cb24.c) | `android::String16::String16` | 构造 String16 对象。 | 已注释 | — |
| [0x1cb36](0x1cb36.c) | `android::String16::~String16` | 析构 String16 对象。 | 已注释 | — |
| [0x1cb4a](0x1cb4a.c) | `android::String16::setTo` | String16：设置 To。 | 已注释 | — |
| [0x1cb6c](0x1cb6c.c) | `android::String16::setTo` | String16：设置 To。 | 已注释 | — |
| [0x1cba4](0x1cba4.c) | `android::String16::setTo` | String16：设置 To。 | 已注释 | — |
| [0x1cc04](0x1cc04.c) | `android::String16::String16` | 构造 String16 对象。 | 已注释 | — |
| [0x1cc24](0x1cc24.c) | `android::String16::setTo` | String16：设置 To。 | 已注释 | — |
| [0x1cc3e](0x1cc3e.c) | `android::String16::append` | 实现 append：设置、写入或发送数据；调用 android::String16::append、FUN\_0001c9ee、setTo、SharedBuffer::editResize、memcpy，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1cc9a](0x1cc9a.c) | `android::String16::append` | 实现 append：设置、写入或发送数据；调用 android::String16::append、FUN\_0001c9ee、setTo、SharedBuffer::editResize、memcpy，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1ccf8](0x1ccf8.c) | `android::String16::insert` | 实现 insert：设置、写入或发送数据；调用 android::String16::insert、FUN\_0001c9ee、setTo、SharedBuffer::editResize、memmove，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1cd7e](0x1cd7e.c) | `android::String16::insert` | 实现 insert：设置、写入或发送数据；调用 android::String16::insert、strlen16、FUN\_0001c9ee、setTo、SharedBuffer::editResize，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1cd9c](0x1cd9c.c) | `android::String16::findFirst` | String16：查找 First。 | 已注释 | — |
| [0x1cdc6](0x1cdc6.c) | `android::String16::findLast` | String16：查找 Last。 | 已注释 | — |
| [0x1cdec](0x1cdec.c) | `android::String16::startsWith` | 实现 startsWith：处理相关业务逻辑；调用 android::String16::startsWith、FUN\_0001c9ee、strzcmp16，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1ce1a](0x1ce1a.c) | `android::String16::startsWith` | 实现 startsWith：处理相关业务逻辑；调用 android::String16::startsWith、strlen16、FUN\_0001c9ee、strncmp16，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1ce48](0x1ce48.c) | `android::String16::makeLower` | 实现 makeLower：处理相关业务逻辑；调用 android::String16::makeLower、FUN\_0001c9ee、SharedBuffer::edit、tolower，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1cea4](0x1cea4.c) | `android::String16::replaceAll` | 实现 replaceAll：处理相关业务逻辑；调用 android::String16::replaceAll、FUN\_0001c9ee、SharedBuffer::edit，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1cef6](0x1cef6.c) | `android::String16::remove` | 实现 remove：清理、释放相关资源或注销对象；调用 android::String16::remove、FUN\_0001c9ee、SharedBuffer::editResize、memmove、SharedBuffer::release，操作全局量 LAB\_0001cf62、LAB\_0001cf1c，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1cf84](0x1cf84.c) | `android::uptimeMillis` | 实现 uptimeMillis：处理相关业务逻辑；调用 android::uptimeMillis、systemTime、\_\_aeabi\_ldivmod，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1cf9c](0x1cf9c.c) | `android::elapsedRealtimeNano` | 将调用转交给 systemTime。 | 已注释 | — |
| [0x1cfa4](0x1cfa4.c) | `android::elapsedRealtime` | 实现 elapsedRealtime：处理相关业务逻辑；调用 android::elapsedRealtime、elapsedRealtimeNano、\_\_aeabi\_ldivmod，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1cfb8](0x1cfb8.c) | `android::Thread::readyToRun` | 直接返回常量 0。 | 已注释 | — |
| [0x1cfbc](0x1cfbc.c) | `androidCreateRawThreadEtc` | 实现 androidCreateRawThreadEtc：初始化、分配或创建对象并建立所需关联；调用 pthread\_attr\_init、pthread\_attr\_setdetachstate、operator\_new、strdup、pthread\_attr\_setstacksize，使用字符串 "libutils.threads"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1d080](0x1d080.c) | `android::Mutex::Autolock::~Autolock` | 析构 Autolock 对象。 | 已注释 | — |
| [0x1d08e](0x1d08e.c) | `android::Mutex::lock` | 调用 pthread\_mutex\_lock 获取互斥锁。 | 已注释 | — |
| [0x1d098](0x1d098.c) | `android::Thread::requestExit` | 实现 requestExit：处理相关业务逻辑；调用 android::Thread::requestExit、Mutex::lock、Mutex::Autolock::\~Autolock，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1d0b4](0x1d0b4.c) | `androidSetThreadName` | 实现 androidSetThreadName：设置、写入或发送数据；调用 prctl，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1d0f4](0x1d0f4.c) | `thread_data_t::trampoline` | 实现 trampoline：处理相关业务逻辑；调用 thread\_data\_t::trampoline、operator\_delete、setpriority、set\_sched\_policy、androidSetThreadName，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0001d136） 按原厂 ELF（Thumb）反汇编至警告点：0x1d136: 0xd130 mov r3, r6；0xd136 bx r3；目标寄存器 r3 经寄存器传递自 r6，属运行时间接尾跳。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x1d138](0x1d138.c) | `androidGetThreadId` | 调用 pthread\_self 并返回其结果。 | 已注释 | — |
| [0x1d13c](0x1d13c.c) | `androidCreateThreadEtc` | 实现 androidCreateThreadEtc：初始化、分配或创建对象并建立所需关联；操作全局量 DAT\_0003349c，使用常量 0x0001d14a，反编译提示：间接跳转在伪代码中表示为通过 DAT\_0003349c 的调用。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0001d14a） 按原厂 ELF（Thumb）反汇编至警告点：0x1d14a: 0xd142 ldr r4, \[r4\]；0xd144 mov ip, r4；0xd14a bx ip；目标寄存器 ip 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x1d150](0x1d150.c) | `androidCreateThread` | 实现 androidCreateThread：初始化、分配或创建对象并建立所需关联；调用 androidCreateThreadEtc，使用字符串 "android:unnamed\_thread"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1d170](0x1d170.c) | `androidCreateThreadGetID` | 实现 androidCreateThreadGetID：初始化、分配或创建对象并建立所需关联；调用 androidCreateThreadEtc，使用字符串 "android:unnamed\_thread"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1d190](0x1d190.c) | `androidSetCreateThreadFunc` | 将 param\_1 写入 DAT\_0003349c。 | 已注释 | — |
| [0x1d19c](0x1d19c.c) | `androidGetTid` | 实现 androidGetTid：查询、读取或获取所需数据；操作全局量 LAB\_0001b824。 | 已确认（静态）、重点复核 | — |
| [0x1d1a2](0x1d1a2.c) | `android::Thread::Thread` | 构造 Thread 对象。 | 已注释 | — |
| [0x1d1f8](0x1d1f8.c) | `android::Thread::Thread` | 构造 Thread 对象。 | 已注释 | — |
| [0x1d260](0x1d260.c) | `android::Thread::requestExitAndWait` | 实现 requestExitAndWait：执行同步、等待或加解锁操作；调用 android::Thread::requestExitAndWait、Mutex::lock、androidGetThreadId、\_\_android\_log\_print、Thread，使用字符串 "libutils.threads"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x1d2d4](0x1d2d4.c) | `android::Thread::join` | 实现 join：处理相关业务逻辑；调用 android::Thread::join、Mutex::lock、androidGetThreadId、\_\_android\_log\_print、Thread，使用字符串 "libutils.threads"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x1d33c](0x1d33c.c) | `android::Thread::isRunning` | Thread：判断是否为 Running。 | 已注释 | — |
| [0x1d35a](0x1d35a.c) | `android::Thread::exitPending` | 实现 exitPending：处理相关业务逻辑；调用 android::Thread::exitPending、Mutex::lock、Mutex::Autolock::\~Autolock，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1d378](0x1d378.c) | `android::sp<android::Thread>::~sp` | 析构 sp 对象。 | 已注释 | — |
| [0x1d3e4](0x1d3e4.c) | `android::Thread::~Thread` | 析构 Thread 对象。 | 已注释 | — |
| [0x1d3ec](0x1d3ec.c) | `android::Thread::~Thread` | 析构 Thread 对象。 | 已注释 | — |
| [0x1d3f4](0x1d3f4.c) | `android::Thread::~Thread` | 析构 Thread 对象。 | 已注释 | — |
| [0x1d406](0x1d406.c) | `android::Thread::~Thread` | 析构 Thread 对象。 | 已注释 | — |
| [0x1d41a](0x1d41a.c) | `android::Thread::~Thread` | 析构 Thread 对象。 | 已注释 | — |
| [0x1d42c](0x1d42c.c) | `android::sp<android::Thread>::clear` | 实现 clear：清理、释放相关资源或注销对象；调用 RefBase::decStrong，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1d448](0x1d448.c) | `android::Thread::run` | 实现 run：解析输入并执行相应处理流程；调用 android::Thread::run、Mutex::lock、RefBase::incStrong、RefBase::decStrong、androidCreateRawThreadEtc，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1d51c](0x1d51c.c) | `android::Thread::_threadLoop` | 实现 \_threadLoop：处理相关业务逻辑；调用 android::Thread::\_threadLoop、RefBase::incStrong、RefBase::createWeak、clear、exitPending，操作全局量 LAB\_0001d5ce，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x1d664](0x1d664.c) | `FUN_0001d664` | 内部函数：作为内部辅助例程执行数据处理；调用 open64、puts、getpagesize、\_\_aeabi\_uidiv、mmap64，使用字符串 "/dev/mem"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1d70c](0x1d70c.c) | `systemTime` | 实现 systemTime：处理相关业务逻辑；调用 clock\_gettime，操作全局量 DAT\_0002092c，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1d740](0x1d740.c) | `toMillisecondTimeoutDelay` | 实现 toMillisecondTimeoutDelay：执行同步、等待或加解锁操作；调用 SBORROW4、\_\_aeabi\_uldivmod，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1d790](0x1d790.c) | `getStc32` | 读取 Stc32。 | 已注释 | — |
| [0x1d7bc](0x1d7bc.c) | `checkTimestamp` | 检查 Timestamp。 | 已注释 | — |
| [0x1d824](0x1d824.c) | `FUN_0001d824` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT\_00020940，按多分支选择处理路径，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1d874](0x1d874.c) | `FUN_0001d874` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xffffff80。 | 已确认（静态）、重点复核 | — |
| [0x1d8bc](0x1d8bc.c) | `FUN_0001d8bc` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0x800、0x10000、0xd800，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1d8f0](0x1d8f0.c) | `FUN_0001d8f0` | 内部函数：作为内部辅助例程执行数据处理；按多分支选择处理路径，使用常量 0xffff，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1d94c](0x1d94c.c) | `strlen32` | 实现 strlen32：处理相关业务逻辑；包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1d95e](0x1d95e.c) | `strnlen32` | 实现 strnlen32：处理相关业务逻辑；包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1d976](0x1d976.c) | `utf32_from_utf8_at` | 实现 utf32\_from\_utf8\_at：处理相关业务逻辑；调用 FUN\_0001d874，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1d9a0](0x1d9a0.c) | `utf32_to_utf8_length` | 实现 utf32\_to\_utf8\_length：检查条件或比较数据并返回判断结果；调用 FUN\_0001d8bc，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1d9c8](0x1d9c8.c) | `utf32_to_utf8` | 实现 utf32\_to\_utf8：处理相关业务逻辑；调用 FUN\_0001d8bc、FUN\_0001d824，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1d9f8](0x1d9f8.c) | `strcmp16` | 实现 strcmp16：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1da0e](0x1da0e.c) | `strncmp16` | 实现 strncmp16：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1da30](0x1da30.c) | `strcpy16` | 实现 strcpy16：处理相关业务逻辑；包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1da40](0x1da40.c) | `strlen16` | 实现 strlen16：处理相关业务逻辑；包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1da52](0x1da52.c) | `strncpy16` | 实现 strncpy16：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1da6e](0x1da6e.c) | `strnlen16` | 实现 strnlen16：处理相关业务逻辑；包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1da86](0x1da86.c) | `strzcmp16` | 实现 strzcmp16：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1daba](0x1daba.c) | `strzcmp16_h_n` | 实现 strzcmp16\_h\_n：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1daf8](0x1daf8.c) | `utf16_to_utf8` | 实现 utf16\_to\_utf8：处理相关业务逻辑；调用 FUN\_0001d8bc、FUN\_0001d824，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1db5c](0x1db5c.c) | `utf8_length` | 实现 utf8\_length：检查条件或比较数据并返回判断结果；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x10ffff。 | 已确认（静态）、重点复核 | — |
| [0x1dbcc](0x1dbcc.c) | `utf16_to_utf8_length` | 实现 utf16\_to\_utf8\_length：检查条件或比较数据并返回判断结果；调用 FUN\_0001d8bc，操作全局量 LAB\_0001dc00，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x1dc20](0x1dc20.c) | `utf8_to_utf32_length` | 实现 utf8\_to\_utf32\_length：检查条件或比较数据并返回判断结果；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1dc56](0x1dc56.c) | `utf8_to_utf32` | 实现 utf8\_to\_utf32：处理相关业务逻辑；调用 FUN\_0001d874，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1dc82](0x1dc82.c) | `utf8_to_utf16_length` | 实现 utf8\_to\_utf16\_length：检查条件或比较数据并返回判断结果；调用 FUN\_0001d8f0，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1dcc8](0x1dcc8.c) | `utf8_to_utf16_no_null_terminator` | 实现 utf8\_to\_utf16\_no\_null\_terminator：处理相关业务逻辑；调用 FUN\_0001d8f0，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1dd28](0x1dd28.c) | `utf8_to_utf16` | 实现 utf8\_to\_utf16：处理相关业务逻辑；调用 utf8\_to\_utf16\_no\_null\_terminator。 | 已确认（静态）、重点复核 | — |
| [0x1dd34](0x1dd34.c) | `utf8_to_utf16_n` | 实现 utf8\_to\_utf16\_n：处理相关业务逻辑；调用 FUN\_0001d8f0，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1dda4](0x1dda4.c) | `android::VectorImpl::VectorImpl` | 构造 VectorImpl 对象。 | 已注释 | — |
| [0x1ddc8](0x1ddc8.c) | `android::VectorImpl::VectorImpl` | 构造 VectorImpl 对象。 | 已注释 | — |
| [0x1ddfc](0x1ddfc.c) | `android::VectorImpl::~VectorImpl` | 析构 VectorImpl 对象。 | 已注释 | — |
| [0x1de3c](0x1de3c.c) | `android::VectorImpl::~VectorImpl` | 析构 VectorImpl 对象。 | 已注释 | — |
| [0x1de50](0x1de50.c) | `android::VectorImpl::capacity` | 实现 capacity：处理相关业务逻辑；调用 android::VectorImpl::capacity、\_\_aeabi\_uidiv，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1de64](0x1de64.c) | `android::VectorImpl::itemLocation` | 实现 itemLocation：处理相关业务逻辑；调用 android::VectorImpl::itemLocation、capacity，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1de82](0x1de82.c) | `android::VectorImpl::itemSize` | 读取并返回 this 偏移 0x10 处的字段。 | 已注释 | — |
| [0x1de86](0x1de86.c) | `android::VectorImpl::_do_construct` | 实现 \_do\_construct：处理相关业务逻辑；调用 android::VectorImpl::\_do\_construct，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0001de96） 按原厂 ELF（Thumb）反汇编至警告点：0x1de96: 0xde94 ldr r3, \[r3, #8\]；0xde96 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x1de9e](0x1de9e.c) | `android::VectorImpl::_do_destroy` | 实现 \_do\_destroy：清理、释放相关资源或注销对象；调用 android::VectorImpl::\_do\_destroy，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0001deae） 按原厂 ELF（Thumb）反汇编至警告点：0x1deae: 0xdeac ldr r3, \[r3, #0xc\]；0xdeae bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x1deb6](0x1deb6.c) | `android::VectorImpl::release_storage` | 实现 release\_storage：清理、释放相关资源或注销对象；调用 android::VectorImpl::release\_storage、SharedBuffer::release、\_do\_destroy、free，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1dee4](0x1dee4.c) | `android::VectorImpl::operator=` | VectorImpl：执行赋值操作。 | 已注释 | — |
| [0x1df38](0x1df38.c) | `android::VectorImpl::finish_vector` | 实现 finish\_vector：处理相关业务逻辑；调用 android::VectorImpl::finish\_vector、release\_storage，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1df48](0x1df48.c) | `android::VectorImpl::_do_copy` | 实现 \_do\_copy：复制、移动或整理数据；调用 android::VectorImpl::\_do\_copy、itemSize、memcpy，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0001df62） 按原厂 ELF（Thumb）反汇编至警告点：0x1df62: 0xdf5a ldr r4, \[r4, #0x10\]；0xdf5c mov ip, r4；0xdf62 bx ip；目标寄存器 ip 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x1df78](0x1df78.c) | `android::VectorImpl::editArrayImpl` | 实现 editArrayImpl：处理相关业务逻辑；调用 android::VectorImpl::editArrayImpl、SharedBuffer::attemptEdit、capacity、SharedBuffer::alloc、\_do\_copy，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1dfb4](0x1dfb4.c) | `android::VectorImpl::editItemLocation` | 实现 editItemLocation：处理相关业务逻辑；调用 android::VectorImpl::editItemLocation、capacity、editArrayImpl，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1dfd8](0x1dfd8.c) | `android::VectorImpl::sort` | 实现 sort：复制、移动或整理数据；调用 android::VectorImpl::sort、editArrayImpl、malloc、\_do\_destroy、\_do\_copy，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1e0d4](0x1e0d4.c) | `android::VectorImpl::sort` | 实现 sort：复制、移动或整理数据；调用 android::VectorImpl::sort，操作全局量 LAB\_0001b1f4、UNK\_0001dda1，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1e0e4](0x1e0e4.c) | `android::VectorImpl::replaceAt` | 实现 replaceAt：处理相关业务逻辑；调用 android::VectorImpl::replaceAt、editItemLocation、\_do\_destroy、\_do\_construct、\_do\_copy，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1e134](0x1e134.c) | `android::VectorImpl::replaceAt` | 实现 replaceAt：处理相关业务逻辑；调用 android::VectorImpl::replaceAt，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1e13c](0x1e13c.c) | `android::VectorImpl::setCapacity` | VectorImpl：设置 Capacity。 | 已注释 | — |
| [0x1e17a](0x1e17a.c) | `android::VectorImpl::_grow` | 实现 \_grow：处理相关业务逻辑；调用 android::VectorImpl::\_grow、capacity、SharedBuffer::alloc、\_do\_copy、release\_storage，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1e240](0x1e240.c) | `android::VectorImpl::insertAt` | 实现 insertAt：设置、写入或发送数据；调用 android::VectorImpl::insertAt、\_grow、\_do\_construct，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1e28a](0x1e28a.c) | `android::VectorImpl::insertAt` | 实现 insertAt：设置、写入或发送数据；调用 android::VectorImpl::insertAt，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1e294](0x1e294.c) | `android::VectorImpl::push` | 将调用转交给 insertAt。 | 已注释 | — |
| [0x1e29c](0x1e29c.c) | `android::VectorImpl::push` | 将调用转交给 push。 | 已注释 | — |
| [0x1e2a2](0x1e2a2.c) | `android::VectorImpl::add` | 将调用转交给 insertAt。 | 已注释 | — |
| [0x1e2aa](0x1e2aa.c) | `android::VectorImpl::add` | 将调用转交给 add。 | 已注释 | — |
| [0x1e2b0](0x1e2b0.c) | `android::VectorImpl::insertArrayAt` | 实现 insertArrayAt：设置、写入或发送数据；调用 android::VectorImpl::insertArrayAt、\_grow、\_do\_copy，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1e2e6](0x1e2e6.c) | `android::VectorImpl::insertVectorAt` | 实现 insertVectorAt：设置、写入或发送数据；调用 android::VectorImpl::insertVectorAt，操作全局量 LAB\_0001b300，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1e2ee](0x1e2ee.c) | `android::VectorImpl::appendVector` | VectorImpl：追加 Vector。 | 已注释 | — |
| [0x1e2f4](0x1e2f4.c) | `android::VectorImpl::appendArray` | VectorImpl：追加 Array。 | 已注释 | — |
| [0x1e2fc](0x1e2fc.c) | `android::VectorImpl::_shrink` | 实现 \_shrink：处理相关业务逻辑；调用 android::VectorImpl::\_shrink、capacity、SharedBuffer::editResize、SharedBuffer::alloc、\_do\_copy，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1e3c2](0x1e3c2.c) | `android::VectorImpl::removeItemsAt` | VectorImpl：移除 ItemsAt。 | 已注释 | — |
| [0x1e3dc](0x1e3dc.c) | `android::VectorImpl::pop` | 实现 pop：处理相关业务逻辑；调用 android::VectorImpl::pop、removeItemsAt，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1e3ea](0x1e3ea.c) | `android::VectorImpl::resize` | 实现 resize：处理相关业务逻辑；调用 android::VectorImpl::resize、insertAt、removeItemsAt，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1e410](0x1e410.c) | `android::VectorImpl::clear` | 将调用转交给 \_shrink。 | 已注释 | — |
| [0x1e418](0x1e418.c) | `android::SortedVectorImpl::SortedVectorImpl` | 构造 SortedVectorImpl 对象。 | 已注释 | — |
| [0x1e438](0x1e438.c) | `android::SortedVectorImpl::SortedVectorImpl` | 构造 SortedVectorImpl 对象。 | 已注释 | — |
| [0x1e458](0x1e458.c) | `android::SortedVectorImpl::~SortedVectorImpl` | 析构 SortedVectorImpl 对象。 | 已注释 | — |
| [0x1e478](0x1e478.c) | `android::SortedVectorImpl::~SortedVectorImpl` | 析构 SortedVectorImpl 对象。 | 已注释 | — |
| [0x1e48c](0x1e48c.c) | `android::SortedVectorImpl::operator=` | SortedVectorImpl：执行赋值操作。 | 已注释 | — |
| [0x1e490](0x1e490.c) | `android::SortedVectorImpl::_indexOrderOf` | 实现 \_indexOrderOf：处理相关业务逻辑；调用 android::SortedVectorImpl::\_indexOrderOf、VectorImpl::itemSize，操作全局量 LAB\_0001e4d4，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x1e4e8](0x1e4e8.c) | `android::SortedVectorImpl::indexOf` | 将调用转交给 \_indexOrderOf。 | 已注释 | — |
| [0x1e4ee](0x1e4ee.c) | `android::SortedVectorImpl::orderOf` | 实现 orderOf：处理相关业务逻辑；调用 android::SortedVectorImpl::orderOf、\_indexOrderOf，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1e4fe](0x1e4fe.c) | `android::SortedVectorImpl::add` | 实现 add：设置、写入或发送数据；调用 android::SortedVectorImpl::add、\_indexOrderOf、VectorImpl::insertAt、VectorImpl::replaceAt，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1e528](0x1e528.c) | `android::SortedVectorImpl::merge` | 实现 merge：复制、移动或整理数据；调用 android::SortedVectorImpl::merge、VectorImpl::itemSize、add，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1e55e](0x1e55e.c) | `android::SortedVectorImpl::merge` | 实现 merge：复制、移动或整理数据；调用 android::SortedVectorImpl::merge、VectorImpl::itemLocation、VectorImpl::itemSize、add、VectorImpl::\_grow，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1e5c0](0x1e5c0.c) | `android::SortedVectorImpl::remove` | 实现 remove：清理、释放相关资源或注销对象；调用 android::SortedVectorImpl::remove、indexOf、VectorImpl::removeItemsAt，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1e5da](0x1e5da.c) | `android::Vector<android::sysprop_change_callback_info>::do_construct` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x1e5dc](0x1e5dc.c) | `android::Vector<android::sysprop_change_callback_info>::do_destroy` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x1e5de](0x1e5de.c) | `android::Vector<android::sysprop_change_callback_info>::do_copy` | 实现 do\_copy：复制、移动或整理数据；包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1e5fc](0x1e5fc.c) | `android::Vector<android::sysprop_change_callback_info>::do_splat` | 实现 do\_splat：处理相关业务逻辑；包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1e618](0x1e618.c) | `android::Vector<android::sysprop_change_callback_info>::do_move_forward` | 实现 do\_move\_forward：复制、移动或整理数据；包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1e63e](0x1e63e.c) | `android::Vector<android::sysprop_change_callback_info>::do_move_backward` | 实现 do\_move\_backward：复制、移动或整理数据；包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1e65c](0x1e65c.c) | `android::Vector<android::sysprop_change_callback_info>::~Vector` | 析构 Vector 对象。 | 已注释 | — |
| [0x1e684](0x1e684.c) | `android::Vector<android::sysprop_change_callback_info>::~Vector` | 析构 Vector 对象。 | 已注释 | — |
| [0x1e698](0x1e698.c) | `android::add_sysprop_change_callback` | android：添加 sysprop\_change\_callback。 | 已注释 | — |
| [0x1e740](0x1e740.c) | `android::report_sysprop_change` | 实现 report\_sysprop\_change：处理相关业务逻辑；调用 android::report\_sysprop\_change、pthread\_mutex\_lock、VectorImpl::VectorImpl、pthread\_mutex\_unlock、Vector，操作全局量 DAT\_000334bc、PTR\_\_Vector\_00032bf0，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x1e7bc](0x1e7bc.c) | `android::SimpleLooperCallback::handleEvent` | SimpleLooperCallback：处理 Event。 | 已注释 | conditional 跳转目标未完全恢复（0x0001e7ce） 按原厂 ELF（Thumb）反汇编至警告点：0x1e7ce: 0xe7c0 ldr r4, \[r4, #4\]；0xe7c8 mov r3, r4；0xe7ce bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x1e7d0](0x1e7d0.c) | `android::Vector<android::Looper::Response>::do_construct` | 实现 do\_construct：处理相关业务逻辑；包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1e7e0](0x1e7e0.c) | `android::SortedVector<android::key_value_pair_t<int,android::Looper::Request>>::do_construct` | 实现 do\_construct：处理相关业务逻辑；包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1e7f0](0x1e7f0.c) | `android::Vector<android::Looper::MessageEnvelope>::do_construct` | 实现 do\_construct：处理相关业务逻辑；包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1e80c](0x1e80c.c) | `android::Looper::threadDestructor` | 实现 threadDestructor：清理、释放相关资源或注销对象；调用 android::Looper::threadDestructor、RefBase::decStrong，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1e830](0x1e830.c) | `android::Vector<android::Looper::MessageEnvelope>::~Vector` | 析构 Vector 对象。 | 已注释 | — |
| [0x1e858](0x1e858.c) | `android::Vector<android::Looper::MessageEnvelope>::~Vector` | 析构 Vector 对象。 | 已注释 | — |
| [0x1e86c](0x1e86c.c) | `android::Vector<android::Looper::Response>::~Vector` | 析构 Vector 对象。 | 已注释 | — |
| [0x1e894](0x1e894.c) | `android::Vector<android::Looper::Response>::~Vector` | 析构 Vector 对象。 | 已注释 | — |
| [0x1e8a8](0x1e8a8.c) | `android::SortedVector<android::key_value_pair_t<int,android::Looper::Request>>::~SortedVector` | 析构 SortedVector 对象。 | 已注释 | — |
| [0x1e8d0](0x1e8d0.c) | `android::SortedVector<android::key_value_pair_t<int,android::Looper::Request>>::~SortedVector` | 析构 SortedVector 对象。 | 已注释 | — |
| [0x1e8e4](0x1e8e4.c) | `android::Looper::~Looper` | 析构 Looper 对象。 | 已注释 | — |
| [0x1e938](0x1e938.c) | `android::Looper::~Looper` | 析构 Looper 对象。 | 已注释 | — |
| [0x1e94c](0x1e94c.c) | `android::Looper::initTLSKey` | Looper：初始化 TLSKey。 | 已注释 | — |
| [0x1e994](0x1e994.c) | `FUN_0001e994` | 内部函数：作为内部辅助例程执行数据处理；调用 android::RefBase::incStrong、android::RefBase::decStrong，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1e9c2](0x1e9c2.c) | `android::SortedVector<android::key_value_pair_t<int,android::Looper::Request>>::do_compare` | 实现 do\_compare：检查条件或比较数据并返回判断结果；根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1e9da](0x1e9da.c) | `android::WeakMessageHandler::WeakMessageHandler` | 构造 WeakMessageHandler 对象。 | 已注释 | — |
| [0x1ea20](0x1ea20.c) | `android::WeakMessageHandler::WeakMessageHandler` | 构造 WeakMessageHandler 对象。 | 已注释 | — |
| [0x1eae8](0x1eae8.c) | `android::WeakMessageHandler::~WeakMessageHandler` | 析构 WeakMessageHandler 对象。 | 已注释 | — |
| [0x1eaf0](0x1eaf0.c) | `android::WeakMessageHandler::~WeakMessageHandler` | 析构 WeakMessageHandler 对象。 | 已注释 | — |
| [0x1eb02](0x1eb02.c) | `android::WeakMessageHandler::~WeakMessageHandler` | 析构 WeakMessageHandler 对象。 | 已注释 | — |
| [0x1eb16](0x1eb16.c) | `android::WeakMessageHandler::~WeakMessageHandler` | 析构 WeakMessageHandler 对象。 | 已注释 | — |
| [0x1eb28](0x1eb28.c) | `android::WeakMessageHandler::~WeakMessageHandler` | 析构 WeakMessageHandler 对象。 | 已注释 | — |
| [0x1eb30](0x1eb30.c) | `android::SimpleLooperCallback::SimpleLooperCallback` | 构造 SimpleLooperCallback 对象。 | 已注释 | — |
| [0x1eb50](0x1eb50.c) | `android::SimpleLooperCallback::SimpleLooperCallback` | 构造 SimpleLooperCallback 对象。 | 已注释 | — |
| [0x1ebd8](0x1ebd8.c) | `android::SimpleLooperCallback::~SimpleLooperCallback` | 析构 SimpleLooperCallback 对象。 | 已注释 | — |
| [0x1ebe0](0x1ebe0.c) | `android::SimpleLooperCallback::~SimpleLooperCallback` | 析构 SimpleLooperCallback 对象。 | 已注释 | — |
| [0x1ebf2](0x1ebf2.c) | `android::SimpleLooperCallback::~SimpleLooperCallback` | 析构 SimpleLooperCallback 对象。 | 已注释 | — |
| [0x1ec06](0x1ec06.c) | `android::SimpleLooperCallback::~SimpleLooperCallback` | 析构 SimpleLooperCallback 对象。 | 已注释 | — |
| [0x1ec18](0x1ec18.c) | `android::SimpleLooperCallback::~SimpleLooperCallback` | 析构 SimpleLooperCallback 对象。 | 已注释 | — |
| [0x1ec20](0x1ec20.c) | `android::Looper::Looper` | 构造 Looper 对象。 | 已注释 | — |
| [0x1ede4](0x1ede4.c) | `android::Looper::getForThread` | Looper：读取 ForThread。 | 已注释 | — |
| [0x1ee44](0x1ee44.c) | `android::Looper::getAllowNonCallbacks` | Looper：读取 AllowNonCallbacks。 | 已注释 | — |
| [0x1ee48](0x1ee48.c) | `android::Looper::wake` | 实现 wake：处理相关业务逻辑；调用 android::Looper::wake、write、\_\_errno\_location、\_\_android\_log\_print，使用字符串 "Looper"，并访问全局量 DAT\_00020bb7，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1ee98](0x1ee98.c) | `android::Looper::awoken` | 实现 awoken：处理相关业务逻辑；调用 android::Looper::awoken、read、\_\_errno\_location，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1eec0](0x1eec0.c) | `android::Looper::removeMessages` | Looper：移除 Messages。 | 已注释 | — |
| [0x1ef06](0x1ef06.c) | `android::Looper::removeMessages` | Looper：移除 Messages。 | 已注释 | — |
| [0x1ef58](0x1ef58.c) | `android::Looper::isIdling` | Looper：判断是否为 Idling。 | 已注释 | — |
| [0x1ef5e](0x1ef5e.c) | `android::sp<android::MessageHandler>::~sp` | 析构 sp 对象。 | 已注释 | — |
| [0x1ef78](0x1ef78.c) | `android::WeakMessageHandler::handleMessage` | WeakMessageHandler：处理 Message。 | 已注释 | — |
| [0x1efba](0x1efba.c) | `android::Vector<android::Looper::MessageEnvelope>::do_destroy` | 实现 do\_destroy：清理、释放相关资源或注销对象；调用 sp，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1efd2](0x1efd2.c) | `android::sp<android::MessageHandler>::sp` | 构造 sp 对象。 | 已注释 | — |
| [0x1efee](0x1efee.c) | `android::Looper::sendMessageAtTime` | Looper：发送 MessageAtTime。 | 已注释 | — |
| [0x1f098](0x1f098.c) | `android::Looper::sendMessage` | Looper：发送 Message。 | 已注释 | — |
| [0x1f0b8](0x1f0b8.c) | `android::Looper::sendMessageDelayed` | Looper：发送 MessageDelayed。 | 已注释 | — |
| [0x1f0e0](0x1f0e0.c) | `android::sp<android::Looper>::~sp` | 析构 sp 对象。 | 已注释 | — |
| [0x1f0f4](0x1f0f4.c) | `android::Looper::setForThread` | Looper：设置 ForThread。 | 已注释 | — |
| [0x1f154](0x1f154.c) | `android::Looper::prepare` | 实现 prepare：处理相关业务逻辑；调用 android::Looper::prepare、getForThread、operator\_new、Looper、RefBase::incStrong，使用字符串 "Looper"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1f1cc](0x1f1cc.c) | `android::sp<android::LooperCallback>::~sp` | 析构 sp 对象。 | 已注释 | — |
| [0x1f1e6](0x1f1e6.c) | `android::Looper::pushResponse` | 实现 pushResponse：设置、写入或发送数据；调用 android::Looper::pushResponse、FUN\_0001e994、VectorImpl::push、sp，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1f228](0x1f228.c) | `FUN_0001f228` | 内部函数：作为内部辅助例程执行数据处理；调用 android::SortedVectorImpl::indexOf、sp，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1f254](0x1f254.c) | `android::Looper::removeFd` | Looper：移除 Fd。 | 已注释 | — |
| [0x1f2dc](0x1f2dc.c) | `android::Looper::pollInner` | 实现 pollInner：执行同步、等待或加解锁操作；调用 android::Looper::pollInner、systemTime、toMillisecondTimeoutDelay、VectorImpl::clear、epoll\_wait，使用字符串 "Looper"，并访问全局量 LAB\_0001f36a，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1f514](0x1f514.c) | `android::Looper::pollOnce` | 实现 pollOnce：执行同步、等待或加解锁操作；调用 android::Looper::pollOnce、pollInner，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1f588](0x1f588.c) | `android::Looper::pollAll` | 实现 pollAll：执行同步、等待或加解锁操作；调用 android::Looper::pollAll、pollOnce、systemTime、toMillisecondTimeoutDelay，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1f5f8](0x1f5f8.c) | `android::Vector<android::Looper::Response>::do_destroy` | 实现 do\_destroy：清理、释放相关资源或注销对象；调用 sp，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1f610](0x1f610.c) | `android::SortedVector<android::key_value_pair_t<int,android::Looper::Request>>::do_destroy` | 实现 do\_destroy：清理、释放相关资源或注销对象；调用 sp，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1f628](0x1f628.c) | `android::Looper::Request::Request` | 构造 Request 对象。 | 已注释 | — |
| [0x1f654](0x1f654.c) | `android::Looper::addFd` | Looper：添加 Fd。 | 已注释 | — |
| [0x1f7d0](0x1f7d0.c) | `android::Looper::addFd` | Looper：添加 Fd。 | 已注释 | — |
| [0x1f844](0x1f844.c) | `android::Vector<android::Looper::Response>::do_move_forward` | 实现 do\_move\_forward：复制、移动或整理数据；调用 Looper::Request::Request、sp，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1f874](0x1f874.c) | `android::SortedVector<android::key_value_pair_t<int,android::Looper::Request>>::do_move_forward` | 实现 do\_move\_forward：复制、移动或整理数据；调用 Looper::Request::Request、sp，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1f8a4](0x1f8a4.c) | `android::SortedVector<android::key_value_pair_t<int,android::Looper::Request>>::do_splat` | 实现 do\_splat：处理相关业务逻辑；调用 Looper::Request::Request，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1f8cc](0x1f8cc.c) | `android::Vector<android::Looper::Response>::do_splat` | 实现 do\_splat：处理相关业务逻辑；调用 Looper::Request::Request，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1f8f4](0x1f8f4.c) | `android::SortedVector<android::key_value_pair_t<int,android::Looper::Request>>::do_copy` | 实现 do\_copy：复制、移动或整理数据；调用 Looper::Request::Request，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1f91e](0x1f91e.c) | `android::Vector<android::Looper::Response>::do_copy` | 实现 do\_copy：复制、移动或整理数据；调用 Looper::Request::Request，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1f948](0x1f948.c) | `android::Vector<android::Looper::Response>::do_move_backward` | 实现 do\_move\_backward：复制、移动或整理数据；调用 Looper::Request::Request、sp，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1f97e](0x1f97e.c) | `android::SortedVector<android::key_value_pair_t<int,android::Looper::Request>>::do_move_backward` | 实现 do\_move\_backward：复制、移动或整理数据；调用 Looper::Request::Request、sp，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1f9b4](0x1f9b4.c) | `android::Looper::MessageEnvelope::MessageEnvelope` | 构造 MessageEnvelope 对象。 | 已注释 | — |
| [0x1f9ce](0x1f9ce.c) | `android::Vector<android::Looper::MessageEnvelope>::do_copy` | 实现 do\_copy：复制、移动或整理数据；调用 Looper::MessageEnvelope::MessageEnvelope，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1f9ea](0x1f9ea.c) | `android::Vector<android::Looper::MessageEnvelope>::do_splat` | 实现 do\_splat：处理相关业务逻辑；调用 Looper::MessageEnvelope::MessageEnvelope，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1fa04](0x1fa04.c) | `android::Vector<android::Looper::MessageEnvelope>::do_move_forward` | 实现 do\_move\_forward：复制、移动或整理数据；调用 Looper::MessageEnvelope::MessageEnvelope、sp，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1fa2c](0x1fa2c.c) | `android::Vector<android::Looper::MessageEnvelope>::do_move_backward` | 实现 do\_move\_backward：复制、移动或整理数据；调用 Looper::MessageEnvelope::MessageEnvelope、sp，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1fa50](0x1fa50.c) | `android::SharedBuffer::alloc` | 实现 alloc：初始化、分配或创建对象并建立所需关联；调用 android::SharedBuffer::alloc、malloc，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1fa64](0x1fa64.c) | `android::SharedBuffer::dealloc` | 实现 dealloc：清理、释放相关资源或注销对象；调用 android::SharedBuffer::dealloc、free，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1fa78](0x1fa78.c) | `android::SharedBuffer::attemptEdit` | 实现 attemptEdit：处理相关业务逻辑；调用 android::SharedBuffer::attemptEdit，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1fa82](0x1fa82.c) | `android::SharedBuffer::acquire` | 将调用转交给 android\_atomic\_inc，不传入参数。 | 已注释 | — |
| [0x1fa86](0x1fa86.c) | `android::SharedBuffer::release` | 实现 release：清理、释放相关资源或注销对象；调用 android::SharedBuffer::release、android\_atomic\_dec、free，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1fab0](0x1fab0.c) | `android::SharedBuffer::edit` | 实现 edit：处理相关业务逻辑；调用 android::SharedBuffer::edit、alloc、memcpy、release，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1fae0](0x1fae0.c) | `android::SharedBuffer::editResize` | 实现 editResize：处理相关业务逻辑；调用 android::SharedBuffer::editResize、realloc、alloc、memcpy、release，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1fb2e](0x1fb2e.c) | `android::SharedBuffer::reset` | 实现 reset：清理、释放相关资源或注销对象；调用 android::SharedBuffer::reset、alloc、release，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1fb48](0x1fb48.c) | `android::CallStack::CallStack` | 构造 CallStack 对象。 | 已注释 | — |
| [0x1fb4e](0x1fb4e.c) | `android::CallStack::CallStack` | 构造 CallStack 对象。 | 已注释 | — |
| [0x1fb68](0x1fb68.c) | `android::CallStack::~CallStack` | 析构 CallStack 对象。 | 已注释 | — |
| [0x1fb6a](0x1fb6a.c) | `android::CallStack::operator=` | CallStack：执行赋值操作。 | 已注释 | — |
| [0x1fb84](0x1fb84.c) | `android::CallStack::operator==` | CallStack：比较两个值是否相等。 | 已注释 | — |
| [0x1fbac](0x1fbac.c) | `android::CallStack::operator!=` | CallStack：比较两个值是否不同。 | 已注释 | — |
| [0x1fbba](0x1fbba.c) | `android::CallStack::operator<` | CallStack：比较两个值的先后次序。 | 已注释 | — |
| [0x1fbdc](0x1fbdc.c) | `android::CallStack::operator>=` | 实现 operator&gt;=：处理相关业务逻辑；调用 android::CallStack::TEMPNAMEPLACEHOLDERVALUE。 | 已确认（静态）、重点复核 | — |
| [0x1fbea](0x1fbea.c) | `android::CallStack::operator>` | 实现 operator&gt;：处理相关业务逻辑；调用 android::CallStack::TEMPNAMEPLACEHOLDERVALUE、memcmp，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1fc12](0x1fc12.c) | `android::CallStack::operator<=` | 实现 operator&lt;=：处理相关业务逻辑；调用 android::CallStack::TEMPNAMEPLACEHOLDERVALUE。 | 已确认（静态）、重点复核 | — |
| [0x1fc20](0x1fc20.c) | `android::CallStack::operator[]` | CallStack：按下标访问元素。 | 已注释 | — |
| [0x1fc32](0x1fc32.c) | `android::CallStack::clear` | 实现 clear：清理、释放相关资源或注销对象；调用 android::CallStack::clear，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1fc38](0x1fc38.c) | `android::CallStack::update` | 实现 update：设置、写入或发送数据；调用 android::CallStack::update、unwind\_backtrace、\_\_android\_log\_print、specified、unwind\_backtrace\_thread，使用字符串 "CallStack"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1fc8c](0x1fc8c.c) | `android::CallStack::print` | 实现 print：输出日志或调试信息；调用 android::CallStack::print、get\_backtrace\_symbols、free\_backtrace\_symbols，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1fd00](0x1fd00.c) | `android::CallStack::log` | 实现 log：输出日志或调试信息；调用 android::CallStack::log、LogPrinter::LogPrinter、print、Printer::\~Printer，操作全局量 PTR\_printLine\_00032a60，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1fd48](0x1fd48.c) | `android::CallStack::CallStack` | 构造 CallStack 对象。 | 已注释 | — |
| [0x1fd6c](0x1fd6c.c) | `android::CallStack::dump` | 实现 dump：输出日志或调试信息；调用 android::CallStack::dump、FdPrinter::FdPrinter、print、Printer::\~Printer，操作全局量 PTR\_printLine\_00032ac0，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1fdb0](0x1fdb0.c) | `android::CallStack::toString` | 实现 toString：处理相关业务逻辑；调用 android::CallStack::toString、String8::String8、String8Printer::String8Printer、print、Printer::\~Printer，操作全局量 PTR\_printLine\_00032a90，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1fe10](0x1fe10.c) | `android::SortedVector<android::key_value_pair_t<int,android::ProcessCallStack::ThreadInfo>>::~SortedVector` | 析构 SortedVector 对象。 | 已注释 | — |
| [0x1fe38](0x1fe38.c) | `android::SortedVector<android::key_value_pair_t<int,android::ProcessCallStack::ThreadInfo>>::~SortedVector` | 析构 SortedVector 对象。 | 已注释 | — |
| [0x1fe4c](0x1fe4c.c) | `FUN_0001fe4c` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 \_\_android\_log\_print、snprintf、fopen64、fgets、fclose，使用字符串 "ProcessCallStack"，并访问全局量 LAB\_0001fe9c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1ff14](0x1ff14.c) | `android::SortedVector<android::key_value_pair_t<int,android::ProcessCallStack::ThreadInfo>>::do_compare` | 实现 do\_compare：检查条件或比较数据并返回判断结果；根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1ff2c](0x1ff2c.c) | `android::ProcessCallStack::ProcessCallStack` | 构造 ProcessCallStack 对象。 | 已注释 | — |
| [0x1ff54](0x1ff54.c) | `android::ProcessCallStack::ProcessCallStack` | 构造 ProcessCallStack 对象。 | 已注释 | — |
| [0x1ff8c](0x1ff8c.c) | `android::ProcessCallStack::~ProcessCallStack` | 析构 ProcessCallStack 对象。 | 已注释 | — |
| [0x1ff98](0x1ff98.c) | `android::ProcessCallStack::clear` | 实现 clear：清理、释放相关资源或注销对象；调用 android::ProcessCallStack::clear、VectorImpl::clear，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1ffbe](0x1ffbe.c) | `android::ProcessCallStack::ThreadInfo::ThreadInfo` | 构造 ThreadInfo 对象。 | 已注释 | — |
| [0x1ffde](0x1ffde.c) | `android::SortedVector<android::key_value_pair_t<int,android::ProcessCallStack::ThreadInfo>>::do_construct` | 实现 do\_construct：处理相关业务逻辑；调用 ProcessCallStack::ThreadInfo::ThreadInfo，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1fff8](0x1fff8.c) | `android::ProcessCallStack::ThreadInfo::~ThreadInfo` | 析构 ThreadInfo 对象。 | 已注释 | — |
| [0x2000e](0x2000e.c) | `android::SortedVector<android::key_value_pair_t<int,android::ProcessCallStack::ThreadInfo>>::do_destroy` | 实现 do\_destroy：清理、释放相关资源或注销对象；调用 ProcessCallStack::ThreadInfo::\~ThreadInfo，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x20028](0x20028.c) | `android::ProcessCallStack::printInternal` | 实现 printInternal：输出日志或调试信息；调用 android::ProcessCallStack::printInternal、getpid、strftime、String8::String8、FUN\_0001fe4c，使用字符串 "%F %T"，并访问全局量 DAT\_00020664，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x20120](0x20120.c) | `android::ProcessCallStack::print` | 实现 print：输出日志或调试信息；调用 android::ProcessCallStack::print、PrefixPrinter::PrefixPrinter、printInternal、Printer::\~Printer，操作全局量 PTR\_printLine\_00032a78，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x20170](0x20170.c) | `android::ProcessCallStack::log` | 实现 log：输出日志或调试信息；调用 android::ProcessCallStack::log、LogPrinter::LogPrinter、print、Printer::\~Printer，操作全局量 PTR\_printLine\_00032a60，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x201b8](0x201b8.c) | `android::ProcessCallStack::dump` | 实现 dump：输出日志或调试信息；调用 android::ProcessCallStack::dump、\_\_android\_log\_print、indent、FdPrinter::FdPrinter、print，使用字符串 "ProcessCallStack"，并访问全局量 DAT\_0002100b，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x20220](0x20220.c) | `android::ProcessCallStack::toString` | 实现 toString：处理相关业务逻辑；调用 android::ProcessCallStack::toString、String8::String8、String8Printer::String8Printer、print、Printer::\~Printer，操作全局量 PTR\_printLine\_00032a90，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x20280](0x20280.c) | `android::ProcessCallStack::size` | 读取并返回 this 偏移 8 处的字段。 | 已注释 | — |
| [0x20284](0x20284.c) | `android::ProcessCallStack::ThreadInfo::ThreadInfo` | 构造 ThreadInfo 对象。 | 已注释 | — |
| [0x202ac](0x202ac.c) | `android::ProcessCallStack::update` | 实现 update：设置、写入或发送数据；调用 android::ProcessCallStack::update、opendir、\_\_errno\_location、strerror、\_\_android\_log\_print，使用字符串 "/proc/self/task"，并访问全局量 LAB\_000204b6，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2050c](0x2050c.c) | `android::SortedVector<android::key_value_pair_t<int,android::ProcessCallStack::ThreadInfo>>::do_move_forward` | 实现 do\_move\_forward：复制、移动或整理数据；调用 ProcessCallStack::ThreadInfo::ThreadInfo、ProcessCallStack::ThreadInfo::\~ThreadInfo，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x20542](0x20542.c) | `android::SortedVector<android::key_value_pair_t<int,android::ProcessCallStack::ThreadInfo>>::do_splat` | 实现 do\_splat：处理相关业务逻辑；调用 ProcessCallStack::ThreadInfo::ThreadInfo，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x20566](0x20566.c) | `android::SortedVector<android::key_value_pair_t<int,android::ProcessCallStack::ThreadInfo>>::do_copy` | 实现 do\_copy：复制、移动或整理数据；调用 ProcessCallStack::ThreadInfo::ThreadInfo，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2058e](0x2058e.c) | `android::SortedVector<android::key_value_pair_t<int,android::ProcessCallStack::ThreadInfo>>::do_move_backward` | 实现 do\_move\_backward：复制、移动或整理数据；调用 ProcessCallStack::ThreadInfo::ThreadInfo、ProcessCallStack::ThreadInfo::\~ThreadInfo，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x205bc](0x205bc.c) | `_DT_FINI` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
