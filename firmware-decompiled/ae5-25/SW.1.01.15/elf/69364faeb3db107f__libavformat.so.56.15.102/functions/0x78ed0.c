// 功能：功能未能确认；可见对 av_freep 的调用。
// 名称：FUN_00078ed0
// 地址：0x78ed0
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 FUN_00078ed0(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0xc);
  av_freep(iVar1 + 0x28);
  av_freep(iVar1 + 0x2c);
  av_freep(iVar1 + 0x30);
  av_freep(iVar1 + 0x34);
  av_freep(iVar1 + 0x3c);
  av_freep(iVar1 + 0x40);
  return 0;
}
