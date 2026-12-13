// 功能：功能未能确认；可见对 PhySetTxPowerLevel、hal_mpt_SetSingleCarrierTx 的调用。
// 名称：SetSingleCarrierTx
// 地址：0x119074
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void SetSingleCarrierTx(undefined4 param_1,undefined4 param_2)

{
  PhySetTxPowerLevel();
  hal_mpt_SetSingleCarrierTx(param_1,param_2);
  return;
}
