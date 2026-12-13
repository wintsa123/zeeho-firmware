// 功能：功能未能确认；可见对 __android_log_print、BleGattMgr_WriteData 的调用。
// 名称：bleGattMgr_WriteData
// 地址：0x2134c
// 组件：libmodule_bluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::RG440_BlueTooth::bleGattMgr_WriteData(unsigned int, unsigned short, int, unsigned int,
   unsigned char*, unsigned short) */

void spbt::RG440_BlueTooth::bleGattMgr_WriteData
               (uint param_1,ushort param_2,int param_3,uint param_4,uchar *param_5,ushort param_6)

{
  __android_log_print(4,"RG440_BlueTooth","[%s:%d] \n","bleGattMgr_WriteData",0x444,param_2,param_3)
  ;
  BleGattMgr_WriteData(param_2,param_3,param_4,param_5);
  return;
}
