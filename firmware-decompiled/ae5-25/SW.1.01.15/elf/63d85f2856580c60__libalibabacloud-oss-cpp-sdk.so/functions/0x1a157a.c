// 功能：功能未能确认；函数体调用了 FUN_001a168c。
// 名称：FUN_001a157a
// 地址：0x1a157a
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_001a157a(undefined4 param_1,undefined4 param_2,type *param_3)

{
  ClientConfiguration *pCVar1;

  pCVar1 = std::forward<AlibabaCloud::OSS::ClientConfiguration_const&>(param_3);
  FUN_001a168c(param_1,param_2,pCVar1);
  return;
}
