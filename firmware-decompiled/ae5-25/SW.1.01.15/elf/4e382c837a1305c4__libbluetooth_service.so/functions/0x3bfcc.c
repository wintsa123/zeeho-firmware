// 功能：实现 BTPhoneCbk：处理相关业务逻辑；调用 spbt::BlueTooth::BTPhoneCbk、BlueToothSemWaitAndPost::BlueToothSemWaitAndPost、BlueToothServerToApplicationEventHandler::getInstance、BlueToothSemWaitAndPost::~BlueToothSemWaitAndPost，使用字符串 "BlueTooth.cpp"，并访问全局量 DAT_0006ba34，返回处理结果。
// 名称：BTPhoneCbk
// 地址：0x3bfcc
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BlueTooth::BTPhoneCbk(int, spbt::_BTAddr*, spbt::BTPhoneEventType, int) */

void __thiscall
spbt::BlueTooth::BTPhoneCbk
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
                    "BTPhoneCbk",0x78);
  piVar1 = (int *)BlueToothServerToApplicationEventHandler::getInstance(this);
  piVar1[1] = 0;
  (**(code **)(*piVar1 + 8))(piVar1,param_1,param_2,param_4,param_5,uVar2,uVar3);
  BlueToothSemWaitAndPost::~BlueToothSemWaitAndPost((BlueToothSemWaitAndPost *)&uStack_1c);
  return;
}
