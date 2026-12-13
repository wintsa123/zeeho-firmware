// 功能：功能未能确认；可见对 InventoryConfiguration 的调用。
// 名称：_Destroy<Aws::S3::Model::InventoryConfiguration>
// 地址：0x2f88f8
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void
   std::_Destroy<Aws::S3::Model::InventoryConfiguration>(Aws::S3::Model::InventoryConfiguration*) */

void std::_Destroy<Aws::S3::Model::InventoryConfiguration>(InventoryConfiguration *param_1)

{
  Aws::S3::Model::InventoryConfiguration::~InventoryConfiguration(param_1);
  return;
}
