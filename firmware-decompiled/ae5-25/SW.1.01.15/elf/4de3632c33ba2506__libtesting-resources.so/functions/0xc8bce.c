// 功能：构造 _Tuple_impl 对象。
// 名称：_Tuple_impl
// 地址：0xc8bce
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::_Tuple_impl<0u, std::__cxx11::string*, std::default_delete<std::__cxx11::string >
   >::_Tuple_impl(std::_Tuple_impl<0u, std::__cxx11::string*,
   std::default_delete<std::__cxx11::string > >&&) */

_Tuple_impl<0u,std::__cxx11::string*,std::default_delete<std::__cxx11::string>> * __thiscall
std::_Tuple_impl<0u,std::__cxx11::string*,std::default_delete<std::__cxx11::string>>::_Tuple_impl
          (_Tuple_impl<0u,std::__cxx11::string*,std::default_delete<std::__cxx11::string>> *this,
          _Tuple_impl *param_1)

{
  _Tuple_impl *p_Var1;
  type *ptVar2;
  type *ptVar3;
  string **ppsVar4;

  p_Var1 = (_Tuple_impl *)_M_tail(param_1);
  ptVar2 = move<std::_Tuple_impl<1u,std::default_delete<std::__cxx11::string>>&>(p_Var1);
  _Tuple_impl<1u,std::default_delete<std::__cxx11::string>>::_Tuple_impl
            ((_Tuple_impl<1u,std::default_delete<std::__cxx11::string>> *)this,(_Tuple_impl *)ptVar2
            );
  ptVar3 = (type *)_M_head(param_1);
  ppsVar4 = forward<std::__cxx11::string*>(ptVar3);
  _Head_base<0u,std::__cxx11::string*,false>::_Head_base<std::__cxx11::string*>
            ((_Head_base<0u,std::__cxx11::string*,false> *)this,ppsVar4);
  return this;
}
