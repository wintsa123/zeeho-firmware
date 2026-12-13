// 功能：功能未能确认；函数体调用了 FUN_000a8fe0。
// 名称：EXhalbtcoutsrc_CoexDmSwitch
// 地址：0xab90a
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void EXhalbtcoutsrc_CoexDmSwitch(int param_1)

{
  int iVar1;

  iVar1 = FUN_000a8fe0();
  if (iVar1 != 0) {
    *(int *)(param_1 + 0x348) = *(int *)(param_1 + 0x348) + 1;
  }
  return;
}
