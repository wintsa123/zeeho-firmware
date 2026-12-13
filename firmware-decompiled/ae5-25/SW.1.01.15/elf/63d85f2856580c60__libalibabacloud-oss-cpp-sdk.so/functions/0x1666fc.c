// 功能：通过过程链接表转发对 std::_Destroy_aux::__destroy 的调用。
// 名称：__destroy<AlibabaCloud::OSS::LifeCycleTransition*>
// 地址：0x1666fc
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void std::_Destroy_aux<false>::__destroy<AlibabaCloud::OSS::LifeCycleTransition*>
               (LifeCycleTransition *param_1,LifeCycleTransition *param_2)

{
  __destroy<AlibabaCloud::OSS::LifeCycleTransition*>(param_1,param_2);
  return;
}
