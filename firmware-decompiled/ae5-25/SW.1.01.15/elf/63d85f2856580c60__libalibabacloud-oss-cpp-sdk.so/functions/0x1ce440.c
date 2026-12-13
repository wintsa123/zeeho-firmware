// 功能：功能未能确认；可见返回表达式 iVar1 == iVar2。
// 名称：FUN_001ce440
// 地址：0x1ce440
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

bool FUN_001ce440(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;

  iVar1 = FUN_001ce796(param_1);
  iVar2 = FUN_001ce796(param_2);
  return iVar1 == iVar2;
}
