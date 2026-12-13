// 功能：功能未能确认；可见对 __android_log_print、BTPhoneMgr_disallowHfpAudio 的调用。
// 名称：btPhoneMgr_disallowHfpAudio
// 地址：0x200cc
// 组件：libmodule_bluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::RG440_BlueTooth::btPhoneMgr_disallowHfpAudio() */

void spbt::RG440_BlueTooth::btPhoneMgr_disallowHfpAudio(void)

{
  __android_log_print(4,"RG440_BlueTooth","[%s:%d]\n","btPhoneMgr_disallowHfpAudio",0x1be);
  BTPhoneMgr_disallowHfpAudio();
  return;
}
