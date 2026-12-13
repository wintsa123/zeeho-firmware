// 功能：通过过程链接表转发对 std::_Destroy 的调用。
// 名称：_Destroy<Aws::S3::Model::InventoryConfiguration*,Aws::S3::Model::InventoryConfiguration>
// 地址：0x1b3950
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::_Destroy<Aws::S3::Model::InventoryConfiguration*,Aws::S3::Model::InventoryConfiguration>
               (InventoryConfiguration *param_1,InventoryConfiguration *param_2,allocator *param_3)

{
  _Destroy<Aws::S3::Model::InventoryConfiguration*,Aws::S3::Model::InventoryConfiguration>
            (param_1,param_2,param_3);
  return;
}
