// 功能：BpBlueTooth：注销 BTCallback。
// 名称：unregisterBTCallback
// 地址：0x4a5c0
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BpBlueTooth::unregisterBTCallback(int, spbt::BTCallbackType) */

undefined4 __thiscall
spbt::BpBlueTooth::unregisterBTCallback(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  __android_log_print(6,"IBlueTooth","[%s:%d] %s\n","unregisterBTCallback",0x158,
                      "bt lib interface is underfined.",param_3);
  return 1;
}
