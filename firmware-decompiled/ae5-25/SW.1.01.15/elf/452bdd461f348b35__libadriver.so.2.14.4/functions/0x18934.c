// 功能：实现 _INIT_8：初始化全局对象并登记析构回调；调用 pthread_mutex_init、__aeabi_atexit，操作全局量 DAT_00043630、DAT_00043370。
// 名称：_INIT_8
// 地址：0x18934
// 组件：libadriver.so.2.14.4
// 反编译器：Ghidra 12.2

void _INIT_8(void)

{
  undefined4 in_r3;

  pthread_mutex_init((pthread_mutex_t *)&DAT_00043630,(pthread_mutexattr_t *)0x0);
  __aeabi_atexit(&DAT_00043630,AudioMutex::~AudioMutex,&DAT_00043370,in_r3);
  return;
}
