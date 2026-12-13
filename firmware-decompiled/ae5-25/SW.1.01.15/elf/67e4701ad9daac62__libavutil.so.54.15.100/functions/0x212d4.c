// 功能：功能未能确认；可见对 av_frame_alloc、av_frame_ref 的调用。
// 名称：av_frame_clone
// 地址：0x212d4
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

int av_frame_clone(undefined4 param_1)

{
  int iVar1;
  int local_c;

  local_c = av_frame_alloc();
  if ((local_c != 0) && (iVar1 = av_frame_ref(local_c,param_1), iVar1 < 0)) {
    av_frame_free(&local_c);
  }
  return local_c;
}
