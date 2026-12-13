// 功能：构造 allocator 对象。
// 名称：allocator
// 地址：0x198f26
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::allocator<AlibabaCloud::OSS::InventoryOptionalField>::allocator(std::allocator<AlibabaCloud::OSS::InventoryOptionalField>
   const&) */

allocator * std::allocator<AlibabaCloud::OSS::InventoryOptionalField>::allocator(allocator *param_1)

{
  __gnu_cxx::new_allocator<AlibabaCloud::OSS::InventoryOptionalField>::new_allocator
            ((new_allocator *)param_1);
  return param_1;
}
