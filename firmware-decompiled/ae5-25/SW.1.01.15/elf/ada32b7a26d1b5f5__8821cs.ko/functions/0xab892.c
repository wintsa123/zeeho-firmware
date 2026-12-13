// 功能：功能未能确认；可见对 halbtcoutsrc_SetBtReg 的调用。
// 名称：EXhalbtcoutsrc_SwitchBtTRxMask
// 地址：0xab892
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void EXhalbtcoutsrc_SwitchBtTRxMask
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if ((byte)(*(char *)(*(int *)(*(int *)(param_1 + 4) + 0x14) + 1) - 0xcU) < 3) {
    if (*(char *)(param_1 + 10) == '\x02') {
      halbtcoutsrc_SetBtReg(param_1,0,0x3c,1,param_4);
    }
    else if (*(char *)(param_1 + 10) == '\x01') {
      halbtcoutsrc_SetBtReg(param_1,0,0x3c,0x15,param_4);
    }
  }
  return;
}
