// 功能：功能未能确认；可见对 av_frame_free、av_freep 的调用。
// 名称：FUN_0003a6ac
// 地址：0x3a6ac
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined4 FUN_0003a6ac(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x3c);
  av_frame_free(iVar1);
  av_freep(iVar1 + 8);
  av_freep(iVar1 + 0xc);
  av_freep(iVar1 + 0x10);
  return 0;
}
