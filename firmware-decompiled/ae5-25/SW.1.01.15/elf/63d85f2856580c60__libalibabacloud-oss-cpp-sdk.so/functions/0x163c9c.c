// 功能：通过过程链接表转发对 __gnu_cxx::new_allocator::destroy 的调用。
// 名称：destroy<unsigned_long_long>
// 地址：0x163c9c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void __gnu_cxx::new_allocator<std::_Rb_tree_node<unsigned_long_long>>::destroy<unsigned_long_long>
               (ulonglong *param_1)

{
  destroy<unsigned_long_long>(param_1);
  return;
}
