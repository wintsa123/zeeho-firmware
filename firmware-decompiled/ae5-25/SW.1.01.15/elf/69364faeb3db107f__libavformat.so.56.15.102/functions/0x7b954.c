// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av_mallocz，操作全局量 LAB_0007b996，根据条件分支处理，包含循环遍历。
// 名称：FUN_0007b954
// 地址：0x7b954
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

void FUN_0007b954(int param_1,int param_2,int param_3,int param_4)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;

  piVar1 = (int *)av_mallocz(0x20);
  if (piVar1 != (int *)0x0) {
    iVar3 = piVar1[2];
    uVar2 = *(uint *)(param_1 + 0x18);
    piVar4 = (int *)(*(int *)(param_1 + 0x1c) + param_2 * 4);
    *piVar1 = param_1;
    piVar1[1] = (int)piVar4;
    do {
      iVar3 = iVar3 + 1;
      if (uVar2 <= (uint)(param_2 + iVar3)) {
        piVar1[2] = iVar3;
        goto LAB_0007b996;
      }
    } while (*(int *)(piVar4[iVar3] + 4) == *(int *)(*piVar4 + 4));
    piVar1[2] = iVar3;
LAB_0007b996:
    piVar1[6] = -1;
    piVar1[7] = -1;
    piVar1[5] = -1;
    iVar3 = 0;
    if (param_4 != 0) {
      iVar3 = *(int *)(param_4 + 0x50);
    }
    piVar1[3] = param_3;
    piVar1[4] = iVar3;
  }
  return;
}
