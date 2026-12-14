// 功能：实现 __relocate_a_1<AlibabaCloud::OSS::LifeCycleTransition*,AlibabaCloud::OSS::LifeCycleTransition*,st…：处理相关业务逻辑；调用 std::allocator<AlibabaCloud::OSS::LifeCycleTransition> >、std::allocator<AlibabaCloud::OSS::LifeCycleTransition>>、__addressof<AlibabaCloud::OSS:…
// 名称：__relocate_a_1<AlibabaCloud::OSS::LifeCycleTransition*,AlibabaCloud::OSS::LifeCycleTransition*,std::allocator<AlibabaCloud::OSS::LifeCycleTransition>>
// 地址：0x1ecbb6
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* AlibabaCloud::OSS::LifeCycleTransition*
   std::__relocate_a_1<AlibabaCloud::OSS::LifeCycleTransition*,
   AlibabaCloud::OSS::LifeCycleTransition*, std::allocator<AlibabaCloud::OSS::LifeCycleTransition>
   >(AlibabaCloud::OSS::LifeCycleTransition*, AlibabaCloud::OSS::LifeCycleTransition*,
   AlibabaCloud::OSS::LifeCycleTransition*, std::allocator<AlibabaCloud::OSS::LifeCycleTransition>&)
    */

LifeCycleTransition *
std::
__relocate_a_1<AlibabaCloud::OSS::LifeCycleTransition*,AlibabaCloud::OSS::LifeCycleTransition*,std::allocator<AlibabaCloud::OSS::LifeCycleTransition>>
          (LifeCycleTransition *param_1,LifeCycleTransition *param_2,LifeCycleTransition *param_3,
          allocator *param_4)

{
  LifeCycleTransition *pLVar1;
  LifeCycleTransition *pLVar2;
  LifeCycleTransition *local_1c;
  LifeCycleTransition *local_14;

  local_14 = param_3;
  for (local_1c = param_1; local_1c != param_2; local_1c = local_1c + 0x20) {
    pLVar1 = __addressof<AlibabaCloud::OSS::LifeCycleTransition>(local_14);
    pLVar2 = __addressof<AlibabaCloud::OSS::LifeCycleTransition>(local_1c);
    __relocate_object_a<AlibabaCloud::OSS::LifeCycleTransition,AlibabaCloud::OSS::LifeCycleTransition,std::allocator<AlibabaCloud::OSS::LifeCycleTransition>>
              (pLVar1,pLVar2,param_4);
    local_14 = local_14 + 0x20;
  }
  return local_14;
}
