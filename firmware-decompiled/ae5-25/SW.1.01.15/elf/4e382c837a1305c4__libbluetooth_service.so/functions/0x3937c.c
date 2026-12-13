// 功能：功能未能确认；可见对 __android_log_print 的调用。
// 名称：btAudioMgr_SendCmd_doSearchSong
// 地址：0x3937c
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BlueTooth::btAudioMgr_SendCmd_doSearchSong(spbt::_BTAddr*, char*, unsigned short) */

undefined4
spbt::BlueTooth::btAudioMgr_SendCmd_doSearchSong(_BTAddr *param_1,char *param_2,ushort param_3)

{
  __android_log_print(6,"BlueToothImpl","[%s:%d] %s\n","btAudioMgr_SendCmd_doSearchSong",0x6af,
                      "bt lib interface is underfined.",param_3);
  return 1;
}
