// 功能：通过过程链接表转发对 std::__addressof 的调用。
// 名称：__addressof<Aws::S3::Model::InventoryConfiguration>
// 地址：0x1b4cb8
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

InventoryConfiguration *
std::__addressof<Aws::S3::Model::InventoryConfiguration>(InventoryConfiguration *param_1)

{
  InventoryConfiguration *pIVar1;

  pIVar1 = __addressof<Aws::S3::Model::InventoryConfiguration>(param_1);
  return pIVar1;
}
