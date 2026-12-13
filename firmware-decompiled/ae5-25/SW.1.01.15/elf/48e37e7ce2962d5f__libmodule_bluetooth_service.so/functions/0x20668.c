// 功能：功能未能确认；可见对 __android_log_print、BTPhoneMgr_BTPhonebook_reloadPhonebookDataDirectly 的调用。
// 名称：btPhoneMgr_BTPhonebook_reloadPhonebookDataDirectly
// 地址：0x20668
// 组件：libmodule_bluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::RG440_BlueTooth::btPhoneMgr_BTPhonebook_reloadPhonebookDataDirectly(spbt::_BTAddr*,
   spbt::BTPhonebookSource) */

void __thiscall
spbt::RG440_BlueTooth::btPhoneMgr_BTPhonebook_reloadPhonebookDataDirectly
          (undefined4 param_1_00,undefined1 *param_1,undefined4 param_3)

{
  __android_log_print(4,"RG440_BlueTooth","[%s:%d] pstBtAddr(%x:%x:%x:%x:%x:%x) eType=%d\n",
                      "btPhoneMgr_BTPhonebook_reloadPhonebookDataDirectly",0x27a,*param_1,param_1[1]
                      ,param_1[2],param_1[3],param_1[4],param_1[5],param_3);
  BTPhoneMgr_BTPhonebook_reloadPhonebookDataDirectly(param_1,param_3);
  return;
}
