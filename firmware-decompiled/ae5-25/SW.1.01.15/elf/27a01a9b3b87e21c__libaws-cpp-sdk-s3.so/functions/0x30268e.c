// 功能：实现 __relocate_object_a<Aws::S3::Model::InventoryConfiguration,Aws::S3::Model::InventoryConfiguration…：处理相关业务逻辑；调用 std::allocator<Aws::S3::Model::InventoryConfiguration> >、std::allocator<Aws::S3::Model::InventoryConfiguration>>、move<Aws::S3::Model::Inventory…
// 名称：__relocate_object_a<Aws::S3::Model::InventoryConfiguration,Aws::S3::Model::InventoryConfiguration,std::allocator<Aws::S3::Model::InventoryConfiguration>>
// 地址：0x30268e
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::__relocate_object_a<Aws::S3::Model::InventoryConfiguration,
   Aws::S3::Model::InventoryConfiguration, std::allocator<Aws::S3::Model::InventoryConfiguration>
   >(Aws::S3::Model::InventoryConfiguration*, Aws::S3::Model::InventoryConfiguration*,
   std::allocator<Aws::S3::Model::InventoryConfiguration>&) */

void std::
     __relocate_object_a<Aws::S3::Model::InventoryConfiguration,Aws::S3::Model::InventoryConfiguration,std::allocator<Aws::S3::Model::InventoryConfiguration>>
               (InventoryConfiguration *param_1,InventoryConfiguration *param_2,allocator *param_3)

{
  type *ptVar1;
  InventoryConfiguration *pIVar2;

  ptVar1 = move<Aws::S3::Model::InventoryConfiguration&>(param_2);
  allocator_traits<std::allocator<Aws::S3::Model::InventoryConfiguration>>::
  construct<Aws::S3::Model::InventoryConfiguration,Aws::S3::Model::InventoryConfiguration>
            (param_3,param_1,(InventoryConfiguration *)ptVar1);
  pIVar2 = __addressof<Aws::S3::Model::InventoryConfiguration>(param_2);
  allocator_traits<std::allocator<Aws::S3::Model::InventoryConfiguration>>::
  destroy<Aws::S3::Model::InventoryConfiguration>(param_3,pIVar2);
  return;
}
