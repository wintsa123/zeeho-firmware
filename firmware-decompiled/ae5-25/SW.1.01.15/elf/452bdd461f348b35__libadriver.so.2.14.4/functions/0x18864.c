// 功能：功能未能确认；可见对 pthread_mutex_init、__aeabi_atexit 的调用。
// 名称：_INIT_4
// 地址：0x18864
// 组件：libadriver.so.2.14.4
// 反编译器：Ghidra 12.2

void _INIT_4(void)

{
  undefined4 in_r3;

  pthread_mutex_init((pthread_mutex_t *)&DAT_00043578,(pthread_mutexattr_t *)0x0);
  __aeabi_atexit(&DAT_00043578,AudioMutex::~AudioMutex,&DAT_00043370,in_r3);
  return;
}
