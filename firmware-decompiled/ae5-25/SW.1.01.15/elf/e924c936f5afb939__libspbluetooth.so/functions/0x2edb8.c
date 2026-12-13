// 功能：功能未能确认；可见对 __android_log_print 的调用。
// 名称：btSrv_setPairingConfirmation
// 地址：0x2edb8
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* spbt::BpBlueTooth::btSrv_setPairingConfirmation(spbt::_BTAddr*, bool) */

undefined4 __thiscall
spbt::BpBlueTooth::btSrv_setPairingConfirmation(BpBlueTooth *this,_BTAddr *param_1,bool param_2)

{
  __android_log_print(6,"SPBlueTooth","[%s:%d] %s\n","btSrv_setPairingConfirmation",0x1d8,
                      "bt lib interface is underfined.",param_2);
  return 1;
}
