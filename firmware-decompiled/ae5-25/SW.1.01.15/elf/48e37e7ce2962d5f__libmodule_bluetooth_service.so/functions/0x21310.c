// 功能：实现 bleGattMgr_getConnectionState：查询、读取或获取所需数据；调用 spbt::RG440_BlueTooth::bleGattMgr_getConnectionState、__android_log_print、BleGattMgr_getConnectionState，使用字符串 "RG440_BlueTooth"，返回处理结果。
// 名称：bleGattMgr_getConnectionState
// 地址：0x21310
// 组件：libmodule_bluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::RG440_BlueTooth::bleGattMgr_getConnectionState(unsigned int, spbt::_BTAddr*,
   spbt::BLEGattConnectState*) */

void __thiscall
spbt::RG440_BlueTooth::bleGattMgr_getConnectionState
          (RG440_BlueTooth *this,uint param_1,_BTAddr *param_2,BLEGattConnectState *param_3)

{
  __android_log_print(4,"RG440_BlueTooth","[%s:%d] \n","bleGattMgr_getConnectionState",0x43c,param_1
                     );
  BleGattMgr_getConnectionState(param_1,param_2,param_3);
  return;
}
