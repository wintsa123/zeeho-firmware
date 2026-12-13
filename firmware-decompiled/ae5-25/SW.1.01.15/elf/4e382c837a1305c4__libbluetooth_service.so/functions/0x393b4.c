// 功能：功能未能确认；可见对 __android_log_print 的调用。
// 名称：btAudioMgr_SendCmd_getNowPlayingInfo
// 地址：0x393b4
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BlueTooth::btAudioMgr_SendCmd_getNowPlayingInfo(spbt::_BTAddr*, unsigned int, unsigned int)
    */

undefined4
spbt::BlueTooth::btAudioMgr_SendCmd_getNowPlayingInfo(_BTAddr *param_1,uint param_2,uint param_3)

{
  __android_log_print(6,"BlueToothImpl","[%s:%d] %s\n","btAudioMgr_SendCmd_getNowPlayingInfo",0x6b2,
                      "bt lib interface is underfined.",param_3);
  return 1;
}
