// 功能：功能未能确认；可见对 BlueToothSemWaitAndPost::BlueToothSemWaitAndPost、BlueToothSemWaitAndPost 的调用。
// 名称：BTServiceCbk
// 地址：0x443b4
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::ProfileConnectManager::BTServiceCbk(int, spbt::_BTAddr*, spbt::BTServiceEvent, void*) */

void __thiscall
spbt::ProfileConnectManager::BTServiceCbk
          (ProfileConnectManager *this,undefined4 param_1,undefined4 param_2,int param_4,
          undefined4 param_5)

{
  undefined4 *puVar1;
  ProfileConnectManager PVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iStack_1c;

  uVar3 = param_1;
  uVar4 = param_2;
  iStack_1c = param_4;
  BlueToothSemWaitAndPost::BlueToothSemWaitAndPost
            ((BlueToothSemWaitAndPost *)&iStack_1c,(sem_t *)(this + 0x3c),
             "BluetoothCallBackEventHandler/ProfileConnectManager.cpp","BTServiceCbk",0x8d);
  if (param_4 == 0x101) {
    if (DAT_0006ba88 != DAT_0006ba8c) {
      DAT_0006ba8c = DAT_0006ba88;
    }
    PVar2 = (ProfileConnectManager)0x1;
  }
  else {
    if (param_4 != 0x104) goto LAB_000443fc;
    if (DAT_0006ba88 != DAT_0006ba8c) {
      DAT_0006ba8c = DAT_0006ba88;
    }
    PVar2 = (ProfileConnectManager)0x0;
  }
  this[0x38] = PVar2;
LAB_000443fc:
  BlueToothSemWaitAndPost::~BlueToothSemWaitAndPost((BlueToothSemWaitAndPost *)&iStack_1c);
  puVar1 = *(undefined4 **)(this + 4);
  if (puVar1 != (undefined4 *)0x0) {
    (**(code **)*puVar1)(puVar1,param_1,param_2,param_4,param_5,uVar3,uVar4);
  }
  return;
}
