// 功能：实现 _M_construct_node<std::pair<std::__cxx11::string_const,std::__cxx11::string>&>：处理相关业务逻辑；调用 std::pair<std::__cxx11::string const, std::__cxx11::string >&>、operator_new、_M_get_Node_allocator、_M_valptr、std::pair<std::__cxx11::string_const,std::__cxx11::stri…
// 名称：_M_construct_node<std::pair<std::__cxx11::string_const,std::__cxx11::string>&>
// 地址：0x1dbd30
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* void std::_Rb_tree<std::__cxx11::string, std::pair<std::__cxx11::string const,
   std::__cxx11::string >, std::_Select1st<std::pair<std::__cxx11::string const,
   std::__cxx11::string > >, AlibabaCloud::OSS::caseInsensitiveLess,
   std::allocator<std::pair<std::__cxx11::string const, std::__cxx11::string > >
   >::_M_construct_node<std::pair<std::__cxx11::string const, std::__cxx11::string
   >&>(std::_Rb_tree_node<std::pair<std::__cxx11::string const, std::__cxx11::string > >*,
   std::pair<std::__cxx11::string const, std::__cxx11::string >&) */

void __thiscall
std::
_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
::_M_construct_node<std::pair<std::__cxx11::string_const,std::__cxx11::string>&>
          (_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
           *this,_Rb_tree_node *param_1,pair *param_2)

{
  allocator *paVar1;
  pair *ppVar2;
  pair *ppVar3;

  operator_new(0x40,param_1);
  paVar1 = (allocator *)_M_get_Node_allocator(this);
  ppVar2 = (pair *)_Rb_tree_node<std::pair<std::__cxx11::string_const,std::__cxx11::string>>::
                   _M_valptr((_Rb_tree_node<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                              *)param_1);
  ppVar3 = forward<std::pair<std::__cxx11::string_const,std::__cxx11::string>&>((type *)param_2);
  allocator_traits<std::allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>>
  ::
  construct<std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::pair<std::__cxx11::string_const,std::__cxx11::string>&>
            (paVar1,ppVar2,ppVar3);
  return;
}
