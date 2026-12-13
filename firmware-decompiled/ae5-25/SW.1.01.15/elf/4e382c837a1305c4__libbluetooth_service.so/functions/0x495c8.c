// 功能：功能未能确认；可见对 __android_log_print 的调用。
// 名称：btSrvTest_setHop
// 地址：0x495c8
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BpBlueTooth::btSrvTest_setHop(unsigned int) */

undefined4 spbt::BpBlueTooth::btSrvTest_setHop(uint param_1)

{
  __android_log_print(6,"IBlueTooth","[%s:%d] %s\n","btSrvTest_setHop",0x232,
                      "bt lib interface is underfined.");
  return 1;
}
