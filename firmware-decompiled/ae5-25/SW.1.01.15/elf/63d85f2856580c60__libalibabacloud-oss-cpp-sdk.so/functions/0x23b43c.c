// 功能：构造 _Rb_tree_impl 对象。
// 名称：_Rb_tree_impl
// 地址：0x23b43c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::_Rb_tree<long, std::pair<long const, long>, std::_Select1st<std::pair<long const, long> >,
   std::less<long>, std::allocator<std::pair<long const, long> > >::_Rb_tree_impl<std::less<long>,
   true>::_Rb_tree_impl() */

_Rb_tree_impl<std::less<long>,true> * __thiscall
std::
_Rb_tree<long,std::pair<long_const,long>,std::_Select1st<std::pair<long_const,long>>,std::less<long>,std::allocator<std::pair<long_const,long>>>
::_Rb_tree_impl<std::less<long>,true>::_Rb_tree_impl(_Rb_tree_impl<std::less<long>,true> *this)

{
  allocator<std::_Rb_tree_node<std::pair<long_const,long>>>::allocator
            ((allocator<std::_Rb_tree_node<std::pair<long_const,long>>> *)this);
  _Rb_tree_key_compare<std::less<long>>::_Rb_tree_key_compare
            ((_Rb_tree_key_compare<std::less<long>> *)this);
  _Rb_tree_header::_Rb_tree_header((_Rb_tree_header *)(this + 4));
  return this;
}
