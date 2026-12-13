// 功能：构造 _Rb_tree_impl 对象。
// 名称：_Rb_tree_impl
// 地址：0x217d44
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::_Rb_tree<unsigned long long, unsigned long long, std::_Identity<unsigned long long>,
   std::less<unsigned long long>, std::allocator<unsigned long long>
   >::_Rb_tree_impl<std::less<unsigned long long>, true>::_Rb_tree_impl() */

_Rb_tree_impl<std::less<unsigned_long_long>,true> * __thiscall
std::
_Rb_tree<unsigned_long_long,unsigned_long_long,std::_Identity<unsigned_long_long>,std::less<unsigned_long_long>,std::allocator<unsigned_long_long>>
::_Rb_tree_impl<std::less<unsigned_long_long>,true>::_Rb_tree_impl
          (_Rb_tree_impl<std::less<unsigned_long_long>,true> *this)

{
  allocator<std::_Rb_tree_node<unsigned_long_long>>::allocator
            ((allocator<std::_Rb_tree_node<unsigned_long_long>> *)this);
  _Rb_tree_key_compare<std::less<unsigned_long_long>>::_Rb_tree_key_compare
            ((_Rb_tree_key_compare<std::less<unsigned_long_long>> *)this);
  _Rb_tree_header::_Rb_tree_header((_Rb_tree_header *)(this + 4));
  return this;
}
