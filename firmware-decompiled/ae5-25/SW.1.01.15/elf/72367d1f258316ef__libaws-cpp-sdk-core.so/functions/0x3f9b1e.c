// 功能：功能未能确认。
// 名称：FUN_003f9b1e
// 地址：0x3f9b1e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int FUN_003f9b1e(int *param_1,int param_2)

{
  int iVar1;

  iVar1 = *param_1;
  *param_1 = *param_1 + param_2;
  return iVar1;
}
