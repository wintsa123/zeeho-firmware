// 功能：调用 _Hashtable_ebo_helper::_S_get 返回哈希节点分配器的引用。
// 名称：_M_node_allocator
// 地址：0xca50c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::__detail::_Hashtable_alloc<std::allocator<std::__detail::_Hash_node<std::__cxx11::string,
   true> > >::_M_node_allocator() */

undefined4 __thiscall
std::__detail::
_Hashtable_alloc<std::allocator<std::__detail::_Hash_node<std::__cxx11::string,true>>>::
_M_node_allocator(_Hashtable_alloc<std::allocator<std::__detail::_Hash_node<std::__cxx11::string,true>>>
                  *this)

{
  undefined4 uVar1;

  uVar1 = _Hashtable_ebo_helper<0,std::allocator<std::__detail::_Hash_node<std::__cxx11::string,true>>,true>
          ::_S_get((_Hashtable_ebo_helper *)this);
  return uVar1;
}
