// 功能：功能未能确认；可见对 __android_log_print 的调用。
// 名称：btAudioMgr_SendCmd_doPlayMedia
// 地址：0x48560
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BpBlueTooth::btAudioMgr_SendCmd_doPlayMedia(spbt::_BTAddr*, spbt::BTScopeType, unsigned
   int, unsigned int, unsigned short) */

undefined4
spbt::BpBlueTooth::btAudioMgr_SendCmd_doPlayMedia
          (undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  __android_log_print(6,"IBlueTooth","[%s:%d] %s\n","btAudioMgr_SendCmd_doPlayMedia",0x32e,
                      "bt lib interface is underfined.",param_3);
  return 1;
}
