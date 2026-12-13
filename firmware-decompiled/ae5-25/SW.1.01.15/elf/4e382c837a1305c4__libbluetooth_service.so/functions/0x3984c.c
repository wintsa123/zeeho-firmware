// 功能：功能未能确认；可见对 __android_log_print 的调用。
// 名称：bleGattMgr_getConnectionState
// 地址：0x3984c
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BlueTooth::bleGattMgr_getConnectionState(unsigned int, spbt::_BTAddr*,
   spbt::BLEGattConnectState*) */

undefined4
spbt::BlueTooth::bleGattMgr_getConnectionState
          (uint param_1,_BTAddr *param_2,BLEGattConnectState *param_3)

{
  __android_log_print(6,"BlueToothImpl","[%s:%d] %s\n","bleGattMgr_getConnectionState",0x732,
                      "bt lib interface is underfined.",param_3);
  return 1;
}
