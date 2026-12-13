// 功能：功能未能确认；可见对 av_frame_free、av_freep 的调用。
// 名称：FUN_00043a94
// 地址：0x43a94
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined4 FUN_00043a94(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x3c);
  av_frame_free(iVar1 + 0x2dbc);
  FUN_00043a84(iVar1 + 0x2dc0);
  av_freep(iVar1 + 0x31c4);
  av_freep(iVar1 + 0x31c8);
  FUN_0004cd9c(param_1);
  return 0;
}
