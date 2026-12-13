// 功能：功能未能确认。
// 名称：FUN_003ff386
// 地址：0x3ff386
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int FUN_003ff386(int *param_1,int param_2)

{
  int iVar1;

  iVar1 = *param_1;
  *param_1 = *param_1 + param_2;
  return iVar1;
}
