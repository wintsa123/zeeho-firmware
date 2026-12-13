// 功能：功能未能确认；可见对 __android_log_print 的调用。
// 名称：btSrv_getRemoteDeviceByIndex
// 地址：0x4a160
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BpBlueTooth::btSrv_getRemoteDeviceByIndex(int, spbt::_BTRemoteDevice*) */

undefined4 __thiscall
spbt::BpBlueTooth::btSrv_getRemoteDeviceByIndex
          (BpBlueTooth *this,int param_1,_BTRemoteDevice *param_2)

{
  __android_log_print(6,"IBlueTooth","[%s:%d] %s\n","btSrv_getRemoteDeviceByIndex",0x196,
                      "bt lib interface is underfined.",param_2);
  return 1;
}
