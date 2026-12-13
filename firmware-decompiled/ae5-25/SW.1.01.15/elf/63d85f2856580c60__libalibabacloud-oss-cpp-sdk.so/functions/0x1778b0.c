// 功能：功能未能确认；可见对 _Sp_counted_base 的调用。
// 名称：FUN_001778b0
// 地址：0x1778b0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *
FUN_001778b0(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_001778b0_1_00271b40;
  FUN_00176870(param_1 + 0x10);
  std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::~_Sp_counted_base(param_1);
  return param_1;
}
