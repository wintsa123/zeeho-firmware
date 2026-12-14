// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xffffffff。
// 名称：FUN_0009aeba
// 地址：0x9aeba
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0009aeba(uint param_1,int param_2,uint param_3,int param_4,int param_5,int param_6)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;

  if ((param_6 < 0) || ((param_3 & 8) != 0)) {
    uVar4 = 0;
  }
  else {
    piVar6 = *(int **)(param_4 + 0x10);
    uVar4 = *(uint *)(param_4 + 0x1c);
    iVar5 = param_2;
    piVar2 = piVar6;
    for (uVar3 = 0; (uVar4 != uVar3 && (uVar3 != param_1)); uVar3 = uVar3 + 1) {
      iVar1 = *(int *)(param_4 + 0x30);
      if (*piVar2 == iVar1) {
        *(int *)(param_2 + uVar3 * 8) = param_6;
      }
      else {
        *(undefined4 *)(param_2 + uVar3 * 8) = *(undefined4 *)(param_5 + *piVar2 * 4);
      }
      if (iVar1 == piVar2[1]) {
        *(int *)(iVar5 + 4) = param_6;
      }
      else {
        *(undefined4 *)(iVar5 + 4) = *(undefined4 *)(param_5 + piVar2[1] * 4);
      }
      if ((*(int *)(param_2 + uVar3 * 8) == -1) || (*(int *)(iVar5 + 4) == -1)) {
        *(undefined4 *)(iVar5 + 4) = 0xffffffff;
        *(undefined4 *)(param_2 + uVar3 * 8) = 0xffffffff;
      }
      iVar5 = iVar5 + 8;
      piVar2 = piVar2 + 3;
    }
    iVar5 = param_2;
    for (uVar3 = 0; uVar4 != uVar3; uVar3 = uVar3 + 1) {
      if (uVar3 == param_1) {
        return;
      }
      iVar1 = piVar6[uVar3 * 3 + 2];
      if (iVar1 != 0) {
        piVar2 = (int *)(iVar1 + -4);
        while( true ) {
          piVar2 = piVar2 + 1;
          iVar1 = *piVar2;
          if (iVar1 < 0) break;
          if ((*(int *)(param_2 + uVar3 * 8) < *(int *)(param_2 + iVar1 * 8)) ||
             (*(int *)(param_2 + iVar1 * 8 + 4) < *(int *)(iVar5 + 4))) {
            *(undefined4 *)(iVar5 + 4) = 0xffffffff;
            *(undefined4 *)(param_2 + uVar3 * 8) = 0xffffffff;
          }
        }
      }
      iVar5 = iVar5 + 8;
    }
  }
  for (; uVar4 < param_1; uVar4 = uVar4 + 1) {
    *(undefined4 *)(param_2 + uVar4 * 8) = 0xffffffff;
    *(undefined4 *)(param_2 + 4 + uVar4 * 8) = 0xffffffff;
  }
  return;
}
