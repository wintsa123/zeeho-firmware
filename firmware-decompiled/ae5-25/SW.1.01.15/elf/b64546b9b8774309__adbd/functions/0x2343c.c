// 功能：功能未能确认。
// 名称：FUN_0002343c
// 地址：0x2343c
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_0002343c(int *param_1)

{
  int iVar1;

  if ((param_1[1] == 0) && (*param_1 != 5)) {
    iVar1 = 0;
  }
  else {
    iVar1 = *param_1;
  }
  return iVar1;
}
