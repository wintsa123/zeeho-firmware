// 功能：功能未能确认；函数体调用了 FUN_001a34be。
// 名称：FUN_001a336e
// 地址：0x1a336e
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4
FUN_001a336e(undefined4 param_1,undefined4 param_2,type *param_3,type *param_4,type *param_5)

{
  CipherAlgorithm *pCVar1;
  CipherMode *pCVar2;
  CipherPadding *pCVar3;

  pCVar1 = std::forward<AlibabaCloud::OSS::CipherAlgorithm>(param_3);
  pCVar2 = std::forward<AlibabaCloud::OSS::CipherMode>(param_4);
  pCVar3 = std::forward<AlibabaCloud::OSS::CipherPadding>(param_5);
  FUN_001a34be(param_1,param_2,pCVar1,pCVar2,pCVar3);
  return param_1;
}
