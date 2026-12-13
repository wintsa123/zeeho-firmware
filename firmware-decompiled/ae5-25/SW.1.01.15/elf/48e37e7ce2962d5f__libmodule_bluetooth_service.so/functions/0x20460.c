// 功能：功能未能确认；可见对 __android_log_print、BTPhoneMgr_BTPhone_toggleHandsfree 的调用。
// 名称：btPhoneMgr_BTPhone_toggleHandsfree
// 地址：0x20460
// 组件：libmodule_bluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::RG440_BlueTooth::btPhoneMgr_BTPhone_toggleHandsfree(spbt::_BTAddr*) */

void __thiscall
spbt::RG440_BlueTooth::btPhoneMgr_BTPhone_toggleHandsfree(RG440_BlueTooth *this,_BTAddr *param_1)

{
  __android_log_print(4,"RG440_BlueTooth","[%s:%d] pstBtAddr(%x:%x:%x:%x:%x:%x)\n",
                      "btPhoneMgr_BTPhone_toggleHandsfree",0x235,*param_1,param_1[1],param_1[2],
                      param_1[3],param_1[4],param_1[5]);
  BTPhoneMgr_BTPhone_toggleHandsfree(param_1);
  return;
}
