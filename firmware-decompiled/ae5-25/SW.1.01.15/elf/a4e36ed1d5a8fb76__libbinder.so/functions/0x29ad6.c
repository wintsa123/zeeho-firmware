// 功能：实现 detachObject：清理、释放相关资源或注销对象；调用 android::BpBinder::detachObject、Mutex::lock、ObjectManager::detach、Mutex::Autolock::~Autolock，读写参数对象字段，返回处理结果。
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
