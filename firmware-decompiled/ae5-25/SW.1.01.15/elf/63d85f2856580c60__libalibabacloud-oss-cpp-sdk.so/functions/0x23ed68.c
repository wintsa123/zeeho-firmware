// 功能：构造 tuple 对象。
// 名称：tuple<void,true>
// 地址：0x23ed68
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::tuple<long const&>::tuple<void, true>(long const&) */

tuple<long_const&> * __thiscall
std::tuple<long_const&>::tuple<void,true>(tuple<long_const&> *this,long *param_1)

{
  _Tuple_impl<0u,long_const&>::_Tuple_impl((_Tuple_impl<0u,long_const&> *)this,param_1);
  return this;
}
