// 功能：new_allocator：在指定位置构造对象。
// 名称：construct<AlibabaCloud::OSS::LifeCycleTransition,AlibabaCloud::OSS::LifeCycleTransition>
// 地址：0x1ed0c2
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* void
   __gnu_cxx::new_allocator<AlibabaCloud::OSS::LifeCycleTransition>::construct<AlibabaCloud::OSS::LifeCycleTransition,
   AlibabaCloud::OSS::LifeCycleTransition>(AlibabaCloud::OSS::LifeCycleTransition*,
   AlibabaCloud::OSS::LifeCycleTransition&&) */

void __thiscall
__gnu_cxx::new_allocator<AlibabaCloud::OSS::LifeCycleTransition>::
construct<AlibabaCloud::OSS::LifeCycleTransition,AlibabaCloud::OSS::LifeCycleTransition>
          (new_allocator<AlibabaCloud::OSS::LifeCycleTransition> *this,LifeCycleTransition *param_1,
          LifeCycleTransition *param_2)

{
  LifeCycleTransition *pLVar1;
  LifeCycleTransition *this_00;

  pLVar1 = std::forward<AlibabaCloud::OSS::LifeCycleTransition>((type *)param_2);
  this_00 = operator_new(0x20,param_1);
  AlibabaCloud::OSS::LifeCycleTransition::LifeCycleTransition(this_00,pLVar1);
  return;
}
