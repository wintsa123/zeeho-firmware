// 功能：构造 allocator 对象。
// 名称：allocator
// 地址：0x1994d0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::allocator<AlibabaCloud::OSS::InventoryConfiguration>::allocator(std::allocator<AlibabaCloud::OSS::InventoryConfiguration>
   const&) */

allocator * std::allocator<AlibabaCloud::OSS::InventoryConfiguration>::allocator(allocator *param_1)

{
  __gnu_cxx::new_allocator<AlibabaCloud::OSS::InventoryConfiguration>::new_allocator
            ((new_allocator *)param_1);
  return param_1;
}
