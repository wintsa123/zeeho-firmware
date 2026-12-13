// 功能：功能未能确认；可见对 free_pid 的调用。
// 名称：__change_pid
// 地址：0xc042e3c0
// 组件：Linux
// 反编译器：Ghidra 12.2

void __change_pid(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;

  iVar1 = param_2 * 0xc + param_1;
  iVar2 = *(int *)(iVar1 + 0x21c);
  piVar3 = *(int **)(iVar1 + 0x220);
  iVar1 = *(int *)(iVar1 + 0x224);
  *piVar3 = iVar2;
  if (iVar2 != 0) {
    *(int **)(iVar2 + 4) = piVar3;
  }
  param_1 = param_2 * 0xc + param_1;
  *(undefined4 *)(param_1 + 0x220) = 0x200;
  *(undefined4 *)(param_1 + 0x224) = param_3;
  if (((*(int *)(iVar1 + 0x10) == 0) && (*(int *)(iVar1 + 0xc) == 0)) && (*(int *)(iVar1 + 8) == 0))
  {
    free_pid();
    return;
  }
  return;
}
