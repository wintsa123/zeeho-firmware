// 功能：功能未能确认；可见对 PhySetTxPowerLevel、hal_mpt_SetSingleToneTx 的调用。
// 名称：SetSingleToneTx
// 地址：0x115be0
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void SetSingleToneTx(undefined4 param_1,undefined4 param_2)

{
  PhySetTxPowerLevel();
  hal_mpt_SetSingleToneTx(param_1,param_2);
  return;
}
