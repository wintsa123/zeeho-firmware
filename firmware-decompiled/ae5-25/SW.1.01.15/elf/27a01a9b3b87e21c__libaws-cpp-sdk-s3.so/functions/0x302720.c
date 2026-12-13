// 功能：调用 operator_new 分配对象存储空间。
// 名称：_Construct<Aws::S3::Model::InventoryConfiguration,Aws::S3::Model::InventoryConfiguration>
// 地址：0x302720
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::_Construct<Aws::S3::Model::InventoryConfiguration,
   Aws::S3::Model::InventoryConfiguration>(Aws::S3::Model::InventoryConfiguration*,
   Aws::S3::Model::InventoryConfiguration&&) */

void std::_Construct<Aws::S3::Model::InventoryConfiguration,Aws::S3::Model::InventoryConfiguration>
               (InventoryConfiguration *param_1,InventoryConfiguration *param_2)

{
  InventoryConfiguration *pIVar1;
  InventoryConfiguration *this;

  pIVar1 = forward<Aws::S3::Model::InventoryConfiguration>((type *)param_2);
  this = operator_new(0xec,param_1);
  Aws::S3::Model::InventoryConfiguration::InventoryConfiguration(this,pIVar1);
  return;
}
