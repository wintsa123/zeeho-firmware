// 功能：功能未能确认。
// 名称：rtw_iface_bcmc_id_get
// 地址：0x412c2
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined1 rtw_iface_bcmc_id_get(int param_1)

{
  return *(undefined1 *)(*(int *)(param_1 + 0x14) + (uint)*(byte *)(param_1 + 0x47dc) + 0x158);
}
