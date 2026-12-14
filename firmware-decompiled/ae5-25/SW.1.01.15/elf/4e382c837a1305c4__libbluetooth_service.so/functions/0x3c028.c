// 功能：实现 BTPhoneBookCbk：处理相关业务逻辑；调用 spbt::BlueTooth::BTPhoneBookCbk、BlueToothSemWaitAndPost::BlueToothSemWaitAndPost、BlueToothServerToApplicationEventHandler::getInstance、BlueToothSemWaitAndPost::~BlueToothSemWaitAndPost，使用字符串 "BlueTooth.cpp"，并访问全局量 DAT_0006ba34，…
// 名称：BTPhoneBookCbk
// 地址：0x3c028
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BlueTooth::BTPhoneBookCbk(int, spbt::_BTAddr*, spbt::BTPhonebookEvent, void*) */

void __thiscall
spbt::BlueTooth::BTPhoneBookCbk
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
                    "BTPhoneBookCbk",0x86);
  piVar1 = (int *)BlueToothServerToApplicationEventHandler::getInstance(this);
  piVar1[1] = 0;
  (**(code **)(*piVar1 + 0xc))(piVar1,param_1,param_2,param_4,param_5,uVar2,uVar3);
  BlueToothSemWaitAndPost::~BlueToothSemWaitAndPost((BlueToothSemWaitAndPost *)&uStack_1c);
  return;
}
