// 功能：为 std::thread::id→std::thread 分配一个未构造的哈希节点（_Hash_node<pair<std::thread::id const, std::thread>, false>）内存：调用节点分配器的 allocate(1) 并返回节点指针。
// 名称：_M_allocate_node<std::thread::id_const&,std::thread>
// 地址：0x3cf490
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__detail::_Hash_node<std::pair<std::thread::id const, std::thread>, false>*
   std::__detail::_Hashtable_alloc<std::allocator<std::__detail::_Hash_node<std::pair<std::thread::id
   const, std::thread>, false> > >::_M_allocate_node<std::thread::id const&,
   std::thread>(std::thread::id const&, std::thread&&) */

_Hash_node * __thiscall
std::__detail::
_Hashtable_alloc<std::allocator<std::__detail::_Hash_node<std::pair<std::thread::id_const,std::thread>,false>>>
::_M_allocate_node<std::thread::id_const&,std::thread>
          (_Hashtable_alloc<std::allocator<std::__detail::_Hash_node<std::pair<std::thread::id_const,std::thread>,false>>>
           *this,id *param_1,thread *param_2)

{
  allocator *paVar1;
  _Hash_node *p_Var2;
  _Hash_node<std::pair<std::thread::id_const,std::thread>,false> *this_00;
  pair *ppVar3;
  id *piVar4;
  thread *ptVar5;

  paVar1 = (allocator *)_M_node_allocator(this);
  p_Var2 = (_Hash_node *)
           allocator_traits<std::allocator<std::__detail::_Hash_node<std::pair<std::thread::id_const,std::thread>,false>>>
           ::allocate(paVar1,1);
  p_Var2 = __to_address<std::__detail::_Hash_node<std::pair<std::thread::id_const,std::thread>,false>>
                     (p_Var2);
  this_00 = operator_new(0xc,p_Var2);
  _Hash_node<std::pair<std::thread::id_const,std::thread>,false>::_Hash_node(this_00);
  paVar1 = (allocator *)_M_node_allocator(this);
  ppVar3 = (pair *)_Hash_node_value_base<std::pair<std::thread::id_const,std::thread>>::_M_valptr
                             ((_Hash_node_value_base<std::pair<std::thread::id_const,std::thread>> *
                              )p_Var2);
  piVar4 = forward<std::thread::id_const&>((type *)param_1);
  ptVar5 = forward<std::thread>((type *)param_2);
  allocator_traits<std::allocator<std::__detail::_Hash_node<std::pair<std::thread::id_const,std::thread>,false>>>
  ::construct<std::pair<std::thread::id_const,std::thread>,std::thread::id_const&,std::thread>
            (paVar1,ppVar3,piVar4,ptVar5);
  return p_Var2;
}
