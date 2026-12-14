// 功能：实现 btSrv_getAutoConnConfig：中止执行流程或报告断言失败；调用 spbt::AutoConnectDevice::btSrv_getAutoConnConfig、__android_log_print、abort，使用字符串 "AutoConnectDevice"，根据条件分支处理，读写参数对象字段。
// 名称：btSrv_getAutoConnConfig
// 地址：0x4337c
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::AutoConnectDevice::btSrv_getAutoConnConfig(spbt::BTAutoConnConfig_*) */

void spbt::AutoConnectDevice::btSrv_getAutoConnConfig(BTAutoConnConfig_ *param_1)

{
  undefined4 *in_r1;
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  if (in_r1 == (undefined4 *)0x0) {
    __android_log_print(6,"AutoConnectDevice",
                        "[%s %s:%d] AssertNotNull is not successfully.So abort!!!\n",
                        "BluetoothCallBackEventHandler/AutoConnectDevice.cpp",
                        "btSrv_getAutoConnConfig",0x138);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  uVar1 = *(undefined4 *)(param_1 + 0xc);
  uVar2 = *(undefined4 *)(param_1 + 0x10);
  uVar3 = *(undefined4 *)(param_1 + 0x14);
  *in_r1 = *(undefined4 *)(param_1 + 8);
  in_r1[1] = uVar1;
  in_r1[2] = uVar2;
  in_r1[3] = uVar3;
  uVar1 = *(undefined4 *)(param_1 + 0x1c);
  uVar2 = *(undefined4 *)(param_1 + 0x20);
  uVar3 = *(undefined4 *)(param_1 + 0x24);
  in_r1[4] = *(undefined4 *)(param_1 + 0x18);
  in_r1[5] = uVar1;
  in_r1[6] = uVar2;
  in_r1[7] = uVar3;
  uVar1 = *(undefined4 *)(param_1 + 0x2c);
  in_r1[8] = *(undefined4 *)(param_1 + 0x28);
  in_r1[9] = uVar1;
  return;
}
