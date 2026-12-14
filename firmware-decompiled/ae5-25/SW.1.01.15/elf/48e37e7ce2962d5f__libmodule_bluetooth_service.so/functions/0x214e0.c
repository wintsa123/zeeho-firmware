// 功能：实现 bleGattMgr_SetAdvertiseData：设置、写入或发送数据；调用 spbt::RG440_BlueTooth::bleGattMgr_SetAdvertiseData、__android_log_print、BleGattMgr_SetAdvertiseData，使用字符串 "RG440_BlueTooth"，返回处理结果。
// 名称：bleGattMgr_SetAdvertiseData
// 地址：0x214e0
// 组件：libmodule_bluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::RG440_BlueTooth::bleGattMgr_SetAdvertiseData(unsigned int, unsigned int, unsigned char*,
   unsigned char, unsigned char*, unsigned char) */

void spbt::RG440_BlueTooth::bleGattMgr_SetAdvertiseData
               (uint param_1,uint param_2,uchar *param_3,uchar param_4,uchar *param_5,uchar param_6)

{
  __android_log_print(4,"RG440_BlueTooth","[%s:%d] \n","bleGattMgr_SetAdvertiseData",0x474,param_2,
                      param_3);
  BleGattMgr_SetAdvertiseData(param_2,param_3,param_4,(uint)param_5 & 0xff);
  return;
}
