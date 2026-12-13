// 功能：功能未能确认；可见对 __android_log_print、RfcommFilterEventHandler::getInstance 的调用。
// 名称：btRfcommMgr_unbondCallBack
// 地址：0x3c3a0
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BlueTooth::btRfcommMgr_unbondCallBack(unsigned char*, int, int) */

undefined4 __thiscall
spbt::BlueTooth::btRfcommMgr_unbondCallBack(BlueTooth *this,uchar *param_1,int param_2,int param_3)

{
  RfcommFilterEventHandler *pRVar1;

  pRVar1 = (RfcommFilterEventHandler *)
           __android_log_print(3,"BlueToothImpl","[%s:%d]\n","btRfcommMgr_unbondCallBack",0x6e0,
                               param_1);
  pRVar1 = (RfcommFilterEventHandler *)RfcommFilterEventHandler::getInstance(pRVar1);
  RfcommFilterEventHandler::btRfcommMgr_unbondCallBack(pRVar1,param_1,param_2,param_3);
  return 0;
}
