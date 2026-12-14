// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00041ac4、av_freep、av_free，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00041bcc
// 地址：0x41bcc
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

void FUN_00041bcc(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;

  piVar1 = *(int **)(param_1 + 0xc);
  FUN_00041ac4(piVar1);
  if (0 < *piVar1) {
    iVar2 = 0;
    do {
      iVar3 = *(int *)(piVar1[1] + iVar2 * 4);
      iVar2 = iVar2 + 1;
      av_freep(iVar3 + 8);
      av_free(iVar3);
    } while (iVar2 < *piVar1);
  }
  iVar2 = 0;
  av_freep(piVar1 + 1);
  *piVar1 = 0;
  if (0 < piVar1[4]) {
    do {
      iVar3 = iVar2 * 4;
      iVar2 = iVar2 + 1;
      av_freep(piVar1[5] + iVar3);
    } while (iVar2 < piVar1[4]);
  }
  av_freep(piVar1 + 5);
  piVar1[4] = 0;
  return;
}
