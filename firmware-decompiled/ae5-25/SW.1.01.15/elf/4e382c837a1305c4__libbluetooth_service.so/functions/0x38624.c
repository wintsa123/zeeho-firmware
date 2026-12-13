// 功能：功能未能确认；可见对 __android_log_print 的调用。
// 名称：btSrvTest_setTransMode
// 地址：0x38624
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BlueTooth::btSrvTest_setTransMode(spbt::BTTransmitionMode) */

undefined4
spbt::BlueTooth::btSrvTest_setTransMode(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  __android_log_print(6,"BlueToothImpl","[%s:%d] %s\n","btSrvTest_setTransMode",0x4a1,
                      "bt lib interface is underfined.",param_3);
  return 1;
}
