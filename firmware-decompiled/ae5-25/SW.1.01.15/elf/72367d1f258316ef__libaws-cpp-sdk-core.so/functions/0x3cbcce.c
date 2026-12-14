// 功能：销毁并回收 std::string→std::string 的一个哈希节点：调用 allocator destroy 后 deallocate(ptr,1)。
// 名称：_M_deallocate_node
// 地址：0x3cbcce
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__detail::_Hashtable_alloc<std::allocator<std::__detail::_Hash_node<std::pair<std::__cxx11::string
   const, std::__cxx11::string >, true> >
   >::_M_deallocate_node(std::__detail::_Hash_node<std::pair<std::__cxx11::string const,
   std::__cxx11::string >, true>*) */

void __thiscall
std::__detail::
_Hashtable_alloc<std::allocator<std::__detail::_Hash_node<std::pair<std::__cxx11::string_const,std::__cxx11::string>,true>>>
::_M_deallocate_node
          (_Hashtable_alloc<std::allocator<std::__detail::_Hash_node<std::pair<std::__cxx11::string_const,std::__cxx11::string>,true>>>
           *this,_Hash_node *param_1)

{
  allocator *paVar1;
  pair *ppVar2;

  paVar1 = (allocator *)_M_node_allocator(this);
  ppVar2 = (pair *)_Hash_node_value_base<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                   ::_M_valptr((_Hash_node_value_base<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                                *)param_1);
  allocator_traits<std::allocator<std::__detail::_Hash_node<std::pair<std::__cxx11::string_const,std::__cxx11::string>,true>>>
  ::destroy<std::pair<std::__cxx11::string_const,std::__cxx11::string>>(paVar1,ppVar2);
  _M_deallocate_node_ptr(this,param_1);
  return;
}
