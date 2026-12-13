// 功能：功能未能确认；可见对 pthread_mutex_init、__aeabi_atexit 的调用。
// 名称：entry
// 地址：0x187c8
// 组件：libadriver.so.2.14.4
// 反编译器：Ghidra 12.2

void processEntry entry(void)

{
  undefined4 in_r3;

  pthread_mutex_init((pthread_mutex_t *)&DAT_00043520,(pthread_mutexattr_t *)0x0);
  __aeabi_atexit(&DAT_00043520,AudioMutex::~AudioMutex,&DAT_00043370,in_r3);
  return;
}
