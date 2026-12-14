// 功能：实现 CsrH4RxMsgPut：设置、写入或发送数据；调用 CsrH4Event、driver_CsrTmBlueCoreTransportMsgRx、driver_CsrPmemFree，根据条件分支处理，返回处理结果。
// 名称：CsrH4RxMsgPut
// 地址：0x2a548
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

undefined4 CsrH4RxMsgPut(undefined4 param_1,int param_2,undefined4 param_3)

{
  undefined4 local_20;
  undefined4 local_1c;
  int local_18;
  undefined1 local_14;

  if (param_2 == 3) {
    local_14 = 7;
    local_18 = 0;
  }
  else if (param_2 == 4) {
    local_14 = 5;
    local_18 = 0;
  }
  else if (param_2 == 2) {
    local_14 = 6;
    local_18 = 0;
  }
  else {
    CsrH4Event(8);
    local_18 = 1;
  }
  if (local_18 == 0) {
    local_20 = param_1;
    local_1c = param_3;
    driver_CsrTmBlueCoreTransportMsgRx(CsrBluecoreTransportH4,&local_20);
    driver_CsrPmemFree(local_20);
  }
  return param_3;
}
