// 功能：析构 _Rb_tree_impl 对象。
// 名称：~_Rb_tree_impl
// 地址：0x23812e
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::_Rb_tree<long, std::pair<long const, long>, std::_Select1st<std::pair<long const, long> >,
   std::less<long>, std::allocator<std::pair<long const, long> > >::_Rb_tree_impl<std::less<long>,
   true>::~_Rb_tree_impl() */

_Rb_tree_impl<std::less<long>,true> * __thiscall
std::
_Rb_tree<long,std::pair<long_const,long>,std::_Select1st<std::pair<long_const,long>>,std::less<long>,std::allocator<std::pair<long_const,long>>>
::_Rb_tree_impl<std::less<long>,true>::~_Rb_tree_impl(_Rb_tree_impl<std::less<long>,true> *this)

{
  allocator<std::_Rb_tree_node<std::pair<long_const,long>>>::~allocator
            ((allocator<std::_Rb_tree_node<std::pair<long_const,long>>> *)this);
  return this;
}
