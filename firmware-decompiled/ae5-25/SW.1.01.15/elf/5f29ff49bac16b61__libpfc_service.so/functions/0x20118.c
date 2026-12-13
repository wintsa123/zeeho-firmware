// 功能：功能未能确认；可见对 __android_log_print 的调用。
// 名称：pfc_audio_select_source
// 地址：0x20118
// 组件：libpfc_service.so
// 反编译器：Ghidra 12.2

/* spplfctrl::PlatformControl::pfc_audio_select_source(spplfctrl::AudioSeatID_e,
   spplfctrl::AudioSourceID_e) */

undefined4 __thiscall
spplfctrl::PlatformControl::pfc_audio_select_source
          (undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  __android_log_print(6,"PlatformControlImpl","[%s:%d] Do not support!\n","pfc_audio_select_source",
                      0x45b,param_2,param_3);
  return 0xffffffff;
}
