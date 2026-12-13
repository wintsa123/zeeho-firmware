// 功能：功能未能确认；可见对 __android_log_print 的调用。
// 名称：btRfcommMgr_regService
// 地址：0x2d420
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* spbt::BpBlueTooth::btRfcommMgr_regService(spbt::BtRegService*) */

undefined4 spbt::BpBlueTooth::btRfcommMgr_regService(BtRegService *param_1)

{
  __android_log_print(6,"SPBlueTooth","[%s:%d] %s\n","btRfcommMgr_regService",0x354,
                      "bt lib interface is underfined.");
  return 1;
}
