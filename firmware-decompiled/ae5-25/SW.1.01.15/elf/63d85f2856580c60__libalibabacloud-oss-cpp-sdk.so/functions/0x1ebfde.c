// 功能：new_allocator：在指定位置构造对象。
// 名称：construct<AlibabaCloud::OSS::LifeCycleTransition,AlibabaCloud::OSS::LifeCycleTransition_const&>
// 地址：0x1ebfde
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* void
   __gnu_cxx::new_allocator<AlibabaCloud::OSS::LifeCycleTransition>::construct<AlibabaCloud::OSS::LifeCycleTransition,
   AlibabaCloud::OSS::LifeCycleTransition const&>(AlibabaCloud::OSS::LifeCycleTransition*,
   AlibabaCloud::OSS::LifeCycleTransition const&) */

void __thiscall
__gnu_cxx::new_allocator<AlibabaCloud::OSS::LifeCycleTransition>::
construct<AlibabaCloud::OSS::LifeCycleTransition,AlibabaCloud::OSS::LifeCycleTransition_const&>
          (new_allocator<AlibabaCloud::OSS::LifeCycleTransition> *this,LifeCycleTransition *param_1,
          LifeCycleTransition *param_2)

{
  LifeCycleTransition *pLVar1;
  LifeCycleTransition *this_00;

  pLVar1 = std::forward<AlibabaCloud::OSS::LifeCycleTransition_const&>((type *)param_2);
  this_00 = operator_new(0x20,param_1);
  AlibabaCloud::OSS::LifeCycleTransition::LifeCycleTransition(this_00,pLVar1);
  return;
}
