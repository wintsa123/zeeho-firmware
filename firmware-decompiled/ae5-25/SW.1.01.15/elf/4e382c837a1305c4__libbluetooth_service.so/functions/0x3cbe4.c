// 功能：实现 BTConnectionCbk：处理相关业务逻辑；调用 spbt::BlueTooth::BTConnectionCbk、BlueToothSemWaitAndPost::BlueToothSemWaitAndPost、ProfileConnectManager::getInstance、BlueToothServerToApplicationEventHandler::getInstance、BtDenyListEventHadnlder::getInstance，使用字符串 "BlueTooth.c…
// 名称：BTConnectionCbk
// 地址：0x3cbe4
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BlueTooth::BTConnectionCbk(int, spbt::_BTAddr*, spbt::BTProfileType, spbt::BTConnState) */

void __thiscall
spbt::BlueTooth::BTConnectionCbk
          (undefined4 param_1_00,undefined4 param_1,undefined4 param_2,undefined4 param_4,
          undefined4 param_5)

{
  ProfileConnectManager *this;
  BlueToothServerToApplicationEventHandler *this_00;
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  BlueToothSemWaitAndPost aBStack_2c [8];

  this = (ProfileConnectManager *)
         BlueToothSemWaitAndPost::BlueToothSemWaitAndPost
                   (aBStack_2c,(sem_t *)&DAT_0006ba34,"BlueTooth.cpp","BTConnectionCbk",0x60);
  this_00 = (BlueToothServerToApplicationEventHandler *)ProfileConnectManager::getInstance(this);
  iVar1 = BlueToothServerToApplicationEventHandler::getInstance(this_00);
  iVar2 = BtDenyListEventHadnlder::getInstance();
  iVar3 = AutoConnectDevice::getInstance();
  iVar4 = BtRemoveBond::getInstance();
  iVar5 = BtPhoneCallStatus::getInstance();
  *(int *)(this_00 + 4) = iVar4;
  *(int *)(iVar4 + 4) = iVar5;
  *(int *)(iVar5 + 4) = iVar1;
  *(int *)(iVar1 + 4) = iVar2;
  *(int *)(iVar2 + 4) = iVar3;
  *(undefined4 *)(iVar3 + 4) = 0;
  (**(code **)(*(int *)this_00 + 4))(this_00,param_1,param_2,param_4,param_5);
  BlueToothSemWaitAndPost::~BlueToothSemWaitAndPost(aBStack_2c);
  return;
}
