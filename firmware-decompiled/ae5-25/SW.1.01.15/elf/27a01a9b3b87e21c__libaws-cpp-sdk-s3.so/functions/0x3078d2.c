// 功能：在源区间和目标区间之间复制或移动元素。
// 名称：__copy_m<Aws::S3::Model::InventoryOptionalField>
// 地址：0x3078d2
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::InventoryOptionalField* std::__copy_move<true, true,
   std::random_access_iterator_tag>::__copy_m<Aws::S3::Model::InventoryOptionalField>(Aws::S3::Model::InventoryOptionalField
   const*, Aws::S3::Model::InventoryOptionalField const*, Aws::S3::Model::InventoryOptionalField*)
    */

InventoryOptionalField *
std::__copy_move<true,true,std::random_access_iterator_tag>::
__copy_m<Aws::S3::Model::InventoryOptionalField>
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
