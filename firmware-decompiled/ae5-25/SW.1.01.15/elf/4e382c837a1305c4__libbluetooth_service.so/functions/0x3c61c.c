// 功能：实现 btSrv_initBTService：中止执行流程或报告断言失败；调用 spbt::BlueTooth::btSrv_initBTService、__android_log_print、abort、AutoConnectDevice::getInstance、AutoConnectDevice::btSrv_setAutoConnConfig，使用字符串 "BlueToothImpl"，根据条件分支处理，读写参数对象字段。
// 名称：btSrv_initBTService
// 地址：0x3c61c
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BlueTooth::btSrv_initBTService(spbt::BTServiceConfig_*) */

void __thiscall spbt::BlueTooth::btSrv_initBTService(BlueTooth *this,BTServiceConfig_ *param_1)

{
  BTServiceConfig_ BVar1;
  undefined4 uVar2;
  ProfileConnectManager *this_00;
  uint uVar3;

  if (param_1 == (BTServiceConfig_ *)0x0) {
    __android_log_print(6,"BlueToothImpl",
                        "[%s %s:%d] AssertNotNull is not successfully.So abort!!!\n","BlueTooth.cpp"
                        ,"btSrv_initBTService",0x184);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  __android_log_print(3,"BlueToothImpl","[%s:%d]\n","btSrv_initBTService",0x186);
  uVar2 = AutoConnectDevice::getInstance();
  AutoConnectDevice::btSrv_setAutoConnConfig
            (uVar2,*(undefined4 *)(param_1 + 0x1c),*(undefined4 *)(param_1 + 0x20),
             *(undefined4 *)(param_1 + 0x24),*(undefined4 *)(param_1 + 0x28),
             *(undefined4 *)(param_1 + 0x2c),*(undefined4 *)(param_1 + 0x30),
             *(undefined4 *)(param_1 + 0x34),*(undefined4 *)(param_1 + 0x38),
             *(undefined4 *)(param_1 + 0x3c),*(undefined4 *)(param_1 + 0x40));
  BVar1 = param_1[0x40];
  this_00 = (ProfileConnectManager *)AutoConnectDroppedDevice::getInstance();
  uVar2 = *(undefined4 *)(param_1 + 0x20);
  this_00[8] = (ProfileConnectManager)(BVar1 != (BTServiceConfig_)0x0);
  *(undefined4 *)(this_00 + 0xc) = uVar2;
  ProfileConnectManager::getInstance(this_00);
  ProfileConnectManager::init();
  uVar3 = AutoConnectDevice::getInstance();
  AutoConnectDevice::btSrv_setMaxPairDeviceNumber(uVar3);
  uVar3 = BtRemoveBond::getInstance();
  BtRemoveBond::setMaxPairedDevice(uVar3);
  BTPhonebookParser_init(*(undefined4 *)(param_1 + 0x48),*(undefined4 *)(param_1 + 0x4c));
  BTSrv_initBTService(param_1);
  return;
}
