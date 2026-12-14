// 功能：内部函数：中止执行流程或报告断言失败；调用 av_log、abort、FUN_00074fcc、FUN_0009f080，使用字符串 "Assertion %s failed at %s:%d "，根据条件分支处理，读写参数对象字段。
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
