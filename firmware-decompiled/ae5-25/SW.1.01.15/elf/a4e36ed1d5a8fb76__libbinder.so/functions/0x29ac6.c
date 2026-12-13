// 功能：将调用转交给 android::SortedVectorImpl::remove。
// 名称：detach
// 地址：0x29ac6
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::BpBinder::ObjectManager::detach(void const*) */

void android::BpBinder::ObjectManager::detach(void *param_1)

{
  android::SortedVectorImpl::remove(param_1);
  return;
}
