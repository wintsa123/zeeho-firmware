// 功能：构造 _Tuple_impl 对象。
// 名称：_Tuple_impl
// 地址：0x17f8ac
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::_Tuple_impl<0u, std::__cxx11::string&&>::_Tuple_impl(std::_Tuple_impl<0u,
   std::__cxx11::string&&>&&) */

_Tuple_impl<0u,std::__cxx11::string&&> * __thiscall
std::_Tuple_impl<0u,std::__cxx11::string&&>::_Tuple_impl
          (_Tuple_impl<0u,std::__cxx11::string&&> *this,_Tuple_impl *param_1)

{
  type *ptVar1;
  string *psVar2;

  ptVar1 = (type *)_M_head(param_1);
  psVar2 = forward<std::__cxx11::string&&>(ptVar1);
  _Head_base<0u,std::__cxx11::string&&,false>::_Head_base<std::__cxx11::string>
            ((_Head_base<0u,std::__cxx11::string&&,false> *)this,psVar2);
  return this;
}
