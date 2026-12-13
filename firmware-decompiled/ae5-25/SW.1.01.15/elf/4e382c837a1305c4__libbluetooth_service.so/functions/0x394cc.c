// 功能：功能未能确认；可见对 __android_log_print 的调用。
// 名称：btHidMgr_unregDesc
// 地址：0x394cc
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BlueTooth::btHidMgr_unregDesc(unsigned int) */

undefined4 spbt::BlueTooth::btHidMgr_unregDesc(uint param_1)

{
  __android_log_print(6,"BlueToothImpl","[%s:%d] %s\n","btHidMgr_unregDesc",0x6c4,
                      "bt lib interface is underfined.");
  return 1;
}
