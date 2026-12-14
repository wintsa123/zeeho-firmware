// 功能：为 void*→Aws::Utils::ComponentRegistry::ComponentDescriptor 分配一个未构造的哈希节点（_Hash_node<pair<void* const, Aws::Utils::ComponentRegistry::ComponentDescriptor>, false>）内存：调用节点分配器的 allocate(1) 并返回节点指针。
// 名称：_M_allocate_node<std::piecewise_construct_t_const&,std::tuple<void*const&>,std::tuple<>>
// 地址：0x3c87e8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__detail::_Hash_node<std::pair<void* const,
   Aws::Utils::ComponentRegistry::ComponentDescriptor>, false>*
   std::__detail::_Hashtable_alloc<std::allocator<std::__detail::_Hash_node<std::pair<void* const,
   Aws::Utils::ComponentRegistry::ComponentDescriptor>, false> >
   >::_M_allocate_node<std::piecewise_construct_t const&, std::tuple<void* const&>, std::tuple<>
   >(std::piecewise_construct_t const&, std::tuple<void* const&>&&, std::tuple<>&&) */

_Hash_node * __thiscall
std::__detail::
_Hashtable_alloc<std::allocator<std::__detail::_Hash_node<std::pair<void*const,Aws::Utils::ComponentRegistry::ComponentDescriptor>,false>>>
::_M_allocate_node<std::piecewise_construct_t_const&,std::tuple<void*const&>,std::tuple<>>
          (_Hashtable_alloc<std::allocator<std::__detail::_Hash_node<std::pair<void*const,Aws::Utils::ComponentRegistry::ComponentDescriptor>,false>>>
           *this,piecewise_construct_t *param_1,tuple *param_2,tuple *param_3)

{
  allocator *paVar1;
  _Hash_node *p_Var2;
  _Hash_node<std::pair<void*const,Aws::Utils::ComponentRegistry::ComponentDescriptor>,false>
  *this_00;
  pair *ppVar3;
  piecewise_construct_t *ppVar4;
  tuple *ptVar5;
  tuple *ptVar6;

  paVar1 = (allocator *)_M_node_allocator(this);
  p_Var2 = (_Hash_node *)
           allocator_traits<std::allocator<std::__detail::_Hash_node<std::pair<void*const,Aws::Utils::ComponentRegistry::ComponentDescriptor>,false>>>
           ::allocate(paVar1,1);
  p_Var2 = __to_address<std::__detail::_Hash_node<std::pair<void*const,Aws::Utils::ComponentRegistry::ComponentDescriptor>,false>>
                     (p_Var2);
  this_00 = operator_new(0x10,p_Var2);
  _Hash_node<std::pair<void*const,Aws::Utils::ComponentRegistry::ComponentDescriptor>,false>::
  _Hash_node(this_00);
  paVar1 = (allocator *)_M_node_allocator(this);
  ppVar3 = (pair *)_Hash_node_value_base<std::pair<void*const,Aws::Utils::ComponentRegistry::ComponentDescriptor>>
                   ::_M_valptr((_Hash_node_value_base<std::pair<void*const,Aws::Utils::ComponentRegistry::ComponentDescriptor>>
                                *)p_Var2);
  ppVar4 = forward<std::piecewise_construct_t_const&>((type *)param_1);
  ptVar5 = forward<std::tuple<void*const&>>((type *)param_2);
  ptVar6 = forward<std::tuple<>>((type *)param_3);
  allocator_traits<std::allocator<std::__detail::_Hash_node<std::pair<void*const,Aws::Utils::ComponentRegistry::ComponentDescriptor>,false>>>
  ::
  construct<std::pair<void*const,Aws::Utils::ComponentRegistry::ComponentDescriptor>,std::piecewise_construct_t_const&,std::tuple<void*const&>,std::tuple<>>
            (paVar1,ppVar3,ppVar4,ptVar5,ptVar6);
  return p_Var2;
}
