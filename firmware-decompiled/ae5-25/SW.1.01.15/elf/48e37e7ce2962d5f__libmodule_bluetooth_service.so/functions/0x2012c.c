// 功能：功能未能确认；可见对 __android_log_print、BTPhoneMgr_BTPhone_getScoSamplingRate 的调用。
// 名称：btPhoneMgr_BTPhone_getScoSamplingRate
// 地址：0x2012c
// 组件：libmodule_bluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::RG440_BlueTooth::btPhoneMgr_BTPhone_getScoSamplingRate(spbt::_BTAddr*,
   spbt::BTScoSampleRate*) */

void __thiscall
spbt::RG440_BlueTooth::btPhoneMgr_BTPhone_getScoSamplingRate
          (RG440_BlueTooth *this,_BTAddr *param_1,BTScoSampleRate *param_2)

{
  __android_log_print(4,"RG440_BlueTooth","[%s:%d] pstBtAddr(%x:%x:%x:%x:%x:%x)\n",
                      "btPhoneMgr_BTPhone_getScoSamplingRate",0x1cf,*param_1,param_1[1],param_1[2],
                      param_1[3],param_1[4],param_1[5]);
  BTPhoneMgr_BTPhone_getScoSamplingRate(param_1,param_2);
  return;
}
