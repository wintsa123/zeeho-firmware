// 功能：功能未能确认；可见对 av_freep 的调用。
// 名称：FUN_000947e4
// 地址：0x947e4
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 FUN_000947e4(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar3 = *(int *)(param_1 + 0xc);
  iVar1 = iVar3 + 0x3a8;
  do {
    iVar2 = iVar1 + 4;
    av_freep(iVar1);
    iVar1 = iVar2;
  } while (iVar2 != iVar3 + 0x3c4);
  av_freep(iVar3 + 0x70);
  av_freep(iVar3 + 0x74);
  return 0;
}
