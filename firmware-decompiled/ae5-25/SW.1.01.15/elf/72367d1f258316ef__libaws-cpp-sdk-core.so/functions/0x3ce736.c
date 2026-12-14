// 功能：在已分配的 _Rb_tree_node 上以实参（std::string, std::string）就地构造节点值 std::pair<std::string const, std::string >（键类型 std::string），随即 forward 参数给 allocator_traits::construct，不在此处释放节点。
// 名称：_M_construct_node<std::__cxx11::string,std::__cxx11::string>
// 地址：0x3ce736
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void std::_Rb_tree<std::__cxx11::string, std::pair<std::__cxx11::string const,
   std::__cxx11::string >, std::_Select1st<std::pair<std::__cxx11::string const,
   std::__cxx11::string > >, std::less<std::__cxx11::string >,
   std::allocator<std::pair<std::__cxx11::string const, std::__cxx11::string > >
   >::_M_construct_node<std::__cxx11::string, std::__cxx11::string
   >(std::_Rb_tree_node<std::pair<std::__cxx11::string const, std::__cxx11::string > >*,
   std::__cxx11::string&&, std::__cxx11::string&&) */

void __thiscall
std::
_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
::_M_construct_node<std::__cxx11::string,std::__cxx11::string>
          (_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
           *this,_Rb_tree_node *param_1,string *param_2,string *param_3)

{
  allocator *paVar1;
  pair *ppVar2;
  string *psVar3;
  string *psVar4;

  operator_new(0x40,param_1);
  paVar1 = (allocator *)_M_get_Node_allocator(this);
  ppVar2 = (pair *)_Rb_tree_node<std::pair<std::__cxx11::string_const,std::__cxx11::string>>::
                   _M_valptr((_Rb_tree_node<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                              *)param_1);
  psVar3 = forward<std::__cxx11::string>((type *)param_2);
  psVar4 = forward<std::__cxx11::string>((type *)param_3);
  allocator_traits<std::allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>>
  ::
  construct<std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::__cxx11::string,std::__cxx11::string>
            (paVar1,ppVar2,psVar3,psVar4);
  return;
}
