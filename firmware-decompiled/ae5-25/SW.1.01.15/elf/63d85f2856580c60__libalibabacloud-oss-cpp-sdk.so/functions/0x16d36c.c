// 功能：通过过程链接表转发对 std::forward 的调用。
// 名称：forward<AlibabaCloud::OSS::InventoryConfiguration_const&>
// 地址：0x16d36c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

InventoryConfiguration *
std::forward<AlibabaCloud::OSS::InventoryConfiguration_const&>(type *param_1)

{
  InventoryConfiguration *pIVar1;

  pIVar1 = forward<AlibabaCloud::OSS::InventoryConfiguration_const&>(param_1);
  return pIVar1;
}
