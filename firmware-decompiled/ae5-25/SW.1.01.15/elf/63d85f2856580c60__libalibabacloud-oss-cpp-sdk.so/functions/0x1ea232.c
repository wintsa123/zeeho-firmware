// 功能：在源区间和目标区间之间复制或移动元素。
// 名称：__copy_m<AlibabaCloud::OSS::InventoryOptionalField>
// 地址：0x1ea232
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::InventoryOptionalField* std::__copy_move<false, true,
   std::random_access_iterator_tag>::__copy_m<AlibabaCloud::OSS::InventoryOptionalField>(AlibabaCloud::OSS::InventoryOptionalField
   const*, AlibabaCloud::OSS::InventoryOptionalField const*,
   AlibabaCloud::OSS::InventoryOptionalField*) */

InventoryOptionalField *
std::__copy_move<false,true,std::random_access_iterator_tag>::
__copy_m<AlibabaCloud::OSS::InventoryOptionalField>
          (InventoryOptionalField *param_1,InventoryOptionalField *param_2,
          InventoryOptionalField *param_3)

{
  int iVar1;

  iVar1 = (int)param_2 - (int)param_1 >> 2;
  if (iVar1 != 0) {
    memmove(param_3,param_1,iVar1 << 2);
  }
  return param_3 + iVar1 * 4;
}
