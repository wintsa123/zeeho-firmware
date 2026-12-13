// 功能：通过过程链接表转发对 std::forward 的调用。
// 名称：forward<AlibabaCloud::OSS::InventoryConfiguration>
// 地址：0x15fe74
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

InventoryConfiguration * std::forward<AlibabaCloud::OSS::InventoryConfiguration>(type *param_1)

{
  InventoryConfiguration *pIVar1;

  pIVar1 = forward<AlibabaCloud::OSS::InventoryConfiguration>(param_1);
  return pIVar1;
}
