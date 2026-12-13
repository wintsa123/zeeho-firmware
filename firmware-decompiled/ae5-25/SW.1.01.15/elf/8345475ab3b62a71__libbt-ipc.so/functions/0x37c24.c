// 功能：功能未能确认；可见对 bw_debug 的调用。
// 名称：BTSppMgr_sendData
// 地址：0x37c24
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4
BTSppMgr_sendData(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bw_debug("[IF]\t","%s,len:%d","BTSppMgr_sendData",param_3,param_4);
  return 0;
}
