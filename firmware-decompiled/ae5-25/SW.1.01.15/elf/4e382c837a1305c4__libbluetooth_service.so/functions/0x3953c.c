// 功能：功能未能确认；可见对 __android_log_print 的调用。
// 名称：btRfcommMgr_regService
// 地址：0x3953c
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BlueTooth::btRfcommMgr_regService(spbt::BtRegService*) */

undefined4 spbt::BlueTooth::btRfcommMgr_regService(BtRegService *param_1)

{
  __android_log_print(6,"BlueToothImpl","[%s:%d] %s\n","btRfcommMgr_regService",0x6e9,
                      "bt lib interface is underfined.");
  return 1;
}
