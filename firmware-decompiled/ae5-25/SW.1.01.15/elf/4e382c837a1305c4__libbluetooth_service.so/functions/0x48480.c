// 功能：功能未能确认；可见对 __android_log_print 的调用。
// 名称：btAudioMgr_SendCmd_setAbsoluteVolume
// 地址：0x48480
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BpBlueTooth::btAudioMgr_SendCmd_setAbsoluteVolume(spbt::_BTAddr*, unsigned char) */

undefined4 __thiscall
spbt::BpBlueTooth::btAudioMgr_SendCmd_setAbsoluteVolume
          (BpBlueTooth *this,_BTAddr *param_1,uchar param_2)

{
  __android_log_print(6,"IBlueTooth","[%s:%d] %s\n","btAudioMgr_SendCmd_setAbsoluteVolume",0x339,
                      "bt lib interface is underfined.",param_2);
  return 1;
}
