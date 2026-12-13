// 功能：功能未能确认；可见对 bw_debug 的调用。
// 名称：BTAudioMgr_SendCmd_setAbsoluteVolume
// 地址：0x37a8c
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4
BTAudioMgr_SendCmd_setAbsoluteVolume
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bw_debug("[IF]\t","%s: bVolumeValue %d","BTAudioMgr_SendCmd_setAbsoluteVolume",param_2,param_4);
  return 1;
}
