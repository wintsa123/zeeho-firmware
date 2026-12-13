// 功能：功能未能确认；可见对 __android_log_print 的调用。
// 名称：btPhoneMgr_pbap_test_init
// 地址：0x48b48
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BpBlueTooth::btPhoneMgr_pbap_test_init() */

undefined4 spbt::BpBlueTooth::btPhoneMgr_pbap_test_init(void)

{
  __android_log_print(6,"IBlueTooth","[%s:%d] %s\n","btPhoneMgr_pbap_test_init",0x2c7,
                      "bt lib interface is underfined.");
  return 1;
}
