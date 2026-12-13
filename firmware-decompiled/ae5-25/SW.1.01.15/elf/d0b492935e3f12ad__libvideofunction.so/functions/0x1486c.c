// 功能：功能未能确认；可见对 hwmem_cache_clean、PE_ES_GetInitialInfo 的调用。
// 名称：getInitialInfo
// 地址：0x1486c
// 组件：libvideofunction.so
// 反编译器：Ghidra 12.2

/* video::VideoDecoder::getInitialInfo(video::InputStreamInfo_s*, video::InitialInfo_s*) */

void __thiscall
video::VideoDecoder::getInitialInfo
          (VideoDecoder *this,InputStreamInfo_s *param_1,InitialInfo_s *param_2)

{
  if ((*(int *)(this + 8) != 0) && (*(int *)param_1 == 0)) {
    hwmem_cache_clean(*(void **)(*(int *)(this + 8) + 4),*(uint *)(param_1 + 4));
  }
  PE_ES_GetInitialInfo(*(undefined4 *)(this + 4),param_1,param_2);
  return;
}
