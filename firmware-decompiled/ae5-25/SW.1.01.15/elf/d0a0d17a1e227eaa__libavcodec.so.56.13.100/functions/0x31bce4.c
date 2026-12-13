// 功能：功能未能确认；可见对 av_freep 的调用。
// 名称：FUN_0031bce4
// 地址：0x31bce4
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0031bce4(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r1;
  undefined4 extraout_r2;
  int iVar1;
  bool bVar2;

  FUN_0031bca8();
  iVar1 = *(int *)(param_1 + 0x14) + -1;
  if (-1 < iVar1) {
    do {
      av_freep(*(int *)(param_1 + 4) + iVar1 * 4);
      bVar2 = iVar1 != 0;
      iVar1 = iVar1 + -1;
    } while (bVar2);
  }
  av_freep(param_1 + 4);
  av_freep(param_1,extraout_r1,extraout_r2,param_4);
  return;
}
