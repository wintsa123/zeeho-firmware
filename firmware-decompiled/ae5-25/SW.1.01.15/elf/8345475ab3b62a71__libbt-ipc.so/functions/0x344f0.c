// 功能：注销蓝牙服务回调（置空 mBTSrv_ServiceCBK）。
// 名称：BTSrv_unregBTServiceCallback
// 地址：0x344f0
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void BTSrv_unregBTServiceCallback(void)

{
  undefined4 in_r3;

  bw_debug("[IF]\t","%s","BTSrv_unregBTServiceCallback",in_r3,in_r3);
  mBTSrv_ServiceCBK = 0;
  return;
}
