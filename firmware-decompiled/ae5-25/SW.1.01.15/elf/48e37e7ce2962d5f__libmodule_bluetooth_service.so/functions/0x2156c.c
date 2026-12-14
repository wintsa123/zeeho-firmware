// 功能：实现 bleGattMgr_SetAdvertiseStart：初始化、分配或创建对象并建立所需关联；调用 spbt::RG440_BlueTooth::bleGattMgr_SetAdvertiseStart、__android_log_print、BleGattMgr_SetAdvertiseStart，使用字符串 "RG440_BlueTooth"，返回处理结果。
// 名称：bleGattMgr_SetAdvertiseStart
// 地址：0x2156c
// 组件：libmodule_bluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::RG440_BlueTooth::bleGattMgr_SetAdvertiseStart(unsigned int, unsigned int, unsigned char*,
   unsigned char, unsigned char*, unsigned char) */

void spbt::RG440_BlueTooth::bleGattMgr_SetAdvertiseStart
               (uint param_1,uint param_2,uchar *param_3,uchar param_4,uchar *param_5,uchar param_6)

{
  __android_log_print(4,"RG440_BlueTooth","[%s:%d] \n","bleGattMgr_SetAdvertiseStart",0x484,param_2,
                      param_3);
  BleGattMgr_SetAdvertiseStart(param_2,param_3,param_4,(uint)param_5 & 0xff);
  return;
}
