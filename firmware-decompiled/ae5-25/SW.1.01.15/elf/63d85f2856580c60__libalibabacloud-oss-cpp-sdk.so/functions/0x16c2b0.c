// 功能：通过过程链接表转发对 std::forward 的调用。
// 名称：forward<AlibabaCloud::OSS::LifecycleRule>
// 地址：0x16c2b0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

LifecycleRule * std::forward<AlibabaCloud::OSS::LifecycleRule>(type *param_1)

{
  LifecycleRule *pLVar1;

  pLVar1 = forward<AlibabaCloud::OSS::LifecycleRule>(param_1);
  return pLVar1;
}
