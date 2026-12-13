// 功能：通过过程链接表转发对 std::__uninitialized_copy::__uninit_copy 的调用。
// 名称：__uninit_copy<std::move_iterator<Aws::S3::Model::InventoryConfiguration*>,Aws::S3::Model::InventoryConfiguration*>
// 地址：0x1bcd88
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

InventoryConfiguration *
std::__uninitialized_copy<false>::
__uninit_copy<std::move_iterator<Aws::S3::Model::InventoryConfiguration*>,Aws::S3::Model::InventoryConfiguration*>
          (void)

{
  InventoryConfiguration *pIVar1;

  pIVar1 = __uninit_copy<std::move_iterator<Aws::S3::Model::InventoryConfiguration*>,Aws::S3::Model::InventoryConfiguration*>
                     ();
  return pIVar1;
}
