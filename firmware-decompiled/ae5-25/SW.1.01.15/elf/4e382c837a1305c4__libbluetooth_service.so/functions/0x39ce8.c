// 功能：功能未能确认；可见对 __android_log_print、BTSrv_setScanMode 的调用。
// 名称：btSrv_setScanMode
// 地址：0x39ce8
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BlueTooth::btSrv_setScanMode(spbt::BTScanMode) */

void __thiscall spbt::BlueTooth::btSrv_setScanMode(undefined4 param_1,undefined4 param_2)

{
  __android_log_print(3,"BlueToothImpl","[%s:%d] bt set scan mode=%d\n","btSrv_setScanMode",0x1f6,
                      param_2);
  BTSrv_setScanMode(param_2);
  return;
}
