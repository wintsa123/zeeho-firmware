// 功能：功能未能确认；可见对 av_freep、av_frame_unref 的调用。
// 名称：FUN_0004a50e
// 地址：0x4a50e
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined4 FUN_0004a50e(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x3c);
  FUN_0004a4d8(*(undefined4 *)(&DAT_00089778 + iVar1));
  FUN_0004a4d8(*(undefined4 *)(&DAT_0008977c + iVar1));
  FUN_0004a4d8(*(undefined4 *)(&DAT_00089780 + iVar1));
  av_freep(&DAT_00089778 + iVar1);
  av_freep(&DAT_0008977c + iVar1);
  av_freep(&DAT_00089780 + iVar1);
  av_frame_unref(iVar1 + 0x610);
  FUN_00034d64(iVar1);
  av_freep(&UNK_00089798 + iVar1);
  *(undefined4 *)(&DAT_0008979c + iVar1) = 0;
  av_freep(&DAT_00089624 + iVar1);
  return 0;
}
