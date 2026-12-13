// 功能：功能未能确认；可见对 av_frame_free 的调用。
// 名称：FUN_0003c1cc
// 地址：0x3c1cc
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined4 FUN_0003c1cc(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x3c);
  FUN_0003bd54(iVar1 + 0x1264);
  if (*(int *)(iVar1 + 0x12bc) != 0) {
    FUN_0009fdb4(iVar1 + 0x12b8);
  }
  av_frame_free(iVar1 + 0x1330);
  return 0;
}
