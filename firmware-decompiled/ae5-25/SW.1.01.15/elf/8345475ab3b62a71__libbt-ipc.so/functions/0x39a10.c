// 功能：功能未能确认；可见对 bw_debug、close 的调用。
// 名称：bt_disc_socket
// 地址：0x39a10
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void bt_disc_socket(int param_1)

{
  if (param_1 < 0) {
    return;
  }
  bw_debug(0,"%s,fd:%d","bt_disc_socket",param_1);
  close(param_1);
  return;
}
