// 功能：通过过程链接表转发对 std::forward 的调用。
// 名称：forward<AlibabaCloud::OSS::LifeCycleTransition>
// 地址：0x16eb24
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

LifeCycleTransition * std::forward<AlibabaCloud::OSS::LifeCycleTransition>(type *param_1)

{
  LifeCycleTransition *pLVar1;

  pLVar1 = forward<AlibabaCloud::OSS::LifeCycleTransition>(param_1);
  return pLVar1;
}
