// 功能：功能未能确认；可见对 __android_log_print 的调用。
// 名称：btSrv_getBondedDeviceByIndex
// 地址：0x4a0b8
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BpBlueTooth::btSrv_getBondedDeviceByIndex(unsigned int, spbt::_BTRemoteDevice*) */

undefined4 __thiscall
spbt::BpBlueTooth::btSrv_getBondedDeviceByIndex
          (BpBlueTooth *this,uint param_1,_BTRemoteDevice *param_2)

{
  __android_log_print(6,"IBlueTooth","[%s:%d] %s\n","btSrv_getBondedDeviceByIndex",0x19f,
                      "bt lib interface is underfined.",param_2);
  return 1;
}
