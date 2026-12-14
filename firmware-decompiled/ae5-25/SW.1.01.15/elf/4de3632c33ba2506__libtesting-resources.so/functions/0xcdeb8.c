// 功能：析构并释放 unordered_set<string> 的一个哈希结点：先销毁结点内 string，再调用 _M_deallocate_node_ptr。
// 名称：_M_deallocate_node
// 地址：0xcdeb8
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::__detail::_Hashtable_alloc<std::allocator<std::__detail::_Hash_node<std::__cxx11::string,
   true> > >::_M_deallocate_node(std::__detail::_Hash_node<std::__cxx11::string, true>*) */

void __thiscall
std::__detail::
_Hashtable_alloc<std::allocator<std::__detail::_Hash_node<std::__cxx11::string,true>>>::
_M_deallocate_node(_Hashtable_alloc<std::allocator<std::__detail::_Hash_node<std::__cxx11::string,true>>>
                   *this,_Hash_node *param_1)

{
  allocator *paVar1;
  string *psVar2;

  paVar1 = (allocator *)_M_node_allocator(this);
  psVar2 = (string *)
           _Hash_node_value_base<std::__cxx11::string>::_M_valptr
                     ((_Hash_node_value_base<std::__cxx11::string> *)param_1);
  allocator_traits<std::allocator<std::__detail::_Hash_node<std::__cxx11::string,true>>>::
  destroy<std::__cxx11::string>(paVar1,psVar2);
  _M_deallocate_node_ptr(this,param_1);
  return;
}
