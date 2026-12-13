// 功能：功能未能确认；可见对 __android_log_print 的调用。
// 名称：btSrv_GattWriteData
// 地址：0x49718
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BpBlueTooth::btSrv_GattWriteData(unsigned int, unsigned short, int, unsigned int, unsigned
   char*, unsigned short) */

undefined4
spbt::BpBlueTooth::btSrv_GattWriteData
          (uint param_1,ushort param_2,int param_3,uint param_4,uchar *param_5,ushort param_6)

{
  __android_log_print(6,"IBlueTooth","[%s:%d] %s\n","btSrv_GattWriteData",0x21e,
                      "bt lib interface is underfined.",param_3);
  return 1;
}
