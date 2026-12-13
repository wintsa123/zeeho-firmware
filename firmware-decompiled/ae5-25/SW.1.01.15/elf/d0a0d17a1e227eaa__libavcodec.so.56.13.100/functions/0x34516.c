// 功能：功能未能确认；可见对 av_freep 的调用。
// 名称：FUN_00034516
// 地址：0x34516
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined4 FUN_00034516(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x3c);
  FUN_000344e8(iVar1);
  av_freep(iVar1 + 0x4ac);
  av_freep(iVar1 + 0x4b0);
  av_freep(iVar1 + 0x498);
  av_freep(iVar1 + 0x49c);
  av_freep(iVar1 + 0x4b4);
  av_freep(iVar1 + 0x488);
  return 0;
}
