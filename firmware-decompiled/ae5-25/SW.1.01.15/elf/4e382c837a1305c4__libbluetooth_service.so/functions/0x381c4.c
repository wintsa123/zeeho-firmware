// 功能：功能未能确认；可见对 __android_log_print 的调用。
// 名称：btSrv_getDeviceUuid
// 地址：0x381c4
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BlueTooth::btSrv_getDeviceUuid(spbt::_BTAddr*, spbt::_BTSrvUuid*) */

undefined4 __thiscall
spbt::BlueTooth::btSrv_getDeviceUuid(BlueTooth *this,_BTAddr *param_1,_BTSrvUuid *param_2)

{
  __android_log_print(6,"BlueToothImpl","[%s:%d] %s\n","btSrv_getDeviceUuid",0x458,
                      "bt lib interface is underfined.",param_2);
  return 1;
}
