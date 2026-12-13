// 功能：功能未能确认；可见对 __android_log_print 的调用。
// 名称：btRfcommMgr_unregService
// 地址：0x39574
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BlueTooth::btRfcommMgr_unregService(spbt::BtRegService*) */

undefined4 spbt::BlueTooth::btRfcommMgr_unregService(BtRegService *param_1)

{
  __android_log_print(6,"BlueToothImpl","[%s:%d] %s\n","btRfcommMgr_unregService",0x6ec,
                      "bt lib interface is underfined.");
  return 1;
}
