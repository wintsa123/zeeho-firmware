// 功能：功能未能确认；可见对 Mutex::lock、ObjectManager::detach 的调用。
// 名称：detachObject
// 地址：0x29ad6
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::BpBinder::detachObject(void const*) */

void android::BpBinder::detachObject(void *param_1)

{
  Mutex *local_14;

  local_14 = (Mutex *)((int)param_1 + 8);
  Mutex::lock(local_14);
  ObjectManager::detach((void *)((int)param_1 + 0x2c));
  Mutex::Autolock::~Autolock((Autolock *)&local_14);
  return;
}
