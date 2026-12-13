// 功能：通过过程链接表转发对 std::__detail::_Hashtable_alloc::_M_allocate_node 的调用。
// 名称：_M_allocate_node<std::piecewise_construct_t_const&,std::tuple<void*const&>,std::tuple<>>
// 地址：0x30bd30
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

_Hash_node * __thiscall
std::__detail::
_Hashtable_alloc<std::allocator<std::__detail::_Hash_node<std::pair<void*const,Aws::Utils::ComponentRegistry::ComponentDescriptor>,false>>>
::_M_allocate_node<std::piecewise_construct_t_const&,std::tuple<void*const&>,std::tuple<>>
          (_Hashtable_alloc<std::allocator<std::__detail::_Hash_node<std::pair<void*const,Aws::Utils::ComponentRegistry::ComponentDescriptor>,false>>>
           *this,piecewise_construct_t *param_1,tuple *param_2,tuple *param_3)

{
  _Hash_node *p_Var1;

  p_Var1 = _M_allocate_node<std::piecewise_construct_t_const&,std::tuple<void*const&>,std::tuple<>>
                     (this,param_1,param_2,param_3);
  return p_Var1;
}
