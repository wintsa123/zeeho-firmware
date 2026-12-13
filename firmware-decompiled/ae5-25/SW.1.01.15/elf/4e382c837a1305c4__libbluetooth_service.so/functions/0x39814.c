// 功能：功能未能确认；可见对 __android_log_print 的调用。
// 名称：bleGattMgr_Disconnect
// 地址：0x39814
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BlueTooth::bleGattMgr_Disconnect(unsigned int, spbt::_BTAddr*, unsigned int) */

undefined4 spbt::BlueTooth::bleGattMgr_Disconnect(uint param_1,_BTAddr *param_2,uint param_3)

{
  __android_log_print(6,"BlueToothImpl","[%s:%d] %s\n","bleGattMgr_Disconnect",0x72f,
                      "bt lib interface is underfined.",param_3);
  return 1;
}
