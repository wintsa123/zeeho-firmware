// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 8 处的操作。
// 名称：btSrv_setAutoConnConfig
// 地址：0x43354
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::AutoConnectDevice::btSrv_setAutoConnConfig(spbt::BTAutoConnConfig_) */

void spbt::AutoConnectDevice::btSrv_setAutoConnConfig
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
               undefined4 param_9,undefined4 param_10,undefined4 param_11)

{
  *(undefined4 *)(param_1 + 8) = param_2;
  *(undefined4 *)(param_1 + 0xc) = param_3;
  *(undefined4 *)(param_1 + 0x10) = param_4;
  *(undefined4 *)(param_1 + 0x14) = param_5;
  *(undefined4 *)(param_1 + 0x18) = param_6;
  *(undefined4 *)(param_1 + 0x1c) = param_7;
  *(undefined4 *)(param_1 + 0x20) = param_8;
  *(undefined4 *)(param_1 + 0x24) = param_9;
  *(undefined4 *)(param_1 + 0x28) = param_10;
  *(undefined4 *)(param_1 + 0x2c) = param_11;
  return;
}
