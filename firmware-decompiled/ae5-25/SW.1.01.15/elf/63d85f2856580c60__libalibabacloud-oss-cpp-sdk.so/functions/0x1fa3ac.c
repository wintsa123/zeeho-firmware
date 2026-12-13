// 功能：功能未能确认；可见对 allocator 的调用。
// 名称：select_on_container_copy_construction
// 地址：0x1fa3ac
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::allocator_traits<std::allocator<AlibabaCloud::OSS::InventoryOptionalField>
   >::select_on_container_copy_construction(std::allocator<AlibabaCloud::OSS::InventoryOptionalField>
   const&) */

allocator *
std::allocator_traits<std::allocator<AlibabaCloud::OSS::InventoryOptionalField>>::
select_on_container_copy_construction(allocator *param_1)

{
  allocator<AlibabaCloud::OSS::InventoryOptionalField>::allocator(param_1);
  return param_1;
}
