// 功能：功能未能确认；函数体调用了 FUN_000a8fe0。
// 名称：EXhalbtcoutsrc_dbg_control
// 地址：0xab960
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void EXhalbtcoutsrc_dbg_control(int param_1)

{
  int iVar1;

  iVar1 = FUN_000a8fe0();
  if (iVar1 != 0) {
    *(int *)(param_1 + 0x350) = *(int *)(param_1 + 0x350) + 1;
  }
  return;
}
