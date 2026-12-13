// 功能：功能未能确认；可见对 __android_log_print、BTAudioMgr_getAudioStatus 的调用。
// 名称：btAudioMgr_getAudioStatus
// 地址：0x2076c
// 组件：libmodule_bluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::RG440_BlueTooth::btAudioMgr_getAudioStatus(spbt::_BTAddr*, spbt::BTAudioStatus*) */

void __thiscall
spbt::RG440_BlueTooth::btAudioMgr_getAudioStatus
          (RG440_BlueTooth *this,_BTAddr *param_1,BTAudioStatus *param_2)

{
  __android_log_print(4,"RG440_BlueTooth","[%s:%d] pstBtAddr(%x:%x:%x:%x:%x:%x)\n",
                      "btAudioMgr_getAudioStatus",0x2a0,*param_1,param_1[1],param_1[2],param_1[3],
                      param_1[4],param_1[5]);
  BTAudioMgr_getAudioStatus(param_1,param_2);
  return;
}
