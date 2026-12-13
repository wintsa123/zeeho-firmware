// 功能：功能未能确认；可见对 disableIRQinterrupts、__wake_up 的调用。
// 名称：acc_complete_in
// 地址：0xc05dae08
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void acc_complete_in(undefined4 param_1,int param_2)

{
  int iVar1;
  int *piVar2;

  iVar1 = _DAT_c084a940;
  if (*(int *)(param_2 + 0x2c) != 0) {
    *(byte *)(_DAT_c084a940 + 0x78) = *(byte *)(_DAT_c084a940 + 0x78) & 0xfc | 2;
  }
  disableIRQinterrupts();
  piVar2 = *(int **)(iVar1 + 0x690);
  *(int *)(iVar1 + 0x690) = param_2 + 0x24;
  *(int *)(param_2 + 0x24) = iVar1 + 0x68c;
  *(int **)(param_2 + 0x28) = piVar2;
  *piVar2 = param_2 + 0x24;
  __wake_up(iVar1 + 0x69c,3,1,0);
  return;
}
