// 功能：通过过程链接表转发对 std::__niter_base 的调用。
// 名称：__niter_base<AlibabaCloud::OSS::InventoryConfiguration*>
// 地址：0x15c880
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

InventoryConfiguration *
std::__niter_base<AlibabaCloud::OSS::InventoryConfiguration*>(InventoryConfiguration *param_1)

{
  InventoryConfiguration *pIVar1;

  pIVar1 = __niter_base<AlibabaCloud::OSS::InventoryConfiguration*>(param_1);
  return pIVar1;
}
