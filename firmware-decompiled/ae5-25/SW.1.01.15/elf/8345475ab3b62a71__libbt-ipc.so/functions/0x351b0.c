// 功能：功能未能确认；可见对 bw_debug 的调用。
// 名称：BTSrv_isA2dpOutOn
// 地址：0x351b0
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void BTSrv_isA2dpOutOn(undefined1 *param_1)

{
  bw_debug("[IF]\t","%s","BTSrv_isA2dpOutOn");
  *param_1 = 0;
  return;
}
