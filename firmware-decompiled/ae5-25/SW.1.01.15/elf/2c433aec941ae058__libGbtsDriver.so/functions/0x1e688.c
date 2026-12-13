// 功能：读取 server_addr。
// 名称：get_server_addr
// 地址：0x1e688
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

undefined8 * get_server_addr(void)

{
  FUN_0001e67c(0);
  return &g_serverBt_addr;
}
