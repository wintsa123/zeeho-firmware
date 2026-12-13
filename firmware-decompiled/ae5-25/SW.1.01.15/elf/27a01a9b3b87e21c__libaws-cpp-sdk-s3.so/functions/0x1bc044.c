// 功能：通过过程链接表转发对 std::uninitialized_copy 的调用。
// 名称：uninitialized_copy<std::move_iterator<Aws::S3::Model::InventoryConfiguration*>,Aws::S3::Model::InventoryConfiguration*>
// 地址：0x1bc044
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

InventoryConfiguration *
std::
uninitialized_copy<std::move_iterator<Aws::S3::Model::InventoryConfiguration*>,Aws::S3::Model::InventoryConfiguration*>
          (void)

{
  InventoryConfiguration *pIVar1;

  pIVar1 = uninitialized_copy<std::move_iterator<Aws::S3::Model::InventoryConfiguration*>,Aws::S3::Model::InventoryConfiguration*>
                     ();
  return pIVar1;
}
