// 功能：功能未能确认；可见对 av_freep 的调用。
// 名称：FUN_00024a6c
// 地址：0x24a6c
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 FUN_00024a6c(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0xc);
  av_freep(iVar1 + 0x10);
  av_freep(iVar1 + 0x60);
  av_freep(iVar1 + 100);
  return 0;
}
