// 功能：实现 bleGattMgr_SetAdvertiseParam：设置、写入或发送数据；调用 spbt::RG440_BlueTooth::bleGattMgr_SetAdvertiseParam、__android_log_print、BleGattMgr_SetAdvertiseParam，使用字符串 "RG440_BlueTooth"，返回处理结果。
// 名称：bleGattMgr_SetAdvertiseParam
// 地址：0x21530
// 组件：libmodule_bluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::RG440_BlueTooth::bleGattMgr_SetAdvertiseParam(unsigned int, unsigned short, unsigned short)
    */

void __thiscall
spbt::RG440_BlueTooth::bleGattMgr_SetAdvertiseParam
          (RG440_BlueTooth *this,uint param_1,ushort param_2,ushort param_3)

{
  __android_log_print(4,"RG440_BlueTooth","[%s:%d] \n","bleGattMgr_SetAdvertiseParam",0x47c,param_1)
  ;
  BleGattMgr_SetAdvertiseParam(param_1,param_2,param_3);
  return;
}
