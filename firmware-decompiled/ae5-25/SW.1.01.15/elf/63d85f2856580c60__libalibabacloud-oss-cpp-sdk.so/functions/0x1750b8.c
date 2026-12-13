// 功能：功能未能确认；可见对 _Sp_counted_base 的调用。
// 名称：FUN_001750b8
// 地址：0x1750b8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *
FUN_001750b8(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *param_1,undefined4 param_2,
            undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined1 auStack_14 [8];

  std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_Sp_counted_base(param_1);
  *(undefined ***)param_1 = &PTR_FUN_00186758_1_00271be8;
  FUN_001829ba(auStack_14,param_2);
  FUN_001832de(param_1 + 0xc,auStack_14);
  FUN_0017f308(auStack_14);
  uVar1 = FUN_00182a24(param_1);
  uVar2 = FUN_001738d4(param_3);
  FUN_0017526c(param_2,uVar1,uVar2);
  return param_1;
}
