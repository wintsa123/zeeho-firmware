// 功能：功能未能确认；可见返回表达式 iVar1 == iVar2。
// 名称：FUN_001fe66c
// 地址：0x1fe66c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

bool FUN_001fe66c(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;

  iVar1 = FUN_001fe6de(param_1);
  iVar2 = FUN_001fe6de(param_2);
  return iVar1 == iVar2;
}
