// 功能：功能未能确认；可见对 __android_log_print 的调用。
// 名称：btSrvTest_setTxPowerLeavel
// 地址：0x49408
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BpBlueTooth::btSrvTest_setTxPowerLeavel(spbt::BTTxPowerLeavel) */

undefined4
spbt::BpBlueTooth::btSrvTest_setTxPowerLeavel
          (undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  __android_log_print(6,"IBlueTooth","[%s:%d] %s\n","btSrvTest_setTxPowerLeavel",0x24a,
                      "bt lib interface is underfined.",param_3);
  return 1;
}
