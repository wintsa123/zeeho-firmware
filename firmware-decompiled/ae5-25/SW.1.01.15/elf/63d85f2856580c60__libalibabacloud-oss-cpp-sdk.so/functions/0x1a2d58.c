// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001a30c0、std::forward<AlibabaCloud::OSS::CipherAlgorithm>、std::forward<AlibabaCloud::OSS::CipherMode>、std::forward<AlibabaCloud::OSS::CipherPadding>、FUN_001a30f0，返回处理结果。
// 名称：FUN_001a2d58
// 地址：0x1a2d58
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001a2d58(undefined4 param_1,type *param_2,type *param_3,type *param_4)

{
  CipherAlgorithm *pCVar1;
  CipherMode *pCVar2;
  CipherPadding *pCVar3;
  undefined1 auStack_14 [4];

  FUN_001a30c0(auStack_14);
  pCVar1 = std::forward<AlibabaCloud::OSS::CipherAlgorithm>(param_2);
  pCVar2 = std::forward<AlibabaCloud::OSS::CipherMode>(param_3);
  pCVar3 = std::forward<AlibabaCloud::OSS::CipherPadding>(param_4);
  FUN_001a30f0(param_1,auStack_14,pCVar1,pCVar2,pCVar3);
  FUN_001a30d8(auStack_14);
  return param_1;
}
