// 功能：功能未能确认；可见对 av_freep 的调用。
// 名称：FUN_0004b610
// 地址：0x4b610
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined4 FUN_0004b610(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x3c);
  FUN_0003dc08(iVar1 + 8);
  av_freep(iVar1 + 0x8584);
  FUN_0003dc08(iVar1 + 0x48);
  av_freep(iVar1 + 0x8588);
  FUN_0003dc08(iVar1 + 0x88);
  av_freep(iVar1 + 0x858c);
  av_freep(iVar1 + 0x8570);
  av_freep(iVar1 + 0x856c);
  av_freep(iVar1 + 0x8574);
  av_freep(iVar1 + 0x8590);
  av_freep(iVar1 + 4);
  return 0;
}
