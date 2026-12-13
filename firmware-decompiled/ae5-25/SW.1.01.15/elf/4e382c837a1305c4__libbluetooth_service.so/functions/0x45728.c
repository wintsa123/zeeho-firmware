// 功能：功能未能确认；可见对 BlueToothSemWaitAndPost::BlueToothSemWaitAndPost、BTRfcommCbkRecordRfcommStatus 的调用。
// 名称：BTRfcommCbk
// 地址：0x45728
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::ProfileConnectManager::BTRfcommCbk(int, spbt::_BTAddr*, spbt::BTRfcommEventType, void*) */

void __thiscall
spbt::ProfileConnectManager::BTRfcommCbk
          (ProfileConnectManager *this,undefined4 param_1,undefined4 param_2,undefined4 param_4,
          undefined4 param_5)

{
  int *piVar1;
  BlueToothSemWaitAndPost aBStack_24 [8];

  BlueToothSemWaitAndPost::BlueToothSemWaitAndPost
            (aBStack_24,(sem_t *)(this + 0x3c),
             "BluetoothCallBackEventHandler/ProfileConnectManager.cpp","BTRfcommCbk",0xfa);
  BTRfcommCbkRecordRfcommStatus(this,param_2,param_4,param_5);
  BTRfcommCbkRecordProfileStatus(this,param_2,param_4);
  BlueToothSemWaitAndPost::~BlueToothSemWaitAndPost(aBStack_24);
  piVar1 = *(int **)(this + 4);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x1c))(piVar1,param_1,param_2,param_4,param_5);
  }
  return;
}
