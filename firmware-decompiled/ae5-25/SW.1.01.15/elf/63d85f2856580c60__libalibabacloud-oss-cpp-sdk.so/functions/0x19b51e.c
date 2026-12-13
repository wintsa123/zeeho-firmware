// 功能：功能未能确认；可见对 InventoryConfiguration 的调用。
// 名称：_Destroy<AlibabaCloud::OSS::InventoryConfiguration>
// 地址：0x19b51e
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void
   std::_Destroy<AlibabaCloud::OSS::InventoryConfiguration>(AlibabaCloud::OSS::InventoryConfiguration*)
    */

void std::_Destroy<AlibabaCloud::OSS::InventoryConfiguration>(InventoryConfiguration *param_1)

{
  AlibabaCloud::OSS::InventoryConfiguration::~InventoryConfiguration(param_1);
  return;
}
