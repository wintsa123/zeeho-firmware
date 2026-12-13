// 功能：功能未能确认；可见对 inflateEnd、av_freep 的调用。
// 名称：FUN_000212c8
// 地址：0x212c8
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 FUN_000212c8(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0xc);
  inflateEnd(iVar1 + 0x4c);
  av_freep(iVar1 + 0x44);
  av_freep(iVar1 + 0x48);
  av_freep(iVar1 + 0x40);
  return 0;
}
