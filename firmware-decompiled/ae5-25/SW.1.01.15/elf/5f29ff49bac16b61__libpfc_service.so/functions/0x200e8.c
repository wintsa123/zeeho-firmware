// 功能：功能未能确认；可见对 __android_log_print 的调用。
// 名称：pfc_audio_set_mic
// 地址：0x200e8
// 组件：libpfc_service.so
// 反编译器：Ghidra 12.2

/* spplfctrl::PlatformControl::pfc_audio_set_mic(float) */

undefined4 spplfctrl::PlatformControl::pfc_audio_set_mic(float param_1)

{
  __android_log_print(6,"PlatformControlImpl","[%s:%d] Do not support!\n","pfc_audio_set_mic",0x455)
  ;
  return 0xffffffff;
}
