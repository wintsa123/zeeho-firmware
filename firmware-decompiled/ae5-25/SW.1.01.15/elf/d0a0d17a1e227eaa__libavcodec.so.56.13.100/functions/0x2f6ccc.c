// 功能：内部函数：作为内部辅助例程执行数据处理；调用 av_log，使用字符串 "Invalid decode type. Invalid header? "，根据条件分支处理，包含循环遍历。
// 名称：FUN_002f6ccc
// 地址：0x2f6ccc
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_002f6ccc(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int *piVar10;
  int iVar11;
  int iVar12;

  param_4 = param_2 + param_4;
  uVar6 = param_5 + param_3;
  if (param_4 < 0) {
    iVar4 = *(int *)(param_1 + 0x1624);
    iVar2 = *(int *)(param_1 + 0x1620);
  }
  else {
    uVar1 = uVar6 >> 0x1f;
    iVar2 = *(int *)(param_1 + 0x1620);
    if (iVar2 + -8 < param_4) {
      uVar1 = 1;
    }
    if (uVar1 == 0) {
      iVar4 = *(int *)(param_1 + 0x1624);
      if ((int)uVar6 <= iVar4 + -8) {
        piVar10 = *(int **)(param_1 + 8);
        iVar4 = *piVar10;
        iVar2 = 0;
        if (iVar4 == 0) {
          av_log(*(undefined4 *)(param_1 + 4),0x10,"Invalid decode type. Invalid header?\n");
          return;
        }
        while( true ) {
          iVar7 = piVar10[iVar2 + 8];
          iVar11 = 8;
          iVar12 = *(int *)(*(int *)(param_1 + 0xc) + iVar2 * 4 + 0x20);
          puVar5 = (undefined4 *)(iVar4 + iVar7 * uVar6 + param_4);
          puVar3 = (undefined4 *)
                   (*(int *)(*(int *)(param_1 + 0xc) + iVar2 * 4) + iVar12 * param_3 + param_2);
          do {
            uVar9 = *puVar5;
            iVar11 = iVar11 + -1;
            uVar8 = puVar5[1];
            puVar5 = (undefined4 *)((int)puVar5 + iVar7);
            *puVar3 = uVar9;
            puVar3[1] = uVar8;
            puVar3 = (undefined4 *)((int)puVar3 + iVar12);
          } while (iVar11 != 0);
          iVar2 = iVar2 + 1;
          if (iVar2 == 3) break;
          piVar10 = *(int **)(param_1 + 8);
          iVar4 = piVar10[iVar2];
        }
        return;
      }
    }
    else {
      iVar4 = *(int *)(param_1 + 0x1624);
    }
  }
  av_log(*(undefined4 *)(param_1 + 4),0x10,
         "motion vector out of bounds: MV = (%d, %d), boundaries = (0, 0, %d, %d)\n",param_4,uVar6,
         iVar2,iVar4);
  return;
}
