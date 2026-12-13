// 功能：功能未能确认；可见对 _Sp_counted_base 的调用。
// 名称：FUN_00186884
// 地址：0x186884
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *
FUN_00186884(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_00186884_1_00271c04;
  FUN_001828ca(param_1 + 0xc);
  std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::~_Sp_counted_base(param_1);
  return param_1;
}
