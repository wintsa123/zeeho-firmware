// 功能：功能未能确认；可见对 __android_log_print 的调用。
// 名称：btAudioMgr_SendCmd_sendAvrcpPassThroughCommand
// 地址：0x2d960
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* spbt::BpBlueTooth::btAudioMgr_SendCmd_sendAvrcpPassThroughCommand(spbt::_BTAddr*,
   spbt::BTPassThroughCommand, spbt::BTPassThroughCommandStatus) */

undefined4
spbt::BpBlueTooth::btAudioMgr_SendCmd_sendAvrcpPassThroughCommand
          (undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  __android_log_print(6,"SPBlueTooth","[%s:%d] %s\n",
                      "btAudioMgr_SendCmd_sendAvrcpPassThroughCommand",0x30c,
                      "bt lib interface is underfined.",param_3);
  return 1;
}
