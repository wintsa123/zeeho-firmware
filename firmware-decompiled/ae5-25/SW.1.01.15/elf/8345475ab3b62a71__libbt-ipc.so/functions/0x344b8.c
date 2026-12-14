// 功能：注册蓝牙连接状态回调函数指针。
// 名称：BTSrv_regBTConnectionCallback
// 地址：0x344b8
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 BTSrv_regBTConnectionCallback(undefined4 param_1)

{
  bw_debug("[IF]\t","%s","BTSrv_regBTConnectionCallback");
  mBTSrv_ConnectionCBK = param_1;
  return 0;
}
