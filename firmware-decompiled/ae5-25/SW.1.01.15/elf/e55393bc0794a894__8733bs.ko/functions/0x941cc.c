// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0xf44 处的操作。
// 名称：rtw_iface_disable_tsf_update
// 地址：0x941cc
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_iface_disable_tsf_update(int param_1)

{
  *(undefined4 *)(param_1 + 0xf44) = 0;
  *(byte *)(param_1 + 0xf41) = *(byte *)(param_1 + 0xf41) & 0xfc;
  FUN_000922b0();
  return;
}
