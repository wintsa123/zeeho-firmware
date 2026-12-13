// 功能：功能未能确认；可见对 __android_log_print 的调用。
// 名称：bleGetAdvPower
// 地址：0x39b94
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BlueTooth::bleGetAdvPower(char*) */

undefined4 spbt::BlueTooth::bleGetAdvPower(char *param_1)

{
  __android_log_print(6,"BlueToothImpl","[%s:%d] %s\n","bleGetAdvPower",0x761,
                      "bt lib interface is underfined.");
  return 1;
}
