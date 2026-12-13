// 功能：功能未能确认；可见对 __android_log_print、BTAudioMgr_getA2dpSampleRate 的调用。
// 名称：btAudioMgr_getA2dpSampleRate
// 地址：0x20814
// 组件：libmodule_bluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::RG440_BlueTooth::btAudioMgr_getA2dpSampleRate(spbt::_BTAddr*, spbt::BTAudioSampleRate*) */

void __thiscall
spbt::RG440_BlueTooth::btAudioMgr_getA2dpSampleRate
          (RG440_BlueTooth *this,_BTAddr *param_1,BTAudioSampleRate *param_2)

{
  __android_log_print(4,"RG440_BlueTooth","[%s:%d] pstBtAddr(%x:%x:%x:%x:%x:%x)\n",
                      "btAudioMgr_getA2dpSampleRate",0x2b4,*param_1,param_1[1],param_1[2],param_1[3]
                      ,param_1[4],param_1[5]);
  BTAudioMgr_getA2dpSampleRate(param_1,param_2);
  return;
}
