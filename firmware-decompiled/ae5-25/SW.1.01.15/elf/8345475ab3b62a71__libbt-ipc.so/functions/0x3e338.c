// 功能：ACL 连接状态指示：反转蓝牙地址后通过 mBTSrv_ServiceCBK 上报 ACL 连接(0x114)或断连(0x115)事件。
// 名称：AT_INDICATE_ACL_STATUS
// 地址：0x3e338
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void AT_INDICATE_ACL_STATUS(int param_1,undefined4 param_2)

{
  undefined1 auStack_20 [12];

  reverse_bd_addr(param_2,auStack_20);
  bw_debug("[IF]\t","%s connected %d.","AT_INDICATE_ACL_STATUS",param_1);
  if (param_1 == 0) {
    if (mBTSrv_ServiceCBK != (code *)0x0) {
      bw_debug("[IF]\t","CB: %s:%s","mBTSrv_ServiceCBK","EVENT_SRV_ACL_DISCONNECT");
      (*mBTSrv_ServiceCBK)(auStack_20,0x115,0);
      return;
    }
  }
  else if (mBTSrv_ServiceCBK != (code *)0x0) {
    bw_debug("[IF]\t","CB: %s:%s","mBTSrv_ServiceCBK","EVENT_SRV_ACL_CONNECTED");
    (*mBTSrv_ServiceCBK)(auStack_20,0x114,0);
    return;
  }
  bw_debug("[IF]\t","%s CB: is NULL","AT_INDICATE_ACL_STATUS");
  return;
}
