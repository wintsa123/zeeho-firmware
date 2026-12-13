// 功能：读取并返回 param_1 偏移 0xc 处的字段。
// 名称：_S_right
// 地址：0x244cdc
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::_Rb_tree<long, std::pair<long const, long>, std::_Select1st<std::pair<long const, long> >,
   std::less<long>, std::allocator<std::pair<long const, long> > >::_S_right(std::_Rb_tree_node_base
   const*) */

undefined4
std::
_Rb_tree<long,std::pair<long_const,long>,std::_Select1st<std::pair<long_const,long>>,std::less<long>,std::allocator<std::pair<long_const,long>>>
::_S_right(_Rb_tree_node_base *param_1)

{
  return *(undefined4 *)(param_1 + 0xc);
}
