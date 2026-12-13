// 功能：功能未能确认；可见对 __android_log_print 的调用。
// 名称：btPhoneMgr_pbap_test_getPhoneBook
// 地址：0x2dbc8
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* spbt::BpBlueTooth::btPhoneMgr_pbap_test_getPhoneBook() */

undefined4 spbt::BpBlueTooth::btPhoneMgr_pbap_test_getPhoneBook(void)

{
  __android_log_print(6,"SPBlueTooth","[%s:%d] %s\n","btPhoneMgr_pbap_test_getPhoneBook",0x2d3,
                      "bt lib interface is underfined.");
  return 1;
}
