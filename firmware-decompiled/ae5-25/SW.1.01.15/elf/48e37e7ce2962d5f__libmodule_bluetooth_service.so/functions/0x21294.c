// 功能：实现 bleGattMgr_Connect：初始化、分配或创建对象并建立所需关联；调用 spbt::RG440_BlueTooth::bleGattMgr_Connect、__android_log_print、BleGattMgr_Connect，使用字符串 "RG440_BlueTooth"，返回处理结果。
// 名称：bleGattMgr_Connect
// 地址：0x21294
// 组件：libmodule_bluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::RG440_BlueTooth::bleGattMgr_Connect(unsigned int, spbt::_BTAddr*, unsigned int, unsigned
   int) */

void __thiscall
spbt::RG440_BlueTooth::bleGattMgr_Connect
          (RG440_BlueTooth *this,uint param_1,_BTAddr *param_2,uint param_3,uint param_4)

{
  __android_log_print(4,"RG440_BlueTooth","[%s:%d] \n","bleGattMgr_Connect",0x42c,param_1,param_2);
  BleGattMgr_Connect(param_1,param_2,param_3,param_4);
  return;
}
