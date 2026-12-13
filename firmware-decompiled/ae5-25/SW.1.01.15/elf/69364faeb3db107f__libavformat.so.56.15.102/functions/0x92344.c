// 功能：功能未能确认；可见对 avformat_close_input、ffurl_close 的调用。
// 名称：FUN_00092344
// 地址：0x92344
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 FUN_00092344(int param_1)

{
  int *piVar1;

  piVar1 = *(int **)(param_1 + 0xc);
  if (piVar1[1] != 0) {
    avformat_close_input(piVar1 + 1);
  }
  if (*piVar1 != 0) {
    ffurl_close();
  }
  av_freep(piVar1 + 0x25);
  FUN_00070344();
  return 0;
}
