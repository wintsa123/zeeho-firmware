// 功能：将输入区间的元素复制到目标区间。
// 名称：copy<std::move_iterator<Aws::S3::Model::InventoryOptionalField*>,Aws::S3::Model::InventoryOptionalField*>
// 地址：0x301af8
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::S3::Model::InventoryOptionalField*
   std::copy<std::move_iterator<Aws::S3::Model::InventoryOptionalField*>,
   Aws::S3::Model::InventoryOptionalField*>(std::move_iterator<Aws::S3::Model::InventoryOptionalField*>,
   std::move_iterator<Aws::S3::Model::InventoryOptionalField*>,
   Aws::S3::Model::InventoryOptionalField*) */

InventoryOptionalField *
std::
copy<std::move_iterator<Aws::S3::Model::InventoryOptionalField*>,Aws::S3::Model::InventoryOptionalField*>
          (undefined4 param_1,undefined4 param_2,InventoryOptionalField *param_3)

{
  InventoryOptionalField *pIVar1;
  InventoryOptionalField *pIVar2;

  pIVar1 = (InventoryOptionalField *)__miter_base<Aws::S3::Model::InventoryOptionalField*>(param_1);
  pIVar2 = (InventoryOptionalField *)__miter_base<Aws::S3::Model::InventoryOptionalField*>(param_2);
  pIVar1 = __copy_move_a2<true,Aws::S3::Model::InventoryOptionalField*,Aws::S3::Model::InventoryOptionalField*>
                     (pIVar1,pIVar2,param_3);
  return pIVar1;
}
