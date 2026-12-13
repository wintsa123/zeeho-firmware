// 功能：InventoryConfiguration：设置 OptionalFields。
// 名称：setOptionalFields
// 地址：0x1e95ea
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::InventoryConfiguration::setOptionalFields(std::vector<AlibabaCloud::OSS::InventoryOptionalField,
   std::allocator<AlibabaCloud::OSS::InventoryOptionalField> > const&) */

void __thiscall
AlibabaCloud::OSS::InventoryConfiguration::setOptionalFields
          (InventoryConfiguration *this,vector *param_1)

{
  std::
  vector<AlibabaCloud::OSS::InventoryOptionalField,std::allocator<AlibabaCloud::OSS::InventoryOptionalField>>
  ::operator=((vector<AlibabaCloud::OSS::InventoryOptionalField,std::allocator<AlibabaCloud::OSS::InventoryOptionalField>>
               *)(this + 0xc0),param_1);
  return;
}
