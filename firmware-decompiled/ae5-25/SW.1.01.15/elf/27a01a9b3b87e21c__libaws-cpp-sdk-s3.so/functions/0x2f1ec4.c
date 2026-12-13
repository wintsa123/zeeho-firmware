// 功能：new_allocator：销毁指定对象。
// 名称：destroy<Aws::S3::Model::InventoryConfiguration>
// 地址：0x2f1ec4
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* void
   __gnu_cxx::new_allocator<Aws::S3::Model::InventoryConfiguration>::destroy<Aws::S3::Model::InventoryConfiguration>(Aws::S3::Model::InventoryConfiguration*)
    */

void __thiscall
__gnu_cxx::new_allocator<Aws::S3::Model::InventoryConfiguration>::
destroy<Aws::S3::Model::InventoryConfiguration>
          (new_allocator<Aws::S3::Model::InventoryConfiguration> *this,
          InventoryConfiguration *param_1)

{
  Aws::S3::Model::InventoryConfiguration::~InventoryConfiguration(param_1);
  return;
}
