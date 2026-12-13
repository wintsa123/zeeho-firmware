// 功能：功能未能确认；可见对 __android_log_print、BTPhoneMgr_clearRingtone 的调用。
// 名称：btPhoneMgr_clearRingtone
// 地址：0x200fc
// 组件：libmodule_bluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::RG440_BlueTooth::btPhoneMgr_clearRingtone() */

void spbt::RG440_BlueTooth::btPhoneMgr_clearRingtone(void)

{
  __android_log_print(4,"RG440_BlueTooth","[%s:%d]\n","btPhoneMgr_clearRingtone",0x1c6);
  BTPhoneMgr_clearRingtone();
  return;
}
