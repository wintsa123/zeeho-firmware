// 功能：GATT 断开连接的接口占位实现，仅打印 [IF] 日志并返回 0。
// 名称：BTSrv_GattDisconnect
// 地址：0x35b88
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 BTSrv_GattDisconnect(void)

{
  undefined4 in_r3;

  bw_debug("[IF]\t","%s","BTSrv_GattDisconnect",in_r3,in_r3);
  return 0;
}
