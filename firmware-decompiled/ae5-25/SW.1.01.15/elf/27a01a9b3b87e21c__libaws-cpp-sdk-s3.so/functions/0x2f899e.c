// 功能：实现 uninitialized_copy<std::move_iterator<Aws::S3::Model::InventoryConfiguration*>,Aws::S3::Model::In…：复制、移动或整理数据；使用常量 0x002f89b4。
// 名称：uninitialized_copy<std::move_iterator<Aws::S3::Model::InventoryConfiguration*>,Aws::S3::Model::InventoryConfiguration*>
// 地址：0x2f899e
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x002f89b4 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::S3::Model::InventoryConfiguration*
   std::uninitialized_copy<std::move_iterator<Aws::S3::Model::InventoryConfiguration*>,
   Aws::S3::Model::InventoryConfiguration*>(std::move_iterator<Aws::S3::Model::InventoryConfiguration*>,
   std::move_iterator<Aws::S3::Model::InventoryConfiguration*>,
   Aws::S3::Model::InventoryConfiguration*) */

InventoryConfiguration *
std::
uninitialized_copy<std::move_iterator<Aws::S3::Model::InventoryConfiguration*>,Aws::S3::Model::InventoryConfiguration*>
          (undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  InventoryConfiguration *pIVar1;

  pIVar1 = __uninitialized_copy<false>::
           __uninit_copy<std::move_iterator<Aws::S3::Model::InventoryConfiguration*>,Aws::S3::Model::InventoryConfiguration*>
                     (param_1,param_2,param_3);
  return pIVar1;
}
