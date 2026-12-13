// 功能：功能未能确认；可见对 av_frame_free、av_freep 的调用。
// 名称：FUN_000451d0
// 地址：0x451d0
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined4 FUN_000451d0(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x3c);
  FUN_002c2df4(param_1,iVar1 + 0x18);
  av_frame_free(iVar1 + 0x18);
  FUN_002c2df4(param_1,iVar1 + 0x24);
  av_frame_free(iVar1 + 0x24);
  FUN_002c2df4(param_1,iVar1 + 0x30);
  av_frame_free(iVar1 + 0x30);
  av_freep(iVar1 + 0x49c);
  *(undefined4 *)(iVar1 + 0x4a0) = 0;
  av_freep(iVar1 + 0x48c);
  *(undefined4 *)(iVar1 + 0x490) = 0;
  av_freep(iVar1 + 0x494);
  *(undefined4 *)(iVar1 + 0x498) = 0;
  return 0;
}
