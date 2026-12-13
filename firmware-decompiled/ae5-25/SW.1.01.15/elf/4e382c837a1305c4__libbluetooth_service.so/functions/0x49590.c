// 功能：功能未能确认；可见对 __android_log_print 的调用。
// 名称：btSrvTest_setEdrType
// 地址：0x49590
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BpBlueTooth::btSrvTest_setEdrType(spbt::BTEdrMode) */

undefined4
spbt::BpBlueTooth::btSrvTest_setEdrType(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  __android_log_print(6,"IBlueTooth","[%s:%d] %s\n","btSrvTest_setEdrType",0x235,
                      "bt lib interface is underfined.",param_3);
  return 1;
}
