// 功能：功能未能确认。
// 名称：FUN_00021952
// 地址：0x21952
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_00021952(int *param_1,int *param_2)

{
  int iVar1;

  iVar1 = *param_1 - *param_2;
  if (iVar1 == 0) {
    iVar1 = param_1[1] - param_2[1];
  }
  return iVar1;
}
