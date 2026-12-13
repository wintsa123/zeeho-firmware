// 功能：功能未能确认；可见对 __android_log_print 的调用。
// 名称：btSrv_GattunregGattUuid
// 地址：0x3834c
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BlueTooth::btSrv_GattunregGattUuid(unsigned int) */

undefined4 spbt::BlueTooth::btSrv_GattunregGattUuid(uint param_1)

{
  __android_log_print(6,"BlueToothImpl","[%s:%d] %s\n","btSrv_GattunregGattUuid",0x478,
                      "bt lib interface is underfined.");
  return 1;
}
