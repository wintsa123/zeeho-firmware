// 功能：功能未能确认；可见对 __android_log_print 的调用。
// 名称：btAudioMgr_SendCmd_setCurrentPlayer
// 地址：0x3922c
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BlueTooth::btAudioMgr_SendCmd_setCurrentPlayer(spbt::_BTAddr*, unsigned short) */

undefined4 __thiscall
spbt::BlueTooth::btAudioMgr_SendCmd_setCurrentPlayer
          (BlueTooth *this,_BTAddr *param_1,ushort param_2)

{
  __android_log_print(6,"BlueToothImpl","[%s:%d] %s\n","btAudioMgr_SendCmd_setCurrentPlayer",0x69d,
                      "bt lib interface is underfined.",param_2);
  return 1;
}
