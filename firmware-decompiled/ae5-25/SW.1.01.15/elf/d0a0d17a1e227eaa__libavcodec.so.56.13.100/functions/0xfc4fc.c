// 功能：功能未能确认；可见对 av_freep、av_free 的调用。
// 名称：FUN_000fc4fc
// 地址：0xfc4fc
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_000fc4fc(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar3 = *param_1;
  iVar1 = *(int *)(iVar3 + 8);
  while (iVar1 != 0) {
    iVar2 = *(int *)(iVar1 + 0x38);
    av_freep(iVar1 + 4);
    av_free(iVar1);
    iVar1 = iVar2;
  }
  av_fifo_freep(iVar3 + 0x1c);
  av_freep(iVar3 + 0x24);
  return;
}
