// 功能：功能未能确认；可见对 __android_log_print 的调用。
// 名称：btRfcommMgr_regService
// 地址：0x482c0
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BpBlueTooth::btRfcommMgr_regService(spbt::BtRegService*) */

undefined4 spbt::BpBlueTooth::btRfcommMgr_regService(BtRegService *param_1)

{
  __android_log_print(6,"IBlueTooth","[%s:%d] %s\n","btRfcommMgr_regService",0x354,
                      "bt lib interface is underfined.");
  return 1;
}
