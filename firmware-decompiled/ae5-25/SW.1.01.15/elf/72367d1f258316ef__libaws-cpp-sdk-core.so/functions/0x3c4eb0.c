// 功能：遍历 string→string 哈希表节点链，通过 _M_next 前进并对每个节点调用 _M_deallocate_node 释放节点内存。
// 名称：_M_deallocate_nodes
// 地址：0x3c4eb0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__detail::_Hashtable_alloc<std::allocator<std::__detail::_Hash_node<std::pair<std::__cxx11::string
   const, std::__cxx11::string >, true> >
   >::_M_deallocate_nodes(std::__detail::_Hash_node<std::pair<std::__cxx11::string const,
   std::__cxx11::string >, true>*) */

void __thiscall
std::__detail::
_Hashtable_alloc<std::allocator<std::__detail::_Hash_node<std::pair<std::__cxx11::string_const,std::__cxx11::string>,true>>>
::_M_deallocate_nodes
          (_Hashtable_alloc<std::allocator<std::__detail::_Hash_node<std::pair<std::__cxx11::string_const,std::__cxx11::string>,true>>>
           *this,_Hash_node *param_1)

{
  _Hash_node<std::pair<std::__cxx11::string_const,std::__cxx11::string>,true> *p_Var1;
  _Hash_node<std::pair<std::__cxx11::string_const,std::__cxx11::string>,true> *local_18;

  local_18 = (_Hash_node<std::pair<std::__cxx11::string_const,std::__cxx11::string>,true> *)param_1;
  while (local_18 !=
         (_Hash_node<std::pair<std::__cxx11::string_const,std::__cxx11::string>,true> *)0x0) {
    p_Var1 = (_Hash_node<std::pair<std::__cxx11::string_const,std::__cxx11::string>,true> *)
             _Hash_node<std::pair<std::__cxx11::string_const,std::__cxx11::string>,true>::_M_next
                       (local_18);
    _M_deallocate_node(this,(_Hash_node *)local_18);
    local_18 = p_Var1;
  }
  return;
}
