// 功能：通过过程链接表转发对 std::__relocate_a 的调用。
// 名称：__relocate_a<AlibabaCloud::OSS::InventoryOptionalField*,AlibabaCloud::OSS::InventoryOptionalField*,std::allocator<AlibabaCloud::OSS::InventoryOptionalField>>
// 地址：0x15b4ac
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

InventoryOptionalField *
std::
__relocate_a<AlibabaCloud::OSS::InventoryOptionalField*,AlibabaCloud::OSS::InventoryOptionalField*,std::allocator<AlibabaCloud::OSS::InventoryOptionalField>>
          (InventoryOptionalField *param_1,InventoryOptionalField *param_2,
          InventoryOptionalField *param_3,allocator *param_4)

{
  InventoryOptionalField *pIVar1;

  pIVar1 = __relocate_a<AlibabaCloud::OSS::InventoryOptionalField*,AlibabaCloud::OSS::InventoryOptionalField*,std::allocator<AlibabaCloud::OSS::InventoryOptionalField>>
                     (param_1,param_2,param_3,param_4);
  return pIVar1;
}
