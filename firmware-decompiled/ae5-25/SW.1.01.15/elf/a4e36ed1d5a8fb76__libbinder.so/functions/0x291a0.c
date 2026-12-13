// 功能：BBinder：查找 Object。
// 名称：findObject
// 地址：0x291a0
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::BBinder::findObject(void const*) const */

undefined4 android::BBinder::findObject(void *param_1)

{
  undefined4 uVar1;
  pthread_mutex_t *__mutex;
  pthread_mutex_t *local_14;

  __mutex = *(pthread_mutex_t **)((int)param_1 + 4);
  uVar1 = 0;
  if (__mutex != (pthread_mutex_t *)0x0) {
    local_14 = __mutex;
    pthread_mutex_lock(__mutex);
    uVar1 = BpBinder::ObjectManager::find(__mutex + 1);
    Mutex::Autolock::~Autolock((Autolock *)&local_14);
  }
  return uVar1;
}
