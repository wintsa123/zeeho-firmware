// 功能：功能未能确认；可见对 __android_log_print 的调用。
// 名称：btSrv_setPairMode
// 地址：0x2ed80
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* spbt::BpBlueTooth::btSrv_setPairMode(spbt::BTPairMode) */

undefined4
spbt::BpBlueTooth::btSrv_setPairMode(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  __android_log_print(6,"SPBlueTooth","[%s:%d] %s\n","btSrv_setPairMode",0x1db,
                      "bt lib interface is underfined.",param_3);
  return 1;
}
