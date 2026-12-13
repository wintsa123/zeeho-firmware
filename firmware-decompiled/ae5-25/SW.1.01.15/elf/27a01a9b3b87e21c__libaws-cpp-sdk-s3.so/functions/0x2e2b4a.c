// 功能：功能未能确认。
// 名称：_Destroy<Aws::S3::Model::InventoryOptionalField*>
// 地址：0x2e2b4a
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void
   std::_Destroy<Aws::S3::Model::InventoryOptionalField*>(Aws::S3::Model::InventoryOptionalField*,
   Aws::S3::Model::InventoryOptionalField*) */

void std::_Destroy<Aws::S3::Model::InventoryOptionalField*>
               (InventoryOptionalField *param_1,InventoryOptionalField *param_2)

{
  _Destroy_aux<true>::__destroy<Aws::S3::Model::InventoryOptionalField*>(param_1,param_2);
  return;
}
