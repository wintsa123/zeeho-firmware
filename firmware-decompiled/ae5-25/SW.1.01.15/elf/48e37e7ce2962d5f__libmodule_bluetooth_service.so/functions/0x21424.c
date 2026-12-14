// 功能：实现 bleGattMgr_addDescripService：设置、写入或发送数据；调用 spbt::RG440_BlueTooth::bleGattMgr_addDescripService、__android_log_print、BleGattMgr_addDescripService，使用字符串 "RG440_BlueTooth"，返回处理结果。
// 名称：bleGattMgr_addDescripService
// 地址：0x21424
// 组件：libmodule_bluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::RG440_BlueTooth::bleGattMgr_addDescripService(unsigned int, unsigned char*, int, unsigned
   char, unsigned char*, unsigned short) */

void spbt::RG440_BlueTooth::bleGattMgr_addDescripService
               (uint param_1,uchar *param_2,int param_3,uchar param_4,uchar *param_5,ushort param_6)

{
  __android_log_print(4,"RG440_BlueTooth","[%s:%d] \n","bleGattMgr_addDescripService",0x45c,param_2,
                      param_3);
  BleGattMgr_addDescripService(param_2,param_3,param_4,(uint)param_5 & 0xff);
  return;
}
