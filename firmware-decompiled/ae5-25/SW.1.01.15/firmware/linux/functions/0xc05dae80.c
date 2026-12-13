// 功能：功能未能确认；可见对 disableIRQinterrupts、__wake_up 的调用。
// 名称：adb_complete_in
// 地址：0xc05dae80
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void adb_complete_in(undefined4 param_1,int param_2)

{
  int iVar1;
  int *piVar2;

  iVar1 = _DAT_c084a944;
  if (*(int *)(param_2 + 0x2c) != 0) {
    *(undefined4 *)(_DAT_c084a944 + 0x7c) = 1;
  }
  disableIRQinterrupts();
  piVar2 = *(int **)(iVar1 + 0x90);
  *(int *)(iVar1 + 0x90) = param_2 + 0x24;
  *(int *)(param_2 + 0x24) = iVar1 + 0x8c;
  *(int **)(param_2 + 0x28) = piVar2;
  *piVar2 = param_2 + 0x24;
  __wake_up(iVar1 + 0x9c,3,1,0);
  return;
}
