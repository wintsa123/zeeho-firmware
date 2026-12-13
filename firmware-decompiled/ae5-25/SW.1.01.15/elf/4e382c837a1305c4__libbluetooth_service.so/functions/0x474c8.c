// 功能：功能未能确认；可见对 BlueToothSemWaitAndPost::BlueToothSemWaitAndPost、BlueToothSemWaitAndPost 的调用。
// 名称：btSrv_getScanMode
// 地址：0x474c8
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BlueToothCallBackHandle::btSrv_getScanMode(spbt::BTScanMode*) */

undefined4 spbt::BlueToothCallBackHandle::btSrv_getScanMode(BTScanMode *param_1)

{
  undefined4 *in_r1;
  BlueToothSemWaitAndPost aBStack_14 [4];

  BlueToothSemWaitAndPost::BlueToothSemWaitAndPost
            (aBStack_14,(sem_t *)(param_1 + 0x20),
             "BluetoothCallBackEventHandler/BlueToothCallbackHandle.cpp","btSrv_getScanMode",0x97);
  *in_r1 = *(undefined4 *)(param_1 + 0x18);
  BlueToothSemWaitAndPost::~BlueToothSemWaitAndPost(aBStack_14);
  return 0;
}
