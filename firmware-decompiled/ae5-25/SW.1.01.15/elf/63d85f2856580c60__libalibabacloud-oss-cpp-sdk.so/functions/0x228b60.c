// 功能：实现 _M_deallocate_node_ptr：处理相关业务逻辑；调用 pointer_to、_M_node_allocator、deallocate。
// 名称：_M_deallocate_node_ptr
// 地址：0x228b60
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__detail::_Hashtable_alloc<std::allocator<std::__detail::_Hash_node<std::pair<std::thread::id
   const, std::thread>, false> >
   >::_M_deallocate_node_ptr(std::__detail::_Hash_node<std::pair<std::thread::id const,
   std::thread>, false>*) */

void __thiscall
std::__detail::
_Hashtable_alloc<std::allocator<std::__detail::_Hash_node<std::pair<std::thread::id_const,std::thread>,false>>>
::_M_deallocate_node_ptr
          (_Hashtable_alloc<std::allocator<std::__detail::_Hash_node<std::pair<std::thread::id_const,std::thread>,false>>>
           *this,_Hash_node *param_1)

{
  _Hash_node *p_Var1;
  allocator *paVar2;

  p_Var1 = (_Hash_node *)
           pointer_traits<std::__detail::_Hash_node<std::pair<std::thread::id_const,std::thread>,false>*>
           ::pointer_to(param_1);
  paVar2 = (allocator *)_M_node_allocator(this);
  allocator_traits<std::allocator<std::__detail::_Hash_node<std::pair<std::thread::id_const,std::thread>,false>>>
  ::deallocate(paVar2,p_Var1,1);
  return;
}
