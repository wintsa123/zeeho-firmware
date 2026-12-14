// 功能：内部函数：作为内部辅助例程执行数据处理；调用 av_log，使用字符串 "Invalid decode type. Invalid header? "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_002f6b7c
// 地址：0x2f6b7c
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_002f6b7c(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;

  param_4 = param_2 + param_4;
  param_5 = param_5 + param_3;
  if (param_4 < 0) {
    iVar1 = *(int *)(param_1 + 0x1624);
    iVar2 = *(int *)(param_1 + 0x1620);
  }
  else {
    iVar2 = *(int *)(param_1 + 0x1620);
    if (iVar2 + -4 < param_4 || param_5 < 0) {
      iVar1 = *(int *)(param_1 + 0x1624);
    }
    else {
      iVar1 = *(int *)(param_1 + 0x1624);
      if (param_5 <= iVar1 + -4) {
        iVar1 = **(int **)(param_1 + 8);
        if (iVar1 == 0) {
          av_log(*(undefined4 *)(param_1 + 4),0x10,"Invalid decode type. Invalid header?\n");
          return;
        }
        iVar3 = (*(int **)(param_1 + 8))[8];
        iVar6 = iVar3 * param_5 + param_4;
        iVar2 = (*(int **)(param_1 + 0xc))[8];
        iVar5 = **(int **)(param_1 + 0xc);
        iVar8 = iVar2 * param_3 + param_2;
        iVar7 = iVar1 + iVar6;
        iVar4 = iVar5 + iVar8;
        *(undefined4 *)(iVar5 + iVar8) = *(undefined4 *)(iVar1 + iVar6);
        *(undefined4 *)(iVar4 + iVar2) = *(undefined4 *)(iVar7 + iVar3);
        *(undefined4 *)(iVar4 + iVar2 * 2) = *(undefined4 *)(iVar7 + iVar3 * 2);
        *(undefined4 *)(iVar4 + iVar2 * 3) = *(undefined4 *)(iVar7 + iVar3 * 3);
        iVar2 = *(int *)(*(int *)(param_1 + 8) + 0x24);
        iVar1 = *(int *)(*(int *)(param_1 + 0xc) + 0x24);
        iVar6 = *(int *)(*(int *)(param_1 + 8) + 4);
        iVar3 = iVar2 * param_5 + param_4;
        iVar5 = *(int *)(*(int *)(param_1 + 0xc) + 4);
        iVar8 = iVar1 * param_3 + param_2;
        iVar7 = iVar6 + iVar3;
        iVar4 = iVar5 + iVar8;
        *(undefined4 *)(iVar5 + iVar8) = *(undefined4 *)(iVar6 + iVar3);
        *(undefined4 *)(iVar4 + iVar1) = *(undefined4 *)(iVar7 + iVar2);
        *(undefined4 *)(iVar4 + iVar1 * 2) = *(undefined4 *)(iVar7 + iVar2 * 2);
        *(undefined4 *)(iVar4 + iVar1 * 3) = *(undefined4 *)(iVar7 + iVar2 * 3);
        iVar4 = *(int *)(*(int *)(param_1 + 8) + 0x28);
        iVar1 = *(int *)(*(int *)(param_1 + 0xc) + 0x28);
        iVar6 = *(int *)(*(int *)(param_1 + 8) + 8);
        param_4 = iVar4 * param_5 + param_4;
        iVar5 = *(int *)(*(int *)(param_1 + 0xc) + 8);
        param_2 = iVar1 * param_3 + param_2;
        iVar2 = iVar6 + param_4;
        iVar3 = iVar5 + param_2;
        *(undefined4 *)(iVar5 + param_2) = *(undefined4 *)(iVar6 + param_4);
        *(undefined4 *)(iVar3 + iVar1) = *(undefined4 *)(iVar2 + iVar4);
        *(undefined4 *)(iVar3 + iVar1 * 2) = *(undefined4 *)(iVar2 + iVar4 * 2);
        *(undefined4 *)(iVar3 + iVar1 * 3) = *(undefined4 *)(iVar2 + iVar4 * 3);
        return;
      }
    }
  }
  av_log(*(undefined4 *)(param_1 + 4),0x10,
         "motion vector out of bounds: MV = (%d, %d), boundaries = (0, 0, %d, %d)\n",param_4,param_5
         ,iVar2,iVar1);
  return;
}
