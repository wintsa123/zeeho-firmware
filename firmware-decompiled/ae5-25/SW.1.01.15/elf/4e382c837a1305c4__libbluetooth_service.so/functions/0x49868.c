// 功能：功能未能确认；可见对 __android_log_print 的调用。
// 名称：btSrv_GattregGattUuid
// 地址：0x49868
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BpBlueTooth::btSrv_GattregGattUuid(unsigned char, unsigned char*, int) */

undefined4 spbt::BpBlueTooth::btSrv_GattregGattUuid(uchar param_1,uchar *param_2,int param_3)

{
  __android_log_print(6,"IBlueTooth","[%s:%d] %s\n","btSrv_GattregGattUuid",0x20c,
                      "bt lib interface is underfined.",param_3);
  return 1;
}
