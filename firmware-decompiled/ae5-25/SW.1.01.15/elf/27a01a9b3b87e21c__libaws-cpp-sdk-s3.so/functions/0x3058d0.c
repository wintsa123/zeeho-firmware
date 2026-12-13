// 功能：在源区间和目标区间之间复制或移动元素。
// 名称：__copy_move_a2<true,Aws::S3::Model::InventoryOptionalField*,Aws::S3::Model::InventoryOptionalField*>
// 地址：0x3058d0
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::S3::Model::InventoryOptionalField* std::__copy_move_a2<true,
   Aws::S3::Model::InventoryOptionalField*,
   Aws::S3::Model::InventoryOptionalField*>(Aws::S3::Model::InventoryOptionalField*,
   Aws::S3::Model::InventoryOptionalField*, Aws::S3::Model::InventoryOptionalField*) */

InventoryOptionalField *
std::
__copy_move_a2<true,Aws::S3::Model::InventoryOptionalField*,Aws::S3::Model::InventoryOptionalField*>
          (InventoryOptionalField *param_1,InventoryOptionalField *param_2,
          InventoryOptionalField *param_3)

{
  InventoryOptionalField *pIVar1;
  InventoryOptionalField *pIVar2;
  InventoryOptionalField *pIVar3;
  InventoryOptionalField *local_1c;
  InventoryOptionalField *local_18;
  InventoryOptionalField *local_14;

  local_1c = param_3;
  local_18 = param_2;
  local_14 = param_1;
  pIVar1 = __niter_base<Aws::S3::Model::InventoryOptionalField*>(param_1);
  pIVar2 = __niter_base<Aws::S3::Model::InventoryOptionalField*>(local_18);
  pIVar3 = __niter_base<Aws::S3::Model::InventoryOptionalField*>(local_1c);
  pIVar1 = __copy_move_a<true,Aws::S3::Model::InventoryOptionalField*,Aws::S3::Model::InventoryOptionalField*>
                     (pIVar1,pIVar2,pIVar3);
  pIVar1 = __niter_wrap<Aws::S3::Model::InventoryOptionalField*>(&local_1c,pIVar1);
  return pIVar1;
}
