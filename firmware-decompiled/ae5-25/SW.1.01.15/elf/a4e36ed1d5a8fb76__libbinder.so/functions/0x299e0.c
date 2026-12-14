// 功能：实现 attach：处理相关业务逻辑；调用 android::BpBinder::ObjectManager::attach、android::SortedVectorImpl::indexOf、android::SortedVectorImpl::add、__android_log_print，使用字符串 "BpBinder"，根据条件分支处理，返回处理结果。
// 名称：attach
// 地址：0x299e0
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::BpBinder::ObjectManager::attach(void const*, void*, void*, void (*)(void const*, void*,
   void*)) */

void android::BpBinder::ObjectManager::attach
               (void *param_1,void *param_2,void *param_3,
               _func_void_void_ptr_void_ptr_void_ptr *param_4)

{
  int iVar1;
  void *pvVar2;

  pvVar2 = param_2;
  iVar1 = android::SortedVectorImpl::indexOf(param_1);
  if (iVar1 < 0) {
    android::SortedVectorImpl::add(param_1);
  }
  else {
    __android_log_print(6,"BpBinder",
                        "Trying to attach object ID %p to binder ObjectManager %p with object %p, but object ID already in use"
                        ,param_2,param_1,param_3,pvVar2);
  }
  return;
}
