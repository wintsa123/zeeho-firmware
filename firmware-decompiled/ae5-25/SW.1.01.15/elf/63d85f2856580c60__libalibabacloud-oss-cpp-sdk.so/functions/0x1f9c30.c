// 功能：allocator_traits：在指定位置构造对象。
// 名称：construct<AlibabaCloud::OSS::InventoryConfiguration,AlibabaCloud::OSS::InventoryConfiguration_const&>
// 地址：0x1f9c30
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<AlibabaCloud::OSS::InventoryConfiguration>
   >::construct<AlibabaCloud::OSS::InventoryConfiguration, AlibabaCloud::OSS::InventoryConfiguration
   const&>(std::allocator<AlibabaCloud::OSS::InventoryConfiguration>&,
   AlibabaCloud::OSS::InventoryConfiguration*, AlibabaCloud::OSS::InventoryConfiguration const&) */

void std::allocator_traits<std::allocator<AlibabaCloud::OSS::InventoryConfiguration>>::
     construct<AlibabaCloud::OSS::InventoryConfiguration,AlibabaCloud::OSS::InventoryConfiguration_const&>
               (allocator *param_1,InventoryConfiguration *param_2,InventoryConfiguration *param_3)

{
  InventoryConfiguration *pIVar1;

  pIVar1 = forward<AlibabaCloud::OSS::InventoryConfiguration_const&>((type *)param_3);
  __gnu_cxx::new_allocator<AlibabaCloud::OSS::InventoryConfiguration>::
  construct<AlibabaCloud::OSS::InventoryConfiguration,AlibabaCloud::OSS::InventoryConfiguration_const&>
            ((new_allocator<AlibabaCloud::OSS::InventoryConfiguration> *)param_1,param_2,pIVar1);
  return;
}
