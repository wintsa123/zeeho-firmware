// 功能：实现 btSrv_GattWriteData：设置、写入或发送数据；调用 spbt::BpBlueTooth::btSrv_GattWriteData、__android_log_print，使用字符串 "IBlueTooth"，返回处理结果。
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
