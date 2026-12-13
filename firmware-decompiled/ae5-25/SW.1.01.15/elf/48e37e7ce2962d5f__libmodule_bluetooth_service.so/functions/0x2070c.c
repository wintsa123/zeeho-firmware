// 功能：功能未能确认；可见对 __android_log_print、BTAudioMgr_allowAudioIn 的调用。
// 名称：btAudioMgr_allowAudioIn
// 地址：0x2070c
// 组件：libmodule_bluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::RG440_BlueTooth::btAudioMgr_allowAudioIn() */

void spbt::RG440_BlueTooth::btAudioMgr_allowAudioIn(void)

{
  __android_log_print(4,"RG440_BlueTooth","[%s:%d] \n","btAudioMgr_allowAudioIn",0x290);
  BTAudioMgr_allowAudioIn();
  return;
}
