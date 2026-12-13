// 功能：功能未能确认；可见对 _Sp_counted_base 的调用。
// 名称：FUN_001a3ae4
// 地址：0x1a3ae4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *
FUN_001a3ae4(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *param_1,undefined4 param_2,type *param_3,
            type *param_4,type *param_5)

{
  undefined4 uVar1;
  CipherAlgorithm *pCVar2;
  CipherMode *pCVar3;
  CipherPadding *pCVar4;
  undefined1 auStack_1c [8];

  std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_Sp_counted_base(param_1);
  *(undefined ***)param_1 = &PTR_FUN_001a4144_1_00271d1c;
  FUN_001a3a98(auStack_1c,param_2);
  FUN_001a3e3c(param_1 + 0xc,auStack_1c);
  FUN_001a30d8(auStack_1c);
  uVar1 = FUN_001a3b92(param_1);
  pCVar2 = std::forward<AlibabaCloud::OSS::CipherAlgorithm>(param_3);
  pCVar3 = std::forward<AlibabaCloud::OSS::CipherMode>(param_4);
  pCVar4 = std::forward<AlibabaCloud::OSS::CipherPadding>(param_5);
  FUN_001a3e58(param_2,uVar1,pCVar2,pCVar3,pCVar4);
  return param_1;
}
