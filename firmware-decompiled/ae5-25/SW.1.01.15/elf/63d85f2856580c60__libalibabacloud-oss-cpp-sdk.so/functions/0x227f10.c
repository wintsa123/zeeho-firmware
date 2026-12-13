// 功能：析构 _Hashtable_alloc 对象。
// 名称：~_Hashtable_alloc
// 地址：0x227f10
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__detail::_Hashtable_alloc<std::allocator<std::__detail::_Hash_node<std::pair<std::thread::id
   const, std::thread>, false> > >::~_Hashtable_alloc() */

_Hashtable_alloc<std::allocator<std::__detail::_Hash_node<std::pair<std::thread::id_const,std::thread>,false>>>
* __thiscall
std::__detail::
_Hashtable_alloc<std::allocator<std::__detail::_Hash_node<std::pair<std::thread::id_const,std::thread>,false>>>
::~_Hashtable_alloc(_Hashtable_alloc<std::allocator<std::__detail::_Hash_node<std::pair<std::thread::id_const,std::thread>,false>>>
                    *this)

{
  _Hashtable_ebo_helper<0,std::allocator<std::__detail::_Hash_node<std::pair<std::thread::id_const,std::thread>,false>>,true>
  ::~_Hashtable_ebo_helper
            ((_Hashtable_ebo_helper<0,std::allocator<std::__detail::_Hash_node<std::pair<std::thread::id_const,std::thread>,false>>,true>
              *)this);
  return this;
}
