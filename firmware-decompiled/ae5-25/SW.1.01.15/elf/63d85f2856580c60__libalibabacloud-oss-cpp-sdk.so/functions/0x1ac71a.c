// 功能：功能未能确认。
// 名称：FUN_001ac71a
// 地址：0x1ac71a
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

int FUN_001ac71a(int *param_1,int param_2)

{
  int iVar1;

  iVar1 = *param_1;
  *param_1 = *param_1 + param_2;
  return iVar1;
}
