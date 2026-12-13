// 功能：功能未能确认；可见对 __android_log_print 的调用。
// 名称：btAudioMgr_SendCmd_setAbsoluteVolume
// 地址：0x393ec
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BlueTooth::btAudioMgr_SendCmd_setAbsoluteVolume(spbt::_BTAddr*, unsigned char) */

undefined4 __thiscall
spbt::BlueTooth::btAudioMgr_SendCmd_setAbsoluteVolume
          (BlueTooth *this,_BTAddr *param_1,uchar param_2)

{
  __android_log_print(6,"BlueToothImpl","[%s:%d] %s\n","btAudioMgr_SendCmd_setAbsoluteVolume",0x6b5,
                      "bt lib interface is underfined.",param_2);
  return 1;
}
