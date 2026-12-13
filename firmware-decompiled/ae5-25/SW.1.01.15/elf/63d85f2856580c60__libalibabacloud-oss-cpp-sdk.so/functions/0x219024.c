// 功能：构造 _Alloc_node 对象。
// 名称：_Alloc_node
// 地址：0x219024
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::_Rb_tree<unsigned long long, unsigned long long, std::_Identity<unsigned long long>,
   std::less<unsigned long long>, std::allocator<unsigned long long>
   >::_Alloc_node::_Alloc_node(std::_Rb_tree<unsigned long long, unsigned long long,
   std::_Identity<unsigned long long>, std::less<unsigned long long>, std::allocator<unsigned long
   long> >&) */

_Alloc_node * __thiscall
std::
_Rb_tree<unsigned_long_long,unsigned_long_long,std::_Identity<unsigned_long_long>,std::less<unsigned_long_long>,std::allocator<unsigned_long_long>>
::_Alloc_node::_Alloc_node(_Alloc_node *this,_Rb_tree *param_1)

{
  *(_Rb_tree **)this = param_1;
  return this;
}
