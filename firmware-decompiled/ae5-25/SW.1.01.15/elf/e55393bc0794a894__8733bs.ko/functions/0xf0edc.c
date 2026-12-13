// 功能：功能未能确认；可见对 halrf_rfk_handshake 的调用。
// 名称：halrf_tssi_dck
// 地址：0xf0edc
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void halrf_tssi_dck(undefined4 param_1)

{
  halrf_rfk_handshake(param_1,1);
  halrf_rfk_handshake(param_1,0);
  return;
}
