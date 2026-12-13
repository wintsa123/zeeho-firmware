// 功能：功能未能确认；可见对 Mutex::lock、ObjectManager::attach 的调用。
// 名称：attachObject
// 地址：0x29a34
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::BpBinder::attachObject(void const*, void*, void*, void (*)(void const*, void*, void*))
    */

void android::BpBinder::attachObject
               (void *param_1,void *param_2,void *param_3,
               _func_void_void_ptr_void_ptr_void_ptr *param_4)

{
  Mutex *local_1c;

  local_1c = (Mutex *)((int)param_1 + 8);
  Mutex::lock(local_1c);
  ObjectManager::attach((void *)((int)param_1 + 0x2c),param_2,param_3,param_4);
  Mutex::Autolock::~Autolock((Autolock *)&local_1c);
  return;
}
