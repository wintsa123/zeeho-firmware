// 功能：实现 _M_deallocate_nodes：处理相关业务逻辑；调用 _M_next、_M_deallocate_node，包含循环遍历。
// 名称：_M_deallocate_nodes
// 地址：0x22843c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__detail::_Hashtable_alloc<std::allocator<std::__detail::_Hash_node<std::pair<std::thread::id
   const, std::thread>, false> >
   >::_M_deallocate_nodes(std::__detail::_Hash_node<std::pair<std::thread::id const, std::thread>,
   false>*) */

void __thiscall
std::__detail::
_Hashtable_alloc<std::allocator<std::__detail::_Hash_node<std::pair<std::thread::id_const,std::thread>,false>>>
::_M_deallocate_nodes
          (_Hashtable_alloc<std::allocator<std::__detail::_Hash_node<std::pair<std::thread::id_const,std::thread>,false>>>
           *this,_Hash_node *param_1)

{
  _Hash_node<std::pair<std::thread::id_const,std::thread>,false> *p_Var1;
  _Hash_node<std::pair<std::thread::id_const,std::thread>,false> *local_18;

  local_18 = (_Hash_node<std::pair<std::thread::id_const,std::thread>,false> *)param_1;
  while (local_18 != (_Hash_node<std::pair<std::thread::id_const,std::thread>,false> *)0x0) {
    p_Var1 = (_Hash_node<std::pair<std::thread::id_const,std::thread>,false> *)
             _Hash_node<std::pair<std::thread::id_const,std::thread>,false>::_M_next(local_18);
    _M_deallocate_node(this,(_Hash_node *)local_18);
    local_18 = p_Var1;
  }
  return;
}
