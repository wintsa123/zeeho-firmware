// 功能：构造 tuple 对象。
// 名称：tuple<void,true>
// 地址：0x197c14
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::tuple<std::__cxx11::string const&>::tuple<void, true>(std::__cxx11::string const&) */

tuple<std::__cxx11::string_const&> * __thiscall
std::tuple<std::__cxx11::string_const&>::tuple<void,true>
          (tuple<std::__cxx11::string_const&> *this,string *param_1)

{
  _Tuple_impl<0u,std::__cxx11::string_const&>::_Tuple_impl
            ((_Tuple_impl<0u,std::__cxx11::string_const&> *)this,param_1);
  return this;
}
