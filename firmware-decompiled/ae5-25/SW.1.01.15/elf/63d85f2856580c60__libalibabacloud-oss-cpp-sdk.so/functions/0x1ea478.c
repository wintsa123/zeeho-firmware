// 功能：实现 __relocate_a_1<AlibabaCloud::OSS::InventoryOptionalField,AlibabaCloud::OSS::InventoryOptionalField>：处理相关业务逻辑；调用 memmove，根据条件分支处理，读写参数对象字段。
// 名称：__relocate_a_1<AlibabaCloud::OSS::InventoryOptionalField,AlibabaCloud::OSS::InventoryOptionalField>
// 地址：0x1ea478
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::enable_if<std::__is_bitwise_relocatable<AlibabaCloud::OSS::InventoryOptionalField,
   void>::value, AlibabaCloud::OSS::InventoryOptionalField*>::type
   std::__relocate_a_1<AlibabaCloud::OSS::InventoryOptionalField,
   AlibabaCloud::OSS::InventoryOptionalField>(AlibabaCloud::OSS::InventoryOptionalField*,
   AlibabaCloud::OSS::InventoryOptionalField*, AlibabaCloud::OSS::InventoryOptionalField*,
   std::allocator<AlibabaCloud::OSS::InventoryOptionalField>&) */

InventoryOptionalField *
std::
__relocate_a_1<AlibabaCloud::OSS::InventoryOptionalField,AlibabaCloud::OSS::InventoryOptionalField>
          (InventoryOptionalField *param_1,InventoryOptionalField *param_2,
          InventoryOptionalField *param_3,allocator *param_4)

{
  int iVar1;

  iVar1 = (int)param_2 - (int)param_1 >> 2;
  if (0 < iVar1) {
    memmove(param_3,param_1,iVar1 << 2);
  }
  return param_3 + iVar1 * 4;
}
