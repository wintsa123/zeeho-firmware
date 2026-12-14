// 功能：实现 _M_construct_node<std::__cxx11::string_const&,std::__cxx11::string_const&>：处理相关业务逻辑；调用 _M_construct_node<std::__cxx11::string const&, std::__cxx11::string const&>、operator_new、_M_get_Node_allocator、_M_valptr。
// 名称：_M_construct_node<std::__cxx11::string_const&,std::__cxx11::string_const&>
// 地址：0x2f17f0
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* void std::_Rb_tree<std::__cxx11::string, std::pair<std::__cxx11::string const,
   std::__cxx11::string >, std::_Select1st<std::pair<std::__cxx11::string const,
   std::__cxx11::string > >, std::less<std::__cxx11::string >,
   std::allocator<std::pair<std::__cxx11::string const, std::__cxx11::string > >
   >::_M_construct_node<std::__cxx11::string const&, std::__cxx11::string
   const&>(std::_Rb_tree_node<std::pair<std::__cxx11::string const, std::__cxx11::string > >*,
   std::__cxx11::string const&, std::__cxx11::string const&) */

void __thiscall
std::
_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
::_M_construct_node<std::__cxx11::string_const&,std::__cxx11::string_const&>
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
  psVar3 = forward<std::__cxx11::string_const&>((type *)param_2);
  psVar4 = forward<std::__cxx11::string_const&>((type *)param_3);
  allocator_traits<std::allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>>
  ::
  construct<std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::__cxx11::string_const&,std::__cxx11::string_const&>
            (paVar1,ppVar2,psVar3,psVar4);
  return;
}
