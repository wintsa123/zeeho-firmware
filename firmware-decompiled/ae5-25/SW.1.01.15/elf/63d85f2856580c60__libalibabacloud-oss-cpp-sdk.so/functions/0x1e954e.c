// 功能：InventoryConfiguration：设置 Filter。
// 名称：setFilter
// 地址：0x1e954e
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::InventoryConfiguration::setFilter(AlibabaCloud::OSS::InventoryFilter const&)
    */

void __thiscall
AlibabaCloud::OSS::InventoryConfiguration::setFilter
          (InventoryConfiguration *this,InventoryFilter *param_1)

{
  InventoryFilter::operator=((InventoryFilter *)(this + 0x1c),param_1);
  return;
}
