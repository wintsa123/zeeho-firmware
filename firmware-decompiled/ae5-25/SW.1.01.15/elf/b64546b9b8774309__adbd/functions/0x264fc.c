// 功能：功能未能确认。
// 名称：FUN_000264fc
// 地址：0x264fc
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_000264fc(int *param_1,int param_2)

{
  int iVar1;

  if ((param_1 == (int *)0x0) || (*param_1 == 0)) {
    iVar1 = 0;
  }
  else {
    iVar1 = *(int *)(param_2 + 0x10);
    if ((iVar1 == 0) || ((*(uint *)(iVar1 + 4) & 2) == 0)) {
      iVar1 = 0;
    }
    else {
      iVar1 = *param_1 + *(int *)(iVar1 + 0x14);
    }
  }
  return iVar1;
}
