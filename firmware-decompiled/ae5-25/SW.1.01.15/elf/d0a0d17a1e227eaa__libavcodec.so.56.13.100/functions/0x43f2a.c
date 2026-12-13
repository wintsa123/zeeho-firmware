// 功能：功能未能确认；可见对 av_frame_free、av_freep 的调用。
// 名称：FUN_00043f2a
// 地址：0x43f2a
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined4 FUN_00043f2a(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x3c);
  av_frame_free(iVar1);
  av_freep(iVar1 + 0x568);
  av_freep(iVar1 + 0x56c);
  av_freep(iVar1 + 0x570);
  FUN_00043ef4(iVar1);
  return 0;
}
