// 功能：功能未能确认；可见对 __android_log_print、RfcommFilterEventHandler::getInstance 的调用。
// 名称：btRfcommMgr_bondCallBack
// 地址：0x3c360
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BlueTooth::btRfcommMgr_bondCallBack(unsigned char*, int, int) */

undefined4 __thiscall
spbt::BlueTooth::btRfcommMgr_bondCallBack(BlueTooth *this,uchar *param_1,int param_2,int param_3)

{
  RfcommFilterEventHandler *pRVar1;

  pRVar1 = (RfcommFilterEventHandler *)
           __android_log_print(3,"BlueToothImpl","[%s:%d]\n","btRfcommMgr_bondCallBack",0x6d5,
                               param_1);
  pRVar1 = (RfcommFilterEventHandler *)RfcommFilterEventHandler::getInstance(pRVar1);
  RfcommFilterEventHandler::btRfcommMgr_bondCallBack(pRVar1,param_1,param_2,param_3);
  return 0;
}
