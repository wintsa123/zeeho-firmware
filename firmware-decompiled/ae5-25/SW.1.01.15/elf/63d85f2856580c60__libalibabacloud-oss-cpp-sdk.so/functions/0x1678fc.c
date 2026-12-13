// 功能：通过过程链接表转发对 __gnu_cxx::__alloc_traits::_S_select_on_copy 的调用。
// 名称：_S_select_on_copy
// 地址：0x1678fc
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void __gnu_cxx::
     __alloc_traits<std::allocator<AlibabaCloud::OSS::InventoryOptionalField>,AlibabaCloud::OSS::InventoryOptionalField>
     ::_S_select_on_copy(allocator *param_1)

{
  _S_select_on_copy(param_1);
  return;
}
