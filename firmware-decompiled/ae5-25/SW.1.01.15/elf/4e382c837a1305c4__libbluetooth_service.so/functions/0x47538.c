// 功能：功能未能确认；可见对 BlueToothSemWaitAndPost::BlueToothSemWaitAndPost、BlueToothSemWaitAndPost 的调用。
// 名称：btSrv_isBtOffToTurnON
// 地址：0x47538
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BlueToothCallBackHandle::btSrv_isBtOffToTurnON(bool*) */

undefined4 spbt::BlueToothCallBackHandle::btSrv_isBtOffToTurnON(bool *param_1)

{
  undefined1 *in_r1;
  BlueToothSemWaitAndPost aBStack_14 [4];

  BlueToothSemWaitAndPost::BlueToothSemWaitAndPost
            (aBStack_14,(sem_t *)(param_1 + 0x20),
             "BluetoothCallBackEventHandler/BlueToothCallbackHandle.cpp","btSrv_isBtOffToTurnON",
             0xa5);
  *in_r1 = param_1[0x1d];
  BlueToothSemWaitAndPost::~BlueToothSemWaitAndPost(aBStack_14);
  return 0;
}
