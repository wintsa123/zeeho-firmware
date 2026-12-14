// 功能：实现 _S_do_relocate：处理相关业务逻辑；调用 std::allocator<AlibabaCloud::OSS::InventoryOptionalField>>。
// 名称：_S_do_relocate
// 地址：0x1ea2ee
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::vector<AlibabaCloud::OSS::InventoryOptionalField,
   std::allocator<AlibabaCloud::OSS::InventoryOptionalField>
   >::_S_do_relocate(AlibabaCloud::OSS::InventoryOptionalField*,
   AlibabaCloud::OSS::InventoryOptionalField*, AlibabaCloud::OSS::InventoryOptionalField*,
   std::allocator<AlibabaCloud::OSS::InventoryOptionalField>&, std::integral_constant<bool, true>)
    */

InventoryOptionalField *
std::
vector<AlibabaCloud::OSS::InventoryOptionalField,std::allocator<AlibabaCloud::OSS::InventoryOptionalField>>
::_S_do_relocate(InventoryOptionalField *param_1,InventoryOptionalField *param_2,
                InventoryOptionalField *param_3,allocator *param_4)

{
  InventoryOptionalField *pIVar1;

  pIVar1 = __relocate_a<AlibabaCloud::OSS::InventoryOptionalField*,AlibabaCloud::OSS::InventoryOptionalField*,std::allocator<AlibabaCloud::OSS::InventoryOptionalField>>
                     (param_1,param_2,param_3,param_4);
  return pIVar1;
}
