// 功能：new_allocator：销毁指定对象。
// 名称：destroy<AlibabaCloud::OSS::LifeCycleTransition>
// 地址：0x1ec656
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* void
   __gnu_cxx::new_allocator<AlibabaCloud::OSS::LifeCycleTransition>::destroy<AlibabaCloud::OSS::LifeCycleTransition>(AlibabaCloud::OSS::LifeCycleTransition*)
    */

void __thiscall
__gnu_cxx::new_allocator<AlibabaCloud::OSS::LifeCycleTransition>::
destroy<AlibabaCloud::OSS::LifeCycleTransition>
          (new_allocator<AlibabaCloud::OSS::LifeCycleTransition> *this,LifeCycleTransition *param_1)

{
  AlibabaCloud::OSS::LifeCycleTransition::~LifeCycleTransition(param_1);
  return;
}
