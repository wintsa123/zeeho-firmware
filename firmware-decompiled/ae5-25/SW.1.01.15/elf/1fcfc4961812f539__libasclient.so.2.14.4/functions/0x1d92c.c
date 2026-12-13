// 功能：功能未能确认；可见对 __aeabi_atexit、pthread_mutex_init 的调用。
// 名称：entry
// 地址：0x1d92c
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

void processEntry entry(void)

{
  AudioAutoDump::mDumpInfoList_abi_cxx11_._8_4_ = 0;
  AudioAutoDump::mDumpInfoList_abi_cxx11_._0_4_ = AudioAutoDump::mDumpInfoList_abi_cxx11_;
  AudioAutoDump::mDumpInfoList_abi_cxx11_._4_4_ = AudioAutoDump::mDumpInfoList_abi_cxx11_;
  __aeabi_atexit(AudioAutoDump::mDumpInfoList_abi_cxx11_,
                 std::__cxx11::list<AudioDumpInfo*,std::allocator<AudioDumpInfo*>>::~list,
                 &DAT_00045410);
  pthread_mutex_init((pthread_mutex_t *)AudioAutoDump::mListMutex,(pthread_mutexattr_t *)0x0);
  __aeabi_atexit(AudioAutoDump::mListMutex,AudioMutex::~AudioMutex,&DAT_00045410);
  return;
}
