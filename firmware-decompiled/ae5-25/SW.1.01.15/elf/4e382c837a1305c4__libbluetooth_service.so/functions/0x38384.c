// 功能：功能未能确认；可见对 __android_log_print 的调用。
// 名称：btSrv_GattaddPrimaryService
// 地址：0x38384
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BlueTooth::btSrv_GattaddPrimaryService(unsigned int, unsigned char*, int) */

undefined4 spbt::BlueTooth::btSrv_GattaddPrimaryService(uint param_1,uchar *param_2,int param_3)

{
  __android_log_print(6,"BlueToothImpl","[%s:%d] %s\n","btSrv_GattaddPrimaryService",0x47b,
                      "bt lib interface is underfined.",param_3);
  return 1;
}
