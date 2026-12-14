// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av_freep、av_buffer_unref、av_free，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000633fc
// 地址：0x633fc
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 FUN_000633fc(int param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;

  iVar2 = *(int *)(param_1 + 0xc);
  av_freep(iVar2 + 0x6c);
  piVar3 = (int *)(iVar2 + 0x206c);
  *(undefined4 *)(iVar2 + 0x68) = 0;
  do {
    piVar3 = piVar3 + 1;
    piVar1 = (int *)*piVar3;
    if (piVar1 != (int *)0x0) {
      iVar4 = *piVar1;
      if (piVar1[6] == 1) {
        av_freep(piVar1 + 9);
      }
      else if (piVar1[6] == 0) {
        av_buffer_unref(piVar1[8] + 0x158);
        if (*(int *)(piVar1[8] + 0x14) == 0) {
          av_freep(piVar1 + 8);
        }
      }
      av_free(piVar1);
      *(undefined4 *)(iVar2 + (iVar4 + 0x81c) * 4) = 0;
    }
  } while (piVar3 != (int *)(iVar2 + 0xa06c));
  return 0;
}
