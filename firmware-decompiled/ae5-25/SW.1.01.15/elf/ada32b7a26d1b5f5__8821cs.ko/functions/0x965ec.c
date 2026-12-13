// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0xf8c 处的操作。
// 名称：rtw_iface_disable_tsf_update
// 地址：0x965ec
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_iface_disable_tsf_update(int param_1)

{
  *(undefined4 *)(param_1 + 0xf8c) = 0;
  *(byte *)(param_1 + 0xf89) = *(byte *)(param_1 + 0xf89) & 0xfc;
  FUN_000944b0();
  return;
}
