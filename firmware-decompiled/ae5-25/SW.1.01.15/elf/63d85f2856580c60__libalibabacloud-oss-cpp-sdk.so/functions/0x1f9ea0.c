// 功能：构造 InventoryConfiguration 对象。
// 名称：InventoryConfiguration
// 地址：0x1f9ea0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::InventoryConfiguration::InventoryConfiguration(AlibabaCloud::OSS::InventoryConfiguration
   const&) */

InventoryConfiguration * __thiscall
AlibabaCloud::OSS::InventoryConfiguration::InventoryConfiguration
          (InventoryConfiguration *this,InventoryConfiguration *param_1)

{
  std::__cxx11::string::string((string *)this,(string *)param_1);
  this[0x18] = param_1[0x18];
  InventoryFilter::InventoryFilter
            ((InventoryFilter *)(this + 0x1c),(InventoryFilter *)(param_1 + 0x1c));
  FUN_001f9e80(this + 0x34,param_1 + 0x34);
  *(undefined4 *)(this + 0xb8) = *(undefined4 *)(param_1 + 0xb8);
  *(undefined4 *)(this + 0xbc) = *(undefined4 *)(param_1 + 0xbc);
  std::
  vector<AlibabaCloud::OSS::InventoryOptionalField,std::allocator<AlibabaCloud::OSS::InventoryOptionalField>>
  ::vector((vector<AlibabaCloud::OSS::InventoryOptionalField,std::allocator<AlibabaCloud::OSS::InventoryOptionalField>>
            *)(this + 0xc0),(vector *)(param_1 + 0xc0));
  return this;
}
