// 功能：new_allocator：销毁指定对象。
// 名称：destroy<AlibabaCloud::OSS::InventoryConfiguration>
// 地址：0x1fa246
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* void
   __gnu_cxx::new_allocator<AlibabaCloud::OSS::InventoryConfiguration>::destroy<AlibabaCloud::OSS::InventoryConfiguration>(AlibabaCloud::OSS::InventoryConfiguration*)
    */

void __thiscall
__gnu_cxx::new_allocator<AlibabaCloud::OSS::InventoryConfiguration>::
destroy<AlibabaCloud::OSS::InventoryConfiguration>
          (new_allocator<AlibabaCloud::OSS::InventoryConfiguration> *this,
          InventoryConfiguration *param_1)

{
  AlibabaCloud::OSS::InventoryConfiguration::~InventoryConfiguration(param_1);
  return;
}
