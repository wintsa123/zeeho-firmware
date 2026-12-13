// 功能：构造 _Tuple_impl 对象。
// 名称：_Tuple_impl
// 地址：0x9eca2
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::_Tuple_impl<0u, std::__cxx11::string*, std::default_delete<std::__cxx11::string >
   >::_Tuple_impl() */

_Tuple_impl<0u,std::__cxx11::string*,std::default_delete<std::__cxx11::string>> * __thiscall
std::_Tuple_impl<0u,std::__cxx11::string*,std::default_delete<std::__cxx11::string>>::_Tuple_impl
          (_Tuple_impl<0u,std::__cxx11::string*,std::default_delete<std::__cxx11::string>> *this)

{
  _Tuple_impl<1u,std::default_delete<std::__cxx11::string>>::_Tuple_impl
            ((_Tuple_impl<1u,std::default_delete<std::__cxx11::string>> *)this);
  _Head_base<0u,std::__cxx11::string*,false>::_Head_base
            ((_Head_base<0u,std::__cxx11::string*,false> *)this);
  return this;
}
