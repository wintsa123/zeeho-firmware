// 功能：实现 __relocate_a_1<Aws::S3::Model::InventoryConfiguration*,Aws::S3::Model::InventoryConfiguration*,st…：处理相关业务逻辑；调用 std::allocator<Aws::S3::Model::InventoryConfiguration> >、std::allocator<Aws::S3::Model::InventoryConfiguration>>、__addressof<Aws::S3::Model::In…
// 名称：__relocate_a_1<Aws::S3::Model::InventoryConfiguration*,Aws::S3::Model::InventoryConfiguration*,std::allocator<Aws::S3::Model::InventoryConfiguration>>
// 地址：0x2fdb30
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::S3::Model::InventoryConfiguration*
   std::__relocate_a_1<Aws::S3::Model::InventoryConfiguration*,
   Aws::S3::Model::InventoryConfiguration*, std::allocator<Aws::S3::Model::InventoryConfiguration>
   >(Aws::S3::Model::InventoryConfiguration*, Aws::S3::Model::InventoryConfiguration*,
   Aws::S3::Model::InventoryConfiguration*, std::allocator<Aws::S3::Model::InventoryConfiguration>&)
    */

InventoryConfiguration *
std::
__relocate_a_1<Aws::S3::Model::InventoryConfiguration*,Aws::S3::Model::InventoryConfiguration*,std::allocator<Aws::S3::Model::InventoryConfiguration>>
          (InventoryConfiguration *param_1,InventoryConfiguration *param_2,
          InventoryConfiguration *param_3,allocator *param_4)

{
  InventoryConfiguration *pIVar1;
  InventoryConfiguration *pIVar2;
  InventoryConfiguration *local_1c;
  InventoryConfiguration *local_14;

  local_14 = param_3;
  for (local_1c = param_1; local_1c != param_2; local_1c = local_1c + 0xec) {
    pIVar1 = __addressof<Aws::S3::Model::InventoryConfiguration>(local_14);
    pIVar2 = __addressof<Aws::S3::Model::InventoryConfiguration>(local_1c);
    __relocate_object_a<Aws::S3::Model::InventoryConfiguration,Aws::S3::Model::InventoryConfiguration,std::allocator<Aws::S3::Model::InventoryConfiguration>>
              (pIVar1,pIVar2,param_4);
    local_14 = local_14 + 0xec;
  }
  return local_14;
}
