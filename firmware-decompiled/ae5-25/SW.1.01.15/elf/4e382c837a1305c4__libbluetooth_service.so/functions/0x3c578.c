// 功能：实现 BTServiceCbk：处理相关业务逻辑；调用 spbt::BlueTooth::BTServiceCbk、BlueToothSemWaitAndPost::BlueToothSemWaitAndPost、BlueToothCallBackHandle::getInstance、BtPhoneCallStatus::getInstance、BlueToothServerToApplicationEventHandler::getInstance，使用字符串 "BlueTooth.cpp"，并访问全局量…
// 名称：BTServiceCbk
// 地址：0x3c578
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BlueTooth::BTServiceCbk(int, spbt::_BTAddr*, spbt::BTServiceEvent, void*) */

void __thiscall
spbt::BlueTooth::BTServiceCbk
          (undefined4 param_1_00,undefined4 param_1,undefined4 param_2,undefined4 param_4,
          undefined4 param_5)

{
  BlueToothCallBackHandle *this;
  undefined4 *puVar1;
  BlueToothServerToApplicationEventHandler *this_00;
  int iVar2;
  int iVar3;
  ProfileConnectManager *this_01;
  int iVar4;
  int iVar5;
  int iVar6;
  BlueToothSemWaitAndPost aBStack_2c [8];

  this = (BlueToothCallBackHandle *)
         BlueToothSemWaitAndPost::BlueToothSemWaitAndPost
                   (aBStack_2c,(sem_t *)&DAT_0006ba34,"BlueTooth.cpp","BTServiceCbk",0x45);
  puVar1 = (undefined4 *)BlueToothCallBackHandle::getInstance(this);
  this_00 = (BlueToothServerToApplicationEventHandler *)BtPhoneCallStatus::getInstance();
  iVar2 = BlueToothServerToApplicationEventHandler::getInstance(this_00);
  iVar3 = AutoConnectDevice::getInstance();
  this_01 = (ProfileConnectManager *)AutoConnectDroppedDevice::getInstance();
  iVar4 = ProfileConnectManager::getInstance(this_01);
  iVar5 = BtRemoveBond::getInstance();
  iVar6 = BtScanTimeout::getInstance();
  puVar1[1] = iVar4;
  *(int *)(iVar4 + 4) = iVar5;
  *(BlueToothServerToApplicationEventHandler **)(iVar5 + 4) = this_00;
  *(int *)(this_00 + 4) = iVar3;
  *(ProfileConnectManager **)(iVar3 + 4) = this_01;
  *(int *)(this_01 + 4) = iVar6;
  *(int *)(iVar6 + 4) = iVar2;
  *(undefined4 *)(iVar2 + 4) = 0;
  (**(code **)*puVar1)(puVar1,param_1,param_2,param_4,param_5);
  BlueToothSemWaitAndPost::~BlueToothSemWaitAndPost(aBStack_2c);
  return;
}
