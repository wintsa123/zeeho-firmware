// 功能：功能未能确认；可见对 __android_log_print、BTPhoneMgr_allowHfpAudio 的调用。
// 名称：btPhoneMgr_allowHfpAudio
// 地址：0x2009c
// 组件：libmodule_bluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::RG440_BlueTooth::btPhoneMgr_allowHfpAudio() */

void spbt::RG440_BlueTooth::btPhoneMgr_allowHfpAudio(void)

{
  __android_log_print(4,"RG440_BlueTooth","[%s:%d]\n","btPhoneMgr_allowHfpAudio",0x1b6);
  BTPhoneMgr_allowHfpAudio();
  return;
}
