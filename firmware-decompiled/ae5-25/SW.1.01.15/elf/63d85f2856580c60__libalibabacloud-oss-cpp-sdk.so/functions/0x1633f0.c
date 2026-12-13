// 功能：通过过程链接表转发对 std::__niter_base 的调用。
// 名称：__niter_base<AlibabaCloud::OSS::LifecycleRule*>
// 地址：0x1633f0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

LifecycleRule * std::__niter_base<AlibabaCloud::OSS::LifecycleRule*>(LifecycleRule *param_1)

{
  LifecycleRule *pLVar1;

  pLVar1 = __niter_base<AlibabaCloud::OSS::LifecycleRule*>(param_1);
  return pLVar1;
}
