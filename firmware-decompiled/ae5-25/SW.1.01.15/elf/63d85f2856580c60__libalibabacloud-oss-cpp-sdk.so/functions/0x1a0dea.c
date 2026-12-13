// 功能：功能未能确认；函数体调用了 FUN_001a0f74。
// 名称：FUN_001a0dea
// 地址：0x1a0dea
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001a0dea(undefined4 param_1,undefined4 param_2,type *param_3)

{
  ClientConfiguration *pCVar1;

  pCVar1 = std::forward<AlibabaCloud::OSS::ClientConfiguration_const&>(param_3);
  FUN_001a0f74(param_1,param_2,pCVar1);
  return param_1;
}
