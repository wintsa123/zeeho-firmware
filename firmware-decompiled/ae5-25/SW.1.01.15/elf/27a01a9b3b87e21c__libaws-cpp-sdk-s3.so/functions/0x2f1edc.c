// 功能：new_allocator：在指定位置构造对象。
// 名称：construct<Aws::S3::Model::InventoryConfiguration,Aws::S3::Model::InventoryConfiguration>
// 地址：0x2f1edc
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* void
   __gnu_cxx::new_allocator<Aws::S3::Model::InventoryConfiguration>::construct<Aws::S3::Model::InventoryConfiguration,
   Aws::S3::Model::InventoryConfiguration>(Aws::S3::Model::InventoryConfiguration*,
   Aws::S3::Model::InventoryConfiguration&&) */

void __thiscall
__gnu_cxx::new_allocator<Aws::S3::Model::InventoryConfiguration>::
construct<Aws::S3::Model::InventoryConfiguration,Aws::S3::Model::InventoryConfiguration>
          (new_allocator<Aws::S3::Model::InventoryConfiguration> *this,
          InventoryConfiguration *param_1,InventoryConfiguration *param_2)

{
  InventoryConfiguration *pIVar1;
  InventoryConfiguration *this_00;

  pIVar1 = std::forward<Aws::S3::Model::InventoryConfiguration>((type *)param_2);
  this_00 = operator_new(0xec,param_1);
  Aws::S3::Model::InventoryConfiguration::InventoryConfiguration(this_00,pIVar1);
  return;
}
