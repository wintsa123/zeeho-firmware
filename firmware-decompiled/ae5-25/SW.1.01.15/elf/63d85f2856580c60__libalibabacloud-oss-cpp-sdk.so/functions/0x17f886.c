// 功能：构造 tuple 对象。
// 名称：tuple<std::__cxx11::string,true>
// 地址：0x17f886
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::tuple<std::__cxx11::string&&>::tuple<std::__cxx11::string, true>(std::__cxx11::string&&) */

tuple<std::__cxx11::string&&> * __thiscall
std::tuple<std::__cxx11::string&&>::tuple<std::__cxx11::string,true>
          (tuple<std::__cxx11::string&&> *this,string *param_1)

{
  string *psVar1;

  psVar1 = forward<std::__cxx11::string>((type *)param_1);
  _Tuple_impl<0u,std::__cxx11::string&&>::_Tuple_impl<std::__cxx11::string>
            ((_Tuple_impl<0u,std::__cxx11::string&&> *)this,psVar1);
  return this;
}
