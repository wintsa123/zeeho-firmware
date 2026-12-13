// 功能：功能未能确认；可见对 __android_log_print 的调用。
// 名称：btSrv_connect
// 地址：0x2ed48
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* spbt::BpBlueTooth::btSrv_connect(spbt::_BTAddr*, spbt::BTProfileType) */

undefined4 __thiscall
spbt::BpBlueTooth::btSrv_connect(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  __android_log_print(6,"SPBlueTooth","[%s:%d] %s\n","btSrv_connect",0x1de,
                      "bt lib interface is underfined.",param_3);
  return 1;
}
