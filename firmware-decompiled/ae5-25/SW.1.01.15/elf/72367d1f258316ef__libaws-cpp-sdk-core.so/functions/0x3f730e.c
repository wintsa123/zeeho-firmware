// 功能：功能未能确认；可见对 _Sp_counted_base 的调用。
// 名称：FUN_003f730e
// 地址：0x3f730e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *
FUN_003f730e(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_003f730e_1_0065beb4;
  FUN_003f70ac(param_1 + 0xc);
  std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::~_Sp_counted_base(param_1);
  return param_1;
}
