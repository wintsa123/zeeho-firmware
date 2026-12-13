// 功能：功能未能确认。
// 名称：rtw_iface_bcmc_id_get
// 地址：0x41432
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined1 rtw_iface_bcmc_id_get(int param_1)

{
  return *(undefined1 *)(*(int *)(param_1 + 0x14) + (uint)*(byte *)(param_1 + 0x4774) + 0x14c);
}
