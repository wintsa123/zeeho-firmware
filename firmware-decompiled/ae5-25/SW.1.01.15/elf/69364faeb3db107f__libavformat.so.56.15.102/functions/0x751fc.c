// 功能：功能未能确认；可见对 av_log、abort 的调用。
// 名称：FUN_000751fc
// 地址：0x751fc
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

void FUN_000751fc(int param_1,int param_2,undefined4 param_3,undefined4 param_4,uint param_5)

{
  int *piVar1;
  int iVar2;

  piVar1 = *(int **)(param_1 + 0xc);
  iVar2 = *piVar1;
  if (piVar1[1] <= param_2) {
    av_log(0,0,"Assertion %s failed at %s:%d\n","stream_index < ogg->nstreams",
           "libavformat/oggdec.c",0x367);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  FUN_00074fcc();
  if (*(int *)(*(int *)(*(int *)(*(int *)(param_1 + 0x1c) + param_2 * 4) + 8) + 8) == 0 &&
      (param_5 & 4) == 0) {
    *(undefined4 *)(iVar2 + param_2 * 400 + 0x16c) = 1;
  }
  iVar2 = FUN_0009f080(param_1,param_2,param_3,param_4,param_5);
  if (iVar2 < 0) {
    *(undefined4 *)(*piVar1 + param_2 * 400 + 0x16c) = 0;
  }
  return;
}
