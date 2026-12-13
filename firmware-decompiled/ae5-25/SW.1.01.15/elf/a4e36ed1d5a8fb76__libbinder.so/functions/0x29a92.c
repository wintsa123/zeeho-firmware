// 功能：BpBinder：查找 Object。
// 名称：findObject
// 地址：0x29a92
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::BpBinder::findObject(void const*) const */

undefined4 android::BpBinder::findObject(void *param_1)

{
  undefined4 uVar1;
  Mutex *local_14;

  local_14 = (Mutex *)((int)param_1 + 8);
  Mutex::lock(local_14);
  uVar1 = ObjectManager::find((void *)((int)param_1 + 0x2c));
  Mutex::Autolock::~Autolock((Autolock *)&local_14);
  return uVar1;
}
