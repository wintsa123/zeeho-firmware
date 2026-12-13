// 功能：功能未能确认；可见对 __android_log_print 的调用。
// 名称：btSrv_getDeviceUuid
// 地址：0x2eb18
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* spbt::BpBlueTooth::btSrv_getDeviceUuid(spbt::_BTAddr*, spbt::_BTSrvUuid*) */

undefined4 __thiscall
spbt::BpBlueTooth::btSrv_getDeviceUuid(BpBlueTooth *this,_BTAddr *param_1,_BTSrvUuid *param_2)

{
  __android_log_print(6,"SPBlueTooth","[%s:%d] %s\n","btSrv_getDeviceUuid",0x1f9,
                      "bt lib interface is underfined.",param_2);
  return 1;
}
