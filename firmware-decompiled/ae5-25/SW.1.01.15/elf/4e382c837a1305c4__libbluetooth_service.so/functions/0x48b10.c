// 功能：功能未能确认；可见对 __android_log_print 的调用。
// 名称：btPhoneMgr_pbap_test_deinit
// 地址：0x48b10
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BpBlueTooth::btPhoneMgr_pbap_test_deinit() */

undefined4 spbt::BpBlueTooth::btPhoneMgr_pbap_test_deinit(void)

{
  __android_log_print(6,"IBlueTooth","[%s:%d] %s\n","btPhoneMgr_pbap_test_deinit",0x2ca,
                      "bt lib interface is underfined.");
  return 1;
}
