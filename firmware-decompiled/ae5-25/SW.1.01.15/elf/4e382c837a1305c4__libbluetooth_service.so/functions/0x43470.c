// 功能：AutoConnectDevice：判断是否为 DeviceConnectConfigProfile。
// 名称：isDeviceConnectConfigProfile
// 地址：0x43470
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::AutoConnectDevice::isDeviceConnectConfigProfile(spbt::_BTAddr&) */

undefined4 spbt::AutoConnectDevice::isDeviceConnectConfigProfile(_BTAddr *param_1)

{
  int *piVar1;
  int iVar2;
  char *pcVar3;
  int in_r3;
  uint uVar4;
  undefined4 uVar5;

  piVar1 = BlueToothOperationFactory::oper;
  if (BlueToothOperationFactory::oper == (int *)0x0) {
    uVar5 = 0x167;
    pcVar3 = "[%s %s:%d] AssertNotNull is not successfully.So abort!!!\n";
LAB_0004349c:
    __android_log_print(6,"AutoConnectDevice",pcVar3,
                        "BluetoothCallBackEventHandler/AutoConnectDevice.cpp",
                        "isDeviceConnectConfigProfile",uVar5);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  uVar4 = 0;
  do {
    if ((1 << (uVar4 & 0xff) & *(uint *)(param_1 + 0xc)) != 0) {
      iVar2 = (**(code **)(*piVar1 + 0xd0))(piVar1);
      if (iVar2 != 0) {
        uVar5 = 0x16e;
        pcVar3 = "[%s][%s][line is %d] AssertEqual is not successfully.So abort!!!\n\n";
        goto LAB_0004349c;
      }
      if (in_r3 != 2) {
        return 0;
      }
    }
    uVar4 = uVar4 + 1;
    if (uVar4 == 6) {
      return 1;
    }
  } while( true );
}
