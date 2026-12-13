// 功能：功能未能确认；可见对 avio_flush、av_free 的调用。
// 名称：FUN_0002f73c
// 地址：0x2f73c
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 FUN_0002f73c(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = *(int *)(param_1 + 0x14);
  avio_flush();
  uVar2 = *(undefined4 *)(iVar1 + 4);
  av_free(iVar1);
  av_free(param_1);
  return uVar2;
}
