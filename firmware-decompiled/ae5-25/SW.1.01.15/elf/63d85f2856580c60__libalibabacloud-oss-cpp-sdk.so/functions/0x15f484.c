// 功能：通过过程链接表转发对 std::__addressof 的调用。
// 名称：__addressof<AlibabaCloud::OSS::LifeCycleTransition>
// 地址：0x15f484
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

LifeCycleTransition *
std::__addressof<AlibabaCloud::OSS::LifeCycleTransition>(LifeCycleTransition *param_1)

{
  LifeCycleTransition *pLVar1;

  pLVar1 = __addressof<AlibabaCloud::OSS::LifeCycleTransition>(param_1);
  return pLVar1;
}
