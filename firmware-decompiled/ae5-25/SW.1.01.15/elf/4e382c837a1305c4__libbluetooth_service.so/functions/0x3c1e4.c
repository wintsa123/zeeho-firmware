// 功能：实现 BTGattCbk：处理相关业务逻辑；调用 spbt::BlueTooth::BTGattCbk、BlueToothSemWaitAndPost::BlueToothSemWaitAndPost、BlueToothServerToApplicationEventHandler::getInstance、BlueToothSemWaitAndPost::~BlueToothSemWaitAndPost，使用字符串 "BlueTooth.cpp"，并访问全局量 DAT_0006ba34，返回处理结果。
// 名称：BTGattCbk
// 地址：0x3c1e4
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BlueTooth::BTGattCbk(int, spbt::_BTAddr*, spbt::BTGattEventType, void*) */

void __thiscall
spbt::BlueTooth::BTGattCbk
          (undefined4 param_1_00,undefined4 param_1,undefined4 param_2,undefined4 param_4,
          undefined4 param_5)

{
  BlueToothServerToApplicationEventHandler *this;
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uStack_1c;

  uVar2 = param_1;
  uVar3 = param_2;
  uStack_1c = param_4;
  this = (BlueToothServerToApplicationEventHandler *)
         BlueToothSemWaitAndPost::BlueToothSemWaitAndPost
                   ((BlueToothSemWaitAndPost *)&uStack_1c,(sem_t *)&DAT_0006ba34,"BlueTooth.cpp",
                    "BTGattCbk",0xd4);
  piVar1 = (int *)BlueToothServerToApplicationEventHandler::getInstance(this);
  piVar1[1] = 0;
  (**(code **)(*piVar1 + 0x20))(piVar1,param_1,param_2,param_4,param_5,uVar2,uVar3);
  BlueToothSemWaitAndPost::~BlueToothSemWaitAndPost((BlueToothSemWaitAndPost *)&uStack_1c);
  return;
}
