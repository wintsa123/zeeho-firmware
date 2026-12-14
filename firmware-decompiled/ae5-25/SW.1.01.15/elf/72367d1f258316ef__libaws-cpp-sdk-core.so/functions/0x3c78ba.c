// 功能：为 string→string 哈希表分配一个节点（0x38字节）：获取节点分配器并构造 pair<const string,string>，返回节点指针。
// 名称：_M_allocate_node<std::pair<std::__cxx11::string_const,std::__cxx11::string>const&>
// 地址：0x3c78ba
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__detail::_Hash_node<std::pair<std::__cxx11::string const, std::__cxx11::string >, true>*
   std::__detail::_Hashtable_alloc<std::allocator<std::__detail::_Hash_node<std::pair<std::__cxx11::string
   const, std::__cxx11::string >, true> > >::_M_allocate_node<std::pair<std::__cxx11::string const,
   std::__cxx11::string > const&>(std::pair<std::__cxx11::string const, std::__cxx11::string >
   const&) */

_Hash_node * __thiscall
std::__detail::
_Hashtable_alloc<std::allocator<std::__detail::_Hash_node<std::pair<std::__cxx11::string_const,std::__cxx11::string>,true>>>
::_M_allocate_node<std::pair<std::__cxx11::string_const,std::__cxx11::string>const&>
          (_Hashtable_alloc<std::allocator<std::__detail::_Hash_node<std::pair<std::__cxx11::string_const,std::__cxx11::string>,true>>>
           *this,pair *param_1)

{
  allocator *paVar1;
  _Hash_node *p_Var2;
  _Hash_node<std::pair<std::__cxx11::string_const,std::__cxx11::string>,true> *this_00;
  pair *ppVar3;
  pair *ppVar4;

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
  ppVar4 = forward<std::pair<std::__cxx11::string_const,std::__cxx11::string>const&>
                     ((type *)param_1);
  allocator_traits<std::allocator<std::__detail::_Hash_node<std::pair<std::__cxx11::string_const,std::__cxx11::string>,true>>>
  ::
  construct<std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::pair<std::__cxx11::string_const,std::__cxx11::string>const&>
            (paVar1,ppVar3,ppVar4);
  return p_Var2;
}
