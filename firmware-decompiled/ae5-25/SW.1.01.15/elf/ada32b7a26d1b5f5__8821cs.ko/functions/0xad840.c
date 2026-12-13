// 功能：功能未能确认；可见对 mpt_to_mgnt_rate、hal_mpt_SwitchRfSetting 的调用。
// 名称：hal_mpt_SetDataRate
// 地址：0xad840
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void hal_mpt_SetDataRate(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x4558);
  mpt_to_mgnt_rate(*(undefined4 *)(param_1 + 0x366c));
  hal_mpt_SwitchRfSetting(param_1);
  hal_mpt_CCKTxPowerAdjust(param_1,*(undefined1 *)(iVar1 + 0x10436));
  return;
}
