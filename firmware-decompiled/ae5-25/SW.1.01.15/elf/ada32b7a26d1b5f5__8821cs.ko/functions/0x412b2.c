// 功能：功能未能确认。
// 名称：rtw_iface_bcmc_id_set
// 地址：0x412b2
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_iface_bcmc_id_set(int param_1,undefined1 param_2)

{
  *(undefined1 *)(*(int *)(param_1 + 0x14) + (uint)*(byte *)(param_1 + 0x47dc) + 0x158) = param_2;
  return;
}
