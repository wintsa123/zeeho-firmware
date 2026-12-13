// 功能：功能未能确认；可见对 __android_log_print 的调用。
// 名称：btSrv_setDropAutoConnectionSwitch
// 地址：0x4a400
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BpBlueTooth::btSrv_setDropAutoConnectionSwitch(bool) */

undefined4 spbt::BpBlueTooth::btSrv_setDropAutoConnectionSwitch(bool param_1)

{
  __android_log_print(6,"IBlueTooth","[%s:%d] %s\n","btSrv_setDropAutoConnectionSwitch",0x170,
                      "bt lib interface is underfined.");
  return 1;
}
