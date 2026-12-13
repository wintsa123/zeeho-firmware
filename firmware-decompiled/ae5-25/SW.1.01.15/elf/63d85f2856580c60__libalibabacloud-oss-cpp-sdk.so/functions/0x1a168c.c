// 功能：调用 operator_new 分配对象存储空间。
// 名称：FUN_001a168c
// 地址：0x1a168c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_001a168c(undefined4 param_1,void *param_2,type *param_3)

{
  ClientConfiguration *pCVar1;
  void *pvVar2;

  pCVar1 = std::forward<AlibabaCloud::OSS::ClientConfiguration_const&>(param_3);
  pvVar2 = operator_new(0x118,param_2);
  FUN_001d5204(pvVar2,pCVar1);
  return;
}
