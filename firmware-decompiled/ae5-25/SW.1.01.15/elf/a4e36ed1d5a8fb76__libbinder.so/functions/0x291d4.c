// 功能：功能未能确认；可见对 BpBinder::ObjectManager::detach、Autolock 的调用。
// 名称：detachObject
// 地址：0x291d4
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::BBinder::detachObject(void const*) */

void android::BBinder::detachObject(void *param_1)

{
  pthread_mutex_t *__mutex;
  pthread_mutex_t *local_14;

  __mutex = *(pthread_mutex_t **)((int)param_1 + 4);
  if (__mutex != (pthread_mutex_t *)0x0) {
    local_14 = __mutex;
    pthread_mutex_lock(__mutex);
    BpBinder::ObjectManager::detach(__mutex + 1);
    Mutex::Autolock::~Autolock((Autolock *)&local_14);
  }
  return;
}
