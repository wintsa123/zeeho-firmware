// 功能：通过过程链接表转发对 android::BpBinder::ObjectManager::attach 的调用。
// 名称：attach
// 地址：0x27908
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

void android::BpBinder::ObjectManager::attach
               (void *param_1,void *param_2,void *param_3,
               _func_void_void_ptr_void_ptr_void_ptr *param_4)

{
  attach(param_1,param_2,param_3,param_4);
  return;
}
