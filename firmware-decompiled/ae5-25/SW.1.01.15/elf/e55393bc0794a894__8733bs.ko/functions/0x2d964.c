// 功能：功能未能确认；可见对 init_channel_set、op_class_pref_apply_regulatory 的调用。
// 名称：rtw_rfctl_chplan_init
// 地址：0x2d964
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_rfctl_chplan_init(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x14);
  init_channel_set();
  op_class_pref_apply_regulatory(param_1,2);
  FUN_0002d886(param_1,iVar1 + 0x684,iVar1 + 0x92c);
  return;
}
