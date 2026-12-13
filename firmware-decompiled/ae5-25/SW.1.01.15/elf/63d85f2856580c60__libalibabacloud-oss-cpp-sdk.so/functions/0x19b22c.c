// 功能：功能未能确认；可见对 _Sp_counted_base 的调用。
// 名称：FUN_0019b22c
// 地址：0x19b22c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *
FUN_0019b22c(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined1 auStack_14 [8];

  std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_Sp_counted_base(param_1);
  *(undefined ***)param_1 = &PTR_FUN_0019d4d8_1_00271c58;
  FUN_0019b1e0(auStack_14,param_2);
  FUN_0019b9bc(param_1 + 0xc,auStack_14);
  FUN_00197a12(auStack_14);
  uVar1 = FUN_0019b2b6(param_1);
  FUN_0019b9d8(param_2,uVar1);
  return param_1;
}
