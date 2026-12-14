// 功能：实现 _S_do_relocate：处理相关业务逻辑；调用 std::allocator<Aws::S3::Model::InventoryConfiguration>>。
// 名称：_S_do_relocate
// 地址：0x2f1e60
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::vector<Aws::S3::Model::InventoryConfiguration,
   std::allocator<Aws::S3::Model::InventoryConfiguration>
   >::_S_do_relocate(Aws::S3::Model::InventoryConfiguration*,
   Aws::S3::Model::InventoryConfiguration*, Aws::S3::Model::InventoryConfiguration*,
   std::allocator<Aws::S3::Model::InventoryConfiguration>&, std::integral_constant<bool, true>) */

InventoryConfiguration *
std::
vector<Aws::S3::Model::InventoryConfiguration,std::allocator<Aws::S3::Model::InventoryConfiguration>>
::_S_do_relocate(InventoryConfiguration *param_1,InventoryConfiguration *param_2,
                InventoryConfiguration *param_3,allocator *param_4)

{
  InventoryConfiguration *pIVar1;

  pIVar1 = __relocate_a<Aws::S3::Model::InventoryConfiguration*,Aws::S3::Model::InventoryConfiguration*,std::allocator<Aws::S3::Model::InventoryConfiguration>>
                     (param_1,param_2,param_3,param_4);
  return pIVar1;
}
