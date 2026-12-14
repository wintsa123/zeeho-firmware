// 功能：实现 _INIT_2：初始化全局对象并登记析构回调；调用 pthread_mutex_init、__aeabi_atexit，操作全局量 DAT_0003a404。
// 名称：_INIT_2
// 地址：0x2148c
// 组件：libservice_framework_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

void _INIT_2(undefined4 param_1)

{
  pthread_mutex_init((pthread_mutex_t *)accessory::gServiceDiscovererMutex,
                     (pthread_mutexattr_t *)0x0);
  __aeabi_atexit(accessory::gServiceDiscovererMutex,android::Mutex::~Mutex,&DAT_0003a404,
                 android::Mutex::~Mutex,param_1,android::Mutex::~Mutex);
  accessory::gServiceDiscoverer = 0;
  __aeabi_atexit(&accessory::gServiceDiscoverer,android::sp<accessory::ServiceDiscoverer>::~sp,
                 &DAT_0003a404);
  return;
}
