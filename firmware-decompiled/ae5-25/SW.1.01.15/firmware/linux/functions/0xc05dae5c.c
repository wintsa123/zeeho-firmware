// 功能：功能未能确认；可见对 __wake_up 的调用。
// 名称：adb_complete_out
// 地址：0xc05dae5c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void adb_complete_out(undefined4 param_1,int param_2)

{
  int iVar1;

  iVar1 = _DAT_c084a944;
  *(undefined4 *)(_DAT_c084a944 + 0xa8) = 1;
  if (*(int *)(param_2 + 0x2c) != 0) {
    *(undefined4 *)(iVar1 + 0x7c) = 1;
  }
  __wake_up(iVar1 + 0x94,3,1,0);
  return;
}
