// 功能：功能未能确认；可见对 bw_debug 的调用。
// 名称：BTSrv_unregBTConnectionCallback
// 地址：0x34524
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void BTSrv_unregBTConnectionCallback(void)

{
  undefined4 in_r3;

  bw_debug("[IF]\t","%s","BTSrv_unregBTConnectionCallback",in_r3,in_r3);
  mBTSrv_ConnectionCBK = 0;
  return;
}
