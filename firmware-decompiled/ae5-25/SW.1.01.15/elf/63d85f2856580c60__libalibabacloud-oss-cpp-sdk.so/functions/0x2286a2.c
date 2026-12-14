// 功能：实现 _M_deallocate_node：处理相关业务逻辑；调用 _M_node_allocator、_M_valptr、destroy<std::pair<std::thread::id_const,std::thread>>、_M_deallocate_node_ptr。
// 名称：_M_deallocate_node
// 地址：0x2286a2
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__detail::_Hashtable_alloc<std::allocator<std::__detail::_Hash_node<std::pair<std::thread::id
   const, std::thread>, false> >
   >::_M_deallocate_node(std::__detail::_Hash_node<std::pair<std::thread::id const, std::thread>,
   false>*) */

void __thiscall
std::__detail::
_Hashtable_alloc<std::allocator<std::__detail::_Hash_node<std::pair<std::thread::id_const,std::thread>,false>>>
::_M_deallocate_node
          (_Hashtable_alloc<std::allocator<std::__detail::_Hash_node<std::pair<std::thread::id_const,std::thread>,false>>>
           *this,_Hash_node *param_1)

{
  allocator *paVar1;
  pair *ppVar2;

  paVar1 = (allocator *)_M_node_allocator(this);
  ppVar2 = (pair *)_Hash_node_value_base<std::pair<std::thread::id_const,std::thread>>::_M_valptr
                             ((_Hash_node_value_base<std::pair<std::thread::id_const,std::thread>> *
                              )param_1);
  allocator_traits<std::allocator<std::__detail::_Hash_node<std::pair<std::thread::id_const,std::thread>,false>>>
  ::destroy<std::pair<std::thread::id_const,std::thread>>(paVar1,ppVar2);
  _M_deallocate_node_ptr(this,param_1);
  return;
}
