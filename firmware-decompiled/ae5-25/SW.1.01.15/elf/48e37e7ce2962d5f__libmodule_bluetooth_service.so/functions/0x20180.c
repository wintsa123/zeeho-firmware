// 功能：功能未能确认；可见对 __android_log_print、BTPhoneMgr_BTPhone_getVRStatus 的调用。
// 名称：btPhoneMgr_BTPhone_getVRStatus
// 地址：0x20180
// 组件：libmodule_bluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::RG440_BlueTooth::btPhoneMgr_BTPhone_getVRStatus(spbt::_BTAddr*, spbt::BTVrState*) */

void __thiscall
spbt::RG440_BlueTooth::btPhoneMgr_BTPhone_getVRStatus
          (RG440_BlueTooth *this,_BTAddr *param_1,BTVrState *param_2)

{
  __android_log_print(4,"RG440_BlueTooth","[%s:%d] pstBtAddr(%x:%x:%x:%x:%x:%x)\n",
                      "btPhoneMgr_BTPhone_getVRStatus",0x1d9,*param_1,param_1[1],param_1[2],
                      param_1[3],param_1[4],param_1[5]);
  BTPhoneMgr_BTPhone_getVRStatus(param_1,param_2);
  return;
}
