// 功能：通过过程链接表转发对 std::allocator_traits::construct 的调用。
// 名称：construct<AlibabaCloud::OSS::InventoryConfiguration,AlibabaCloud::OSS::InventoryConfiguration_const&>
// 地址：0x166d5c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void std::allocator_traits<std::allocator<AlibabaCloud::OSS::InventoryConfiguration>>::
     construct<AlibabaCloud::OSS::InventoryConfiguration,AlibabaCloud::OSS::InventoryConfiguration_const&>
               (allocator *param_1,InventoryConfiguration *param_2,InventoryConfiguration *param_3)

{
  construct<AlibabaCloud::OSS::InventoryConfiguration,AlibabaCloud::OSS::InventoryConfiguration_const&>
            (param_1,param_2,param_3);
  return;
}
