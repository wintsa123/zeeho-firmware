// 功能：BpBlueTooth：注册 BTCallback。
// 名称：registerBTCallback
// 地址：0x2f758
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* spbt::BpBlueTooth::registerBTCallback(int, spbt::BTCallbackType) */

undefined4 __thiscall
spbt::BpBlueTooth::registerBTCallback(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  __android_log_print(6,"SPBlueTooth","[%s:%d] %s\n","registerBTCallback",0x155,
                      "bt lib interface is underfined.",param_3);
  return 1;
}
