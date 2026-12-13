// 功能：InventoryConfiguration：设置 IncludedObjectVersions。
// 名称：setIncludedObjectVersions
// 地址：0x1e95ca
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::InventoryConfiguration::setIncludedObjectVersions(AlibabaCloud::OSS::InventoryIncludedObjectVersions
   const&) */

void __thiscall
AlibabaCloud::OSS::InventoryConfiguration::setIncludedObjectVersions
          (InventoryConfiguration *this,InventoryIncludedObjectVersions *param_1)

{
  *(undefined4 *)(this + 0xbc) = *(undefined4 *)param_1;
  return;
}
