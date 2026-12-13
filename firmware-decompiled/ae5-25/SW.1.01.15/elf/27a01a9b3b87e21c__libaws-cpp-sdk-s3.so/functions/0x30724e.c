// 功能：在源区间和目标区间之间复制或移动元素。
// 名称：__copy_move_a<true,Aws::S3::Model::InventoryOptionalField*,Aws::S3::Model::InventoryOptionalField*>
// 地址：0x30724e
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::S3::Model::InventoryOptionalField* std::__copy_move_a<true,
   Aws::S3::Model::InventoryOptionalField*,
   Aws::S3::Model::InventoryOptionalField*>(Aws::S3::Model::InventoryOptionalField*,
   Aws::S3::Model::InventoryOptionalField*, Aws::S3::Model::InventoryOptionalField*) */

InventoryOptionalField *
std::
__copy_move_a<true,Aws::S3::Model::InventoryOptionalField*,Aws::S3::Model::InventoryOptionalField*>
          (InventoryOptionalField *param_1,InventoryOptionalField *param_2,
          InventoryOptionalField *param_3)

{
  InventoryOptionalField *pIVar1;

  pIVar1 = __copy_move<true,true,std::random_access_iterator_tag>::
           __copy_m<Aws::S3::Model::InventoryOptionalField>(param_1,param_2,param_3);
  return pIVar1;
}
