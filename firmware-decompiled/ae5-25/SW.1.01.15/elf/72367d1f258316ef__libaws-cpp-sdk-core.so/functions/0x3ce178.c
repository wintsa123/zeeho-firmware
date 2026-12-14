// 功能：为 std::string→std::string 分配一个未构造的哈希节点（_Hash_node<pair<std::string const, std::string>, false>）内存：调用节点分配器的 allocate(1) 并返回节点指针。
// 名称：_M_allocate_node<std::__cxx11::string,std::__cxx11::string>
// 地址：0x3ce178
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__detail::_Hash_node<std::pair<std::__cxx11::string const, std::__cxx11::string >, true>*
   std::__detail::_Hashtable_alloc<std::allocator<std::__detail::_Hash_node<std::pair<std::__cxx11::string
   const, std::__cxx11::string >, true> > >::_M_allocate_node<std::__cxx11::string,
   std::__cxx11::string >(std::__cxx11::string&&, std::__cxx11::string&&) */

_Hash_node * __thiscall
std::__detail::
_Hashtable_alloc<std::allocator<std::__detail::_Hash_node<std::pair<std::__cxx11::string_const,std::__cxx11::string>,true>>>
::_M_allocate_node<std::__cxx11::string,std::__cxx11::string>
          (_Hashtable_alloc<std::allocator<std::__detail::_Hash_node<std::pair<std::__cxx11::string_const,std::__cxx11::string>,true>>>
           *this,string *param_1,string *param_2)

{
  allocator *paVar1;
  _Hash_node *p_Var2;
  _Hash_node<std::pair<std::__cxx11::string_const,std::__cxx11::string>,true> *this_00;
  pair *ppVar3;
  string *psVar4;
  string *psVar5;

  paVar1 = (allocator *)_M_node_allocator(this);
  p_Var2 = (_Hash_node *)
           allocator_traits<std::allocator<std::__detail::_Hash_node<std::pair<std::__cxx11::string_const,std::__cxx11::string>,true>>>
           ::allocate(paVar1,1);
  p_Var2 = __to_address<std::__detail::_Hash_node<std::pair<std::__cxx11::string_const,std::__cxx11::string>,true>>
                     (p_Var2);
  this_00 = operator_new(0x38,p_Var2);
  _Hash_node<std::pair<std::__cxx11::string_const,std::__cxx11::string>,true>::_Hash_node(this_00);
  paVar1 = (allocator *)_M_node_allocator(this);
  ppVar3 = (pair *)_Hash_node_value_base<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                   ::_M_valptr((_Hash_node_value_base<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                                *)p_Var2);
  psVar4 = forward<std::__cxx11::string>((type *)param_1);
  psVar5 = forward<std::__cxx11::string>((type *)param_2);
  allocator_traits<std::allocator<std::__detail::_Hash_node<std::pair<std::__cxx11::string_const,std::__cxx11::string>,true>>>
  ::
  construct<std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::__cxx11::string,std::__cxx11::string>
            (paVar1,ppVar3,psVar4,psVar5);
  return p_Var2;
}
