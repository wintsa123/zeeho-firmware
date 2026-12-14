// 功能：实现 __relocate_object_a<AlibabaCloud::OSS::LifecycleRule,AlibabaCloud::OSS::LifecycleRule,std::alloca…：处理相关业务逻辑；调用 std::allocator<AlibabaCloud::OSS::LifecycleRule> >、std::allocator<AlibabaCloud::OSS::LifecycleRule>>、move<AlibabaCloud::OSS::LifecycleRule&>、__…
// 名称：__relocate_object_a<AlibabaCloud::OSS::LifecycleRule,AlibabaCloud::OSS::LifecycleRule,std::allocator<AlibabaCloud::OSS::LifecycleRule>>
// 地址：0x1ecf14
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::__relocate_object_a<AlibabaCloud::OSS::LifecycleRule, AlibabaCloud::OSS::LifecycleRule,
   std::allocator<AlibabaCloud::OSS::LifecycleRule> >(AlibabaCloud::OSS::LifecycleRule*,
   AlibabaCloud::OSS::LifecycleRule*, std::allocator<AlibabaCloud::OSS::LifecycleRule>&) */

void std::
     __relocate_object_a<AlibabaCloud::OSS::LifecycleRule,AlibabaCloud::OSS::LifecycleRule,std::allocator<AlibabaCloud::OSS::LifecycleRule>>
               (LifecycleRule *param_1,LifecycleRule *param_2,allocator *param_3)

{
  type *ptVar1;
  LifecycleRule *pLVar2;

  ptVar1 = move<AlibabaCloud::OSS::LifecycleRule&>(param_2);
  allocator_traits<std::allocator<AlibabaCloud::OSS::LifecycleRule>>::
  construct<AlibabaCloud::OSS::LifecycleRule,AlibabaCloud::OSS::LifecycleRule>
            (param_3,param_1,(LifecycleRule *)ptVar1);
  pLVar2 = __addressof<AlibabaCloud::OSS::LifecycleRule>(param_2);
  allocator_traits<std::allocator<AlibabaCloud::OSS::LifecycleRule>>::
  destroy<AlibabaCloud::OSS::LifecycleRule>(param_3,pLVar2);
  return;
}
