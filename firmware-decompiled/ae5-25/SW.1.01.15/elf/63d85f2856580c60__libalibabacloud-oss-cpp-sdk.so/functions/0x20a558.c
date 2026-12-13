// 功能：功能未能确认；可见对 _Sp_counted_base 的调用。
// 名称：FUN_0020a558
// 地址：0x20a558
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *
FUN_0020a558(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *param_1,undefined4 param_2,type *param_3,
            type *param_4)

{
  undefined4 uVar1;
  iostream *piVar2;
  int *piVar3;
  undefined1 auStack_14 [4];

  std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_Sp_counted_base(param_1);
  *(undefined ***)param_1 = &PTR_FUN_0020a910_1_00272298;
  FUN_0020a50a(auStack_14,param_2);
  FUN_0020a6d4(param_1 + 0xc,auStack_14);
  FUN_0020a056(auStack_14);
  uVar1 = FUN_0020a5fa(param_1);
  piVar2 = std::forward<std::iostream&>(param_3);
  piVar3 = std::forward<int&>(param_4);
  FUN_0020a6f0(param_2,uVar1,piVar2,piVar3);
  return param_1;
}
