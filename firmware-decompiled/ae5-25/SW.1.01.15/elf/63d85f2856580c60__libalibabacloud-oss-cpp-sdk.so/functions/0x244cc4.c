// 功能：读取并返回 param_1 偏移 8 处的字段。
// 名称：_S_left
// 地址：0x244cc4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::_Rb_tree<long, std::pair<long const, long>, std::_Select1st<std::pair<long const, long> >,
   std::less<long>, std::allocator<std::pair<long const, long> > >::_S_left(std::_Rb_tree_node_base
   const*) */

undefined4
std::
_Rb_tree<long,std::pair<long_const,long>,std::_Select1st<std::pair<long_const,long>>,std::less<long>,std::allocator<std::pair<long_const,long>>>
::_S_left(_Rb_tree_node_base *param_1)

{
  return *(undefined4 *)(param_1 + 8);
}
