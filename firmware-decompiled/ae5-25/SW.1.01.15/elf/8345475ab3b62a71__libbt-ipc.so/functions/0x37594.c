// 功能：功能未能确认；可见对 bw_debug 的调用。
// 名称：BTAudioMgr_isDeviceAudioOccupied
// 地址：0x37594
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4
BTAudioMgr_isDeviceAudioOccupied
          (undefined4 param_1,undefined1 *param_2,undefined4 param_3,undefined4 param_4)

{
  bw_debug("[IF]\t","%s aud_occupied %d","BTAudioMgr_isDeviceAudioOccupied",DAT_000fc5dc,param_4);
  *param_2 = DAT_000fc5dc;
  return 0;
}
