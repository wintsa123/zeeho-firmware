// 功能：通过过程链接表转发对 __gnu_cxx::new_allocator::construct 的调用。
// 名称：construct<Aws::S3::Model::InventoryConfiguration,Aws::S3::Model::InventoryConfiguration>
// 地址：0x1b99a4
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void __thiscall
__gnu_cxx::new_allocator<Aws::S3::Model::InventoryConfiguration>::
construct<Aws::S3::Model::InventoryConfiguration,Aws::S3::Model::InventoryConfiguration>
          (new_allocator<Aws::S3::Model::InventoryConfiguration> *this,
          InventoryConfiguration *param_1,InventoryConfiguration *param_2)

{
  construct<Aws::S3::Model::InventoryConfiguration,Aws::S3::Model::InventoryConfiguration>
            (this,param_1,param_2);
  return;
}
