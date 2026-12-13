// 功能：通过过程链接表转发对 __gnu_cxx::new_allocator::construct 的调用。
// 名称：construct<AlibabaCloud::OSS::LifeCycleTransition,AlibabaCloud::OSS::LifeCycleTransition_const&>
// 地址：0x1628a4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void __thiscall
__gnu_cxx::new_allocator<AlibabaCloud::OSS::LifeCycleTransition>::
construct<AlibabaCloud::OSS::LifeCycleTransition,AlibabaCloud::OSS::LifeCycleTransition_const&>
          (new_allocator<AlibabaCloud::OSS::LifeCycleTransition> *this,LifeCycleTransition *param_1,
          LifeCycleTransition *param_2)

{
  construct<AlibabaCloud::OSS::LifeCycleTransition,AlibabaCloud::OSS::LifeCycleTransition_const&>
            (this,param_1,param_2);
  return;
}
