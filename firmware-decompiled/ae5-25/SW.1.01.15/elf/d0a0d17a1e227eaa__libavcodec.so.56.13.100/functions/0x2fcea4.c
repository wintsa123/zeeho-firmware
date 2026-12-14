// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av_mallocz、av_malloc、av_freep，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_002fcea4
// 地址：0x2fcea4
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined4 FUN_002fcea4(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;

  piVar3 = (int *)(param_1 + 0x1d80);
  *(int *)(param_1 + 0x1c08) = (*(int *)(param_1 + 0x2c4) + 1) * 4;
  uVar1 = av_mallocz(*(int *)(param_1 + 0x2c8) * *(int *)(param_1 + 0x2cc));
  piVar4 = (int *)(param_1 + 0x1c00);
  *(undefined4 *)(param_1 + 0x1d84) = uVar1;
  iVar2 = av_mallocz(*(int *)(param_1 + 0x2c8) * *(int *)(param_1 + 0x2cc) * 2);
  *piVar3 = iVar2;
  uVar1 = av_mallocz(*(int *)(param_1 + 0x2c8) * *(int *)(param_1 + 0x2cc) * 2);
  *(undefined4 *)(param_1 + 0x1d88) = uVar1;
  iVar2 = av_malloc(*(int *)(param_1 + 0x1c08) << 3);
  *piVar4 = iVar2;
  iVar2 = av_mallocz(*(int *)(param_1 + 0x2c8) * *(int *)(param_1 + 0x2cc) * 4);
  *(int *)(param_1 + 0x1d24) = iVar2;
  if ((((*(int *)(param_1 + 0x1d84) == 0) || (*piVar3 == 0)) || (*(int *)(param_1 + 0x1d88) == 0))
     || (iVar2 == 0 || *piVar4 == 0)) {
    av_freep(piVar4);
    *(undefined4 *)(param_1 + 0x1c04) = 0;
    av_freep(param_1 + 0x1dd8);
    av_freep(param_1 + 0x1d24);
    av_freep(piVar3);
    av_freep(param_1 + 0x1d84);
    av_freep(param_1 + 0x1d88);
    uVar1 = 0xfffffff4;
  }
  else {
    *(int *)(param_1 + 0x1c04) = *piVar4 + *(int *)(param_1 + 0x1c08) * 4;
    uVar1 = 0;
  }
  return uVar1;
}
