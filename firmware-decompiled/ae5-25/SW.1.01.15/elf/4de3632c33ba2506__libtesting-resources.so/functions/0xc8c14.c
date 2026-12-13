// 功能：构造 _Tuple_impl 对象。
// 名称：_Tuple_impl
// 地址：0xc8c14
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::_Tuple_impl<1u, std::default_delete<std::__cxx11::string >
   >::_Tuple_impl(std::_Tuple_impl<1u, std::default_delete<std::__cxx11::string > >&&) */

_Tuple_impl<1u,std::default_delete<std::__cxx11::string>> * __thiscall
std::_Tuple_impl<1u,std::default_delete<std::__cxx11::string>>::_Tuple_impl
          (_Tuple_impl<1u,std::default_delete<std::__cxx11::string>> *this,_Tuple_impl *param_1)

{
  type *ptVar1;
  default_delete *pdVar2;

  ptVar1 = (type *)_M_head(param_1);
  pdVar2 = forward<std::default_delete<std::__cxx11::string>>(ptVar1);
  _Head_base<1u,std::default_delete<std::__cxx11::string>,true>::
  _Head_base<std::default_delete<std::__cxx11::string>>
            ((_Head_base<1u,std::default_delete<std::__cxx11::string>,true> *)this,pdVar2);
  return this;
}
