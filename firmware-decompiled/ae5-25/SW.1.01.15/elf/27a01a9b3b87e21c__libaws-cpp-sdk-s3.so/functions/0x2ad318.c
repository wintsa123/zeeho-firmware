// 功能：功能未能确认；可见对 _Sp_counted_base 的调用。
// 名称：FUN_002ad318
// 地址：0x2ad318
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *
FUN_002ad318(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_002ad318_1_00340bd8;
  FUN_002aaad0(param_1 + 0x10);
  std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::~_Sp_counted_base(param_1);
  return param_1;
}
