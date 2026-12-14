// 功能：把右值元组中保存的 string* 指针与 default_delete<string> 删除器移动赋值到当前 unique_ptr 元组。
// 名称：_M_assign<std::__cxx11::string*,std::default_delete<std::__cxx11::string>>
// 地址：0xcfb92
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* void std::_Tuple_impl<0u, std::__cxx11::string*, std::default_delete<std::__cxx11::string >
   >::_M_assign<std::__cxx11::string*, std::default_delete<std::__cxx11::string >
   >(std::_Tuple_impl<0u, std::__cxx11::string*, std::default_delete<std::__cxx11::string > >&&) */

void __thiscall
std::_Tuple_impl<0u,std::__cxx11::string*,std::default_delete<std::__cxx11::string>>::
_M_assign<std::__cxx11::string*,std::default_delete<std::__cxx11::string>>
          (_Tuple_impl<0u,std::__cxx11::string*,std::default_delete<std::__cxx11::string>> *this,
          _Tuple_impl *param_1)

{
  type *ptVar1;
  string **ppsVar2;
  undefined4 *puVar3;
  _Tuple_impl<1u,std::default_delete<std::__cxx11::string>> *this_00;
  _Tuple_impl *p_Var4;
  type *ptVar5;

  ptVar1 = (type *)_M_head(param_1);
  ppsVar2 = forward<std::__cxx11::string*>(ptVar1);
  puVar3 = (undefined4 *)_M_head((_Tuple_impl *)this);
  *puVar3 = *ppsVar2;
  this_00 = (_Tuple_impl<1u,std::default_delete<std::__cxx11::string>> *)
            _M_tail((_Tuple_impl *)this);
  p_Var4 = (_Tuple_impl *)_M_tail(param_1);
  ptVar5 = move<std::_Tuple_impl<1u,std::default_delete<std::__cxx11::string>>&>(p_Var4);
  _Tuple_impl<1u,std::default_delete<std::__cxx11::string>>::
  _M_assign<std::default_delete<std::__cxx11::string>>(this_00,(_Tuple_impl *)ptVar5);
  return;
}
