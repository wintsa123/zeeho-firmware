// 功能：功能未能确认；可见对 BlueToothSemWaitAndPost::BlueToothSemWaitAndPost、BtPhoneCallStatus::getInstance 的调用。
// 名称：BTPhoneDataCbk
// 地址：0x3b774
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BlueTooth::BTPhoneDataCbk(int, spbt::_BTAddr*, spbt::BTPhoneDataEventType, void*) */

void __thiscall
spbt::BlueTooth::BTPhoneDataCbk
          (undefined4 param_1_00,undefined4 param_1,undefined4 param_2,undefined4 param_4,
          undefined4 param_5)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uStack_1c;

  uVar2 = param_1;
  uVar3 = param_2;
  uStack_1c = param_4;
  BlueToothSemWaitAndPost::BlueToothSemWaitAndPost
            ((BlueToothSemWaitAndPost *)&uStack_1c,(sem_t *)&DAT_0006ba34,"BlueTooth.cpp",
             "BTPhoneDataCbk",0xe2);
  piVar1 = (int *)BtPhoneCallStatus::getInstance();
  piVar1[1] = 0;
  (**(code **)(*piVar1 + 0x24))(piVar1,param_1,param_2,param_4,param_5,uVar2,uVar3);
  BlueToothSemWaitAndPost::~BlueToothSemWaitAndPost((BlueToothSemWaitAndPost *)&uStack_1c);
  return;
}
