// 功能：功能未能确认；可见对 __android_log_print 的调用。
// 名称：btPhoneMgr_BTPhonebook_loadHistoryLogData
// 地址：0x48c28
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BpBlueTooth::btPhoneMgr_BTPhonebook_loadHistoryLogData(spbt::_BTAddr*,
   spbt::BTPhoneHistoryState, int, int, spbt::BTPhoneHistoryRecord*) */

undefined4
spbt::BpBlueTooth::btPhoneMgr_BTPhonebook_loadHistoryLogData
          (undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  __android_log_print(6,"IBlueTooth","[%s:%d] %s\n","btPhoneMgr_BTPhonebook_loadHistoryLogData",700,
                      "bt lib interface is underfined.",param_3);
  return 1;
}
