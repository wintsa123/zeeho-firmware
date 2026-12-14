// 功能：实现 __relocate_object_a<AlibabaCloud::OSS::LifeCycleTransition,AlibabaCloud::OSS::LifeCycleTransition…：处理相关业务逻辑；调用 std::allocator<AlibabaCloud::OSS::LifeCycleTransition> >、std::allocator<AlibabaCloud::OSS::LifeCycleTransition>>、move<AlibabaCloud::OSS::LifeCy…
// 名称：__relocate_object_a<AlibabaCloud::OSS::LifeCycleTransition,AlibabaCloud::OSS::LifeCycleTransition,std::allocator<AlibabaCloud::OSS::LifeCycleTransition>>
// 地址：0x1ece2c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::__relocate_object_a<AlibabaCloud::OSS::LifeCycleTransition,
   AlibabaCloud::OSS::LifeCycleTransition, std::allocator<AlibabaCloud::OSS::LifeCycleTransition>
   >(AlibabaCloud::OSS::LifeCycleTransition*, AlibabaCloud::OSS::LifeCycleTransition*,
   std::allocator<AlibabaCloud::OSS::LifeCycleTransition>&) */

void std::
     __relocate_object_a<AlibabaCloud::OSS::LifeCycleTransition,AlibabaCloud::OSS::LifeCycleTransition,std::allocator<AlibabaCloud::OSS::LifeCycleTransition>>
               (LifeCycleTransition *param_1,LifeCycleTransition *param_2,allocator *param_3)

{
  type *ptVar1;
  LifeCycleTransition *pLVar2;

  ptVar1 = move<AlibabaCloud::OSS::LifeCycleTransition&>(param_2);
  allocator_traits<std::allocator<AlibabaCloud::OSS::LifeCycleTransition>>::
  construct<AlibabaCloud::OSS::LifeCycleTransition,AlibabaCloud::OSS::LifeCycleTransition>
            (param_3,param_1,(LifeCycleTransition *)ptVar1);
  pLVar2 = __addressof<AlibabaCloud::OSS::LifeCycleTransition>(param_2);
  allocator_traits<std::allocator<AlibabaCloud::OSS::LifeCycleTransition>>::
  destroy<AlibabaCloud::OSS::LifeCycleTransition>(param_3,pLVar2);
  return;
}
