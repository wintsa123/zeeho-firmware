// 功能：断开 AVRCP 浏览远端 L2CAP 通道：浏览已连接时调用 l2cap_disconnect。
// 名称：browsing_disconnect_remote
// 地址：0x48848
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 browsing_disconnect_remote(undefined4 param_1)

{
  if (DAT_00126c30 < 3) {
    return param_1;
  }
  if (DAT_0015b090 == 4) {
    l2cap_disconnect(DAT_0015b096,0,4,&DAT_0015b088,&DAT_00126c2c);
    return 0;
  }
  return 0xc;
}
