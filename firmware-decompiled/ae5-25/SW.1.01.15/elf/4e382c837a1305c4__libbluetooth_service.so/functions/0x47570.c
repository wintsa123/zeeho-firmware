// 功能：BlueToothCallBackHandle：设置 MicMuteStatus。
// 名称：setMicMuteStatus
// 地址：0x47570
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BlueToothCallBackHandle::setMicMuteStatus(bool) */

undefined4 spbt::BlueToothCallBackHandle::setMicMuteStatus(bool param_1)

{
  undefined1 in_r1;
  BlueToothSemWaitAndPost aBStack_14 [4];

  BlueToothSemWaitAndPost::BlueToothSemWaitAndPost
            (aBStack_14,(sem_t *)(param_1 + 0x20),
             "BluetoothCallBackEventHandler/BlueToothCallbackHandle.cpp","setMicMuteStatus",0xac);
  *(undefined1 *)(param_1 + 0x1e) = in_r1;
  BlueToothSemWaitAndPost::~BlueToothSemWaitAndPost(aBStack_14);
  return 0;
}
