// 功能：功能未能确认；可见对 BlueToothServerToApplicationEventHandler::getInstance、BlueToothServerToApplicationEventHandler::releaseCallback 的调用。
// 名称：releaseCallback
// 地址：0x3c340
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BlueTooth::releaseCallback(int, android::sp<spbt::IBlueToothCallback> const&) */

undefined4 spbt::BlueTooth::releaseCallback(int param_1,sp *param_2)

{
  int iVar1;
  RfcommFilterEventHandler *pRVar2;

  iVar1 = BlueToothServerToApplicationEventHandler::getInstance
                    ((BlueToothServerToApplicationEventHandler *)param_1);
  pRVar2 = (RfcommFilterEventHandler *)
           BlueToothServerToApplicationEventHandler::releaseCallback(iVar1,param_2);
  pRVar2 = (RfcommFilterEventHandler *)RfcommFilterEventHandler::getInstance(pRVar2);
  RfcommFilterEventHandler::btRfcommMgr_unbondCallBackByKey(pRVar2,(int)param_2);
  return 0;
}
