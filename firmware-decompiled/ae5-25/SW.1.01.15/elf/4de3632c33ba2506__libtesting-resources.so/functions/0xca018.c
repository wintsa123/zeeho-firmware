// 功能：_Hashtable_alloc<string>::_M_deallocate_nodes：沿哈希节点链表遍历，逐个 _M_deallocate_node 释放并前进到 _M_next。
// 名称：_M_deallocate_nodes
// 地址：0xca018
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::__detail::_Hashtable_alloc<std::allocator<std::__detail::_Hash_node<std::__cxx11::string,
   true> > >::_M_deallocate_nodes(std::__detail::_Hash_node<std::__cxx11::string, true>*) */

void __thiscall
std::__detail::
_Hashtable_alloc<std::allocator<std::__detail::_Hash_node<std::__cxx11::string,true>>>::
_M_deallocate_nodes(_Hashtable_alloc<std::allocator<std::__detail::_Hash_node<std::__cxx11::string,true>>>
                    *this,_Hash_node *param_1)

{
  _Hash_node<std::__cxx11::string,true> *p_Var1;
  _Hash_node<std::__cxx11::string,true> *local_18;

  local_18 = (_Hash_node<std::__cxx11::string,true> *)param_1;
  while (local_18 != (_Hash_node<std::__cxx11::string,true> *)0x0) {
    p_Var1 = (_Hash_node<std::__cxx11::string,true> *)
             _Hash_node<std::__cxx11::string,true>::_M_next(local_18);
    _M_deallocate_node(this,(_Hash_node *)local_18);
    local_18 = p_Var1;
  }
  return;
}
