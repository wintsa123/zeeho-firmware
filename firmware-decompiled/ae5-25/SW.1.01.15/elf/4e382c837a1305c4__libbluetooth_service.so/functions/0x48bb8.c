// 功能：功能未能确认；可见对 __android_log_print 的调用。
// 名称：btPhoneMgr_BTPhonebook_cancelReloadPhonebook
// 地址：0x48bb8
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BpBlueTooth::btPhoneMgr_BTPhonebook_cancelReloadPhonebook(spbt::_BTAddr*) */

undefined4 spbt::BpBlueTooth::btPhoneMgr_BTPhonebook_cancelReloadPhonebook(_BTAddr *param_1)

{
  __android_log_print(6,"IBlueTooth","[%s:%d] %s\n","btPhoneMgr_BTPhonebook_cancelReloadPhonebook",
                      0x2c2,"bt lib interface is underfined.");
  return 1;
}
