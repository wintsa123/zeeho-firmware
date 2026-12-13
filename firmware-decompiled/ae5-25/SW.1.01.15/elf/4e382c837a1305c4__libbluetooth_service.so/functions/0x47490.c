// 功能：功能未能确认；可见对 BlueToothSemWaitAndPost::BlueToothSemWaitAndPost、BlueToothSemWaitAndPost 的调用。
// 名称：btSrv_getState
// 地址：0x47490
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BlueToothCallBackHandle::btSrv_getState(spbt::BTState*) */

undefined4 spbt::BlueToothCallBackHandle::btSrv_getState(BTState *param_1)

{
  undefined4 *in_r1;
  BlueToothSemWaitAndPost aBStack_14 [4];

  BlueToothSemWaitAndPost::BlueToothSemWaitAndPost
            (aBStack_14,(sem_t *)(param_1 + 0x20),
             "BluetoothCallBackEventHandler/BlueToothCallbackHandle.cpp","btSrv_getState",0x90);
  *in_r1 = *(undefined4 *)(param_1 + 0x14);
  BlueToothSemWaitAndPost::~BlueToothSemWaitAndPost(aBStack_14);
  return 0;
}
