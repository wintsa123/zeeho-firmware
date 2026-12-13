// 功能：功能未能确认；可见对 __assert_fail、WebRtcSpl_MemSetW16 的调用。
// 名称：InitializeHandle
// 地址：0x3a1d6
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::HighPassFilterImpl::InitializeHandle(void*) const */

undefined4 __thiscall
webrtc::HighPassFilterImpl::InitializeHandle(HighPassFilterImpl *this,void *param_1)

{
  int iVar1;
  undefined *puVar2;

  iVar1 = (**(code **)(**(int **)(this + 0x20) + 0x1c))();
  if (param_1 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("hpf != NULL","src/modules/audio_processing/high_pass_filter_impl.cc",0x25,
                  "int webrtc::{anonymous}::InitializeFilter(webrtc::{anonymous}::FilterState*, int)"
                 );
  }
  if (iVar1 == 8000) {
    puVar2 = &DAT_00048630;
  }
  else {
    puVar2 = &DAT_0004863a;
  }
  *(undefined **)((int)param_1 + 0xc) = puVar2;
  WebRtcSpl_MemSetW16((int)param_1 + 8,0,2);
  WebRtcSpl_MemSetW16(param_1,0,4);
  return 0;
}
