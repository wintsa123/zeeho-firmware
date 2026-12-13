// 功能：功能未能确认；可见对 halbtcoutsrc_NormalLowPower、halbtcoutsrc_LeaveLowPower 的调用。
// 名称：halbtcoutsrc_DisableLowPower
// 地址：0xa70e2
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void halbtcoutsrc_DisableLowPower(int param_1,int param_2)

{
  *(bool *)(param_1 + 0x3d) = param_2 != 0;
  if (param_2 == 0) {
    halbtcoutsrc_NormalLowPower();
  }
  else {
    halbtcoutsrc_LeaveLowPower();
  }
  return;
}
