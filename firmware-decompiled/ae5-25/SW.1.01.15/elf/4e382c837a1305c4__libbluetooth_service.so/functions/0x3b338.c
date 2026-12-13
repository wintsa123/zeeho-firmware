// 功能：功能未能确认；可见对 __android_log_print、AutoConnectDevice::getInstance 的调用。
// 名称：btSrv_setAutoConnConfig
// 地址：0x3b338
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BlueTooth::btSrv_setAutoConnConfig(spbt::BTAutoConnConfig_) */

undefined4
spbt::BlueTooth::btSrv_setAutoConnConfig
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
          undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
          undefined4 param_9,undefined4 param_10,undefined4 param_11)

{
  undefined4 uVar1;

  __android_log_print(3,"BlueToothImpl","[%s:%d]\n","btSrv_setAutoConnConfig",0x1c1);
  uVar1 = AutoConnectDevice::getInstance();
  AutoConnectDevice::btSrv_setAutoConnConfig
            (uVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10,param_11
            );
  return 0;
}
