// 功能：功能未能确认；可见对 __android_log_print 的调用。
// 名称：btSrv_GattSetEventMask
// 地址：0x496a8
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BpBlueTooth::btSrv_GattSetEventMask(unsigned int, unsigned int) */

undefined4 __thiscall
spbt::BpBlueTooth::btSrv_GattSetEventMask(BpBlueTooth *this,uint param_1,uint param_2)

{
  __android_log_print(6,"IBlueTooth","[%s:%d] %s\n","btSrv_GattSetEventMask",0x224,
                      "bt lib interface is underfined.",param_2);
  return 1;
}
