// 功能：功能未能确认；函数体调用了 FUN_001a0dba、FUN_001a0dea。
// 名称：FUN_001a0b1c
// 地址：0x1a0b1c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001a0b1c(undefined4 param_1,type *param_2)

{
  ClientConfiguration *pCVar1;
  undefined1 auStack_c [4];

  FUN_001a0dba(auStack_c);
  pCVar1 = std::forward<AlibabaCloud::OSS::ClientConfiguration_const&>(param_2);
  FUN_001a0dea(param_1,auStack_c,pCVar1);
  FUN_001a0dd2(auStack_c);
  return param_1;
}
