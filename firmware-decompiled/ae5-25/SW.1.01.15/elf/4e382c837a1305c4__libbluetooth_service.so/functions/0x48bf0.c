// 功能：功能未能确认；可见对 __android_log_print 的调用。
// 名称：btPhoneMgr_BTPhonebook_reloadPhonebookDataDirectly
// 地址：0x48bf0
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BpBlueTooth::btPhoneMgr_BTPhonebook_reloadPhonebookDataDirectly(spbt::_BTAddr*,
   spbt::BTPhonebookSource) */

undefined4 __thiscall
spbt::BpBlueTooth::btPhoneMgr_BTPhonebook_reloadPhonebookDataDirectly
          (undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  __android_log_print(6,"IBlueTooth","[%s:%d] %s\n",
                      "btPhoneMgr_BTPhonebook_reloadPhonebookDataDirectly",0x2bf,
                      "bt lib interface is underfined.",param_3);
  return 1;
}
