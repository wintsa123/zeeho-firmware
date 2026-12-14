// 功能：内部函数：作为内部辅助例程执行数据处理；调用 avpicture_get_size、av_get_packet，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0003e880
// 地址：0x3e880
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

int FUN_0003e880(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;

  piVar2 = *(int **)(param_1 + 0xc);
  iVar3 = *(int *)(**(int **)(param_1 + 0x1c) + 8);
  if (*piVar2 == 0) {
    iVar1 = avpicture_get_size(*(undefined4 *)(iVar3 + 0x8c),*(undefined4 *)(iVar3 + 0x78),
                               *(undefined4 *)(iVar3 + 0x7c));
    if (iVar1 < 0) {
      iVar1 = -0x41444e49;
    }
    else {
      iVar1 = av_get_packet(*(undefined4 *)(param_1 + 0x10),param_2);
      if (-1 < iVar1) {
        if ((*(int *)(iVar3 + 0x8c) == 0x1e) && (3 < *(int *)(param_2 + 0x1c))) {
          iVar3 = 3;
          do {
            *(byte *)(*(int *)(param_2 + 0x18) + iVar3) =
                 ~*(byte *)(*(int *)(param_2 + 0x18) + iVar3);
            iVar3 = iVar3 + 4;
          } while (iVar3 < *(int *)(param_2 + 0x1c));
        }
        iVar3 = *piVar2;
        *(undefined4 *)(param_2 + 0x20) = 0;
        *piVar2 = iVar3 + 1;
        iVar1 = 0;
      }
    }
  }
  else {
    iVar1 = -0x20464f45;
  }
  return iVar1;
}
