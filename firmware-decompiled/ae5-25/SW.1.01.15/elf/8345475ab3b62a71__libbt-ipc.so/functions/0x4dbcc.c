// 功能：功能未能确认；函数体调用了 FUN_0004da64。
// 名称：spp_socket_reconnect
// 地址：0x4dbcc
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void spp_socket_reconnect(void)

{
  if ((DAT_00135258 == 3) && ((int)DAT_00135250 < 0)) {
    FUN_0004da64();
    return;
  }
  return;
}
