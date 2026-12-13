// 功能：功能未能确认；可见对 __android_log_print、BTPhoneMgr_BTPhonebook_cancelReloadPhonebook 的调用。
// 名称：btPhoneMgr_BTPhonebook_cancelReloadPhonebook
// 地址：0x206bc
// 组件：libmodule_bluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::RG440_BlueTooth::btPhoneMgr_BTPhonebook_cancelReloadPhonebook(spbt::_BTAddr*) */

void __thiscall
spbt::RG440_BlueTooth::btPhoneMgr_BTPhonebook_cancelReloadPhonebook
          (RG440_BlueTooth *this,_BTAddr *param_1)

{
  __android_log_print(4,"RG440_BlueTooth","[%s:%d] pstBtAddr(%x:%x:%x:%x:%x:%x)\n",
                      "btPhoneMgr_BTPhonebook_cancelReloadPhonebook",0x285,*param_1,param_1[1],
                      param_1[2],param_1[3],param_1[4],param_1[5]);
  BTPhoneMgr_BTPhonebook_cancelReloadPhonebook(param_1);
  return;
}
