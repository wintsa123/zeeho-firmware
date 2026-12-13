// 功能：功能未能确认；函数体调用了 FUN_001a2f9a、FUN_001a2fca。
// 名称：FUN_001a2cd4
// 地址：0x1a2cd4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4
FUN_001a2cd4(undefined4 param_1,undefined4 param_2,type *param_3,type *param_4,type *param_5)

{
  undefined4 uVar1;
  CipherAlgorithm *pCVar2;
  CipherMode *pCVar3;
  CipherPadding *pCVar4;
  undefined1 auStack_1c [8];

  FUN_001a2f9a(auStack_1c);
  uVar1 = FUN_001a2fca(param_2);
  pCVar2 = std::forward<AlibabaCloud::OSS::CipherAlgorithm>(param_3);
  pCVar3 = std::forward<AlibabaCloud::OSS::CipherMode>(param_4);
  pCVar4 = std::forward<AlibabaCloud::OSS::CipherPadding>(param_5);
  FUN_001a3022(param_1,auStack_1c,uVar1,pCVar2,pCVar3,pCVar4);
  FUN_001a2fb2(auStack_1c);
  return param_1;
}
