// 功能：功能未能确认；可见对 __android_log_print 的调用。
// 名称：PFC_Audio_Select_Source
// 地址：0x159ac
// 组件：libsppfc.so
// 反编译器：Ghidra 12.2

/* spplfctrl::SPPlatformControlImpl::PFC_Audio_Select_Source(spplfctrl::AudioSeatID_e,
   spplfctrl::AudioSourceID_e) */

undefined4 __thiscall
spplfctrl::SPPlatformControlImpl::PFC_Audio_Select_Source
          (undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  __android_log_print(5,"SPPlatformControl","[%s:%d] Unsupport!\n","PFC_Audio_Select_Source",0x1db,
                      param_2,param_3);
  return 0xffffffff;
}
