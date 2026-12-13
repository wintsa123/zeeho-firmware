// 功能：功能未能确认；可见对 __android_log_print、BTSrv_setPairMode 的调用。
// 名称：btSrv_setPairMode
// 地址：0x1fcd8
// 组件：libmodule_bluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::RG440_BlueTooth::btSrv_setPairMode(spbt::BTPairMode) */

void __thiscall spbt::RG440_BlueTooth::btSrv_setPairMode(undefined4 param_1,undefined4 param_2)

{
  __android_log_print(4,"RG440_BlueTooth","[%s:%d] set mode is %d.\n","btSrv_setPairMode",0x101,
                      param_2);
  BTSrv_setPairMode(param_2);
  return;
}
