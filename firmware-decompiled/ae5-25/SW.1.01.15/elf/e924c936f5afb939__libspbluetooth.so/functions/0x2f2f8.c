// 功能：功能未能确认；可见对 __android_log_print 的调用。
// 名称：btSrv_getRemoteDevice
// 地址：0x2f2f8
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* spbt::BpBlueTooth::btSrv_getRemoteDevice(spbt::_BTAddr*, spbt::_BTRemoteDevice*) */

undefined4 __thiscall
spbt::BpBlueTooth::btSrv_getRemoteDevice
          (BpBlueTooth *this,_BTAddr *param_1,_BTRemoteDevice *param_2)

{
  __android_log_print(6,"SPBlueTooth","[%s:%d] %s\n","btSrv_getRemoteDevice",0x194,
                      "bt lib interface is underfined.",param_2);
  return 1;
}
