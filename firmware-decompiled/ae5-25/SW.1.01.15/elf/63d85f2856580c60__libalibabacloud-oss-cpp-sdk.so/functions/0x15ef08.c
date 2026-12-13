// 功能：通过过程链接表转发对 std::allocator_traits::construct 的调用。
// 名称：construct<unsigned_long_long,unsigned_long_long>
// 地址：0x15ef08
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void std::allocator_traits<std::allocator<std::_Rb_tree_node<unsigned_long_long>>>::
     construct<unsigned_long_long,unsigned_long_long>
               (allocator *param_1,ulonglong *param_2,ulonglong *param_3)

{
  construct<unsigned_long_long,unsigned_long_long>(param_1,param_2,param_3);
  return;
}
