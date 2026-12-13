// 功能：通过过程链接表转发对 __gnu_cxx::new_allocator::destroy 的调用。
// 名称：destroy<std::pair<long_const,long>>
// 地址：0x15b9ec
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void __gnu_cxx::new_allocator<std::_Rb_tree_node<std::pair<long_const,long>>>::
     destroy<std::pair<long_const,long>>(pair *param_1)

{
  destroy<std::pair<long_const,long>>(param_1);
  return;
}
