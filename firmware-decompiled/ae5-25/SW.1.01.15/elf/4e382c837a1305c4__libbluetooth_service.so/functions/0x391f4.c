// 功能：功能未能确认；可见对 __android_log_print 的调用。
// 名称：btAudioMgr_SendCmd_getPlayerInfo
// 地址：0x391f4
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BlueTooth::btAudioMgr_SendCmd_getPlayerInfo(spbt::_BTAddr*, unsigned int, unsigned int) */

undefined4
spbt::BlueTooth::btAudioMgr_SendCmd_getPlayerInfo(_BTAddr *param_1,uint param_2,uint param_3)

{
  __android_log_print(6,"BlueToothImpl","[%s:%d] %s\n","btAudioMgr_SendCmd_getPlayerInfo",0x69a,
                      "bt lib interface is underfined.",param_3);
  return 1;
}
