// 功能：InventoryConfiguration：设置 IsEnabled。
// 名称：setIsEnabled
// 地址：0x1e9510
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::InventoryConfiguration::setIsEnabled(bool) */

void __thiscall
AlibabaCloud::OSS::InventoryConfiguration::setIsEnabled(InventoryConfiguration *this,bool param_1)

{
  this[0x18] = (InventoryConfiguration)param_1;
  return;
}
