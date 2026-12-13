// 功能：功能未能确认；可见对 __android_log_print 的调用。
// 名称：btAudioMgr_SendCmd_doFolderUp
// 地址：0x2d768
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* spbt::BpBlueTooth::btAudioMgr_SendCmd_doFolderUp(spbt::_BTAddr*, unsigned short) */

undefined4 __thiscall
spbt::BpBlueTooth::btAudioMgr_SendCmd_doFolderUp(BpBlueTooth *this,_BTAddr *param_1,ushort param_2)

{
  __android_log_print(6,"SPBlueTooth","[%s:%d] %s\n","btAudioMgr_SendCmd_doFolderUp",0x326,
                      "bt lib interface is underfined.",param_2);
  return 1;
}
