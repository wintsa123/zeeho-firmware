// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xfffffffe、0x7ffffffe、0x7ffffffd。
// 名称：FUN_000be95c
// 地址：0xbe95c
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_000be95c(short *param_1,short *param_2,uint param_3)

{
  short sVar1;
  short *psVar2;
  short *psVar3;
  short *psVar4;
  short *psVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;

  iVar6 = (int)param_3 >> 1;
  uVar7 = param_3 & 0xfffffffe;
  iVar9 = uVar7 + 2;
  *param_2 = *param_1 -
             (short)((param_1[iVar6] * 0x11 - (int)*(short *)((int)param_1 + iVar9)) + 0x10 >> 5);
  param_2[1] = param_1[1] -
               (short)(((*(short *)((int)param_1 + iVar9) * 9 + param_1[iVar6] * 8) -
                       (int)((short *)((int)param_1 + uVar7))[2]) + 0x10 >> 5);
  if (3 < iVar6) {
    psVar2 = param_1 + 1;
    psVar4 = param_2 + 1;
    psVar3 = (short *)((int)param_1 + iVar9);
    do {
      psVar2 = psVar2 + 1;
      psVar4 = psVar4 + 1;
      *psVar4 = *psVar2 - (short)(((psVar3[1] * 9 + (*psVar3 * 9 - (int)psVar3[-1])) -
                                  (int)psVar3[2]) + 0x10 >> 5);
      psVar3 = psVar3 + 1;
    } while ((short *)((int)param_1 + (uVar7 - 4)) != psVar2);
  }
  iVar8 = uVar7 - 2;
  *(short *)((int)param_2 + iVar8) =
       *(short *)((int)param_1 + iVar8) -
       (short)((param_1[param_3 + 0x7ffffffe] * 9 - (int)param_1[param_3 + 0x7ffffffd]) +
               param_1[param_3 + 0x7fffffff] * 8 + 0x10 >> 5);
  param_2[-1] = *param_2;
  sVar1 = *(short *)((int)param_2 + iVar8);
  param_2[iVar6] = sVar1;
  *(short *)((int)param_2 + iVar9) = sVar1;
  if (0 < iVar6) {
    iVar9 = iVar6 * -4 - (int)param_1;
    psVar2 = param_2 + -1;
    psVar4 = (short *)((int)param_1 + uVar7);
    do {
      psVar3 = psVar2 + 1;
      *(short *)(iVar9 + (int)psVar4 * 2) = (short)(*psVar3 + 1 >> 1);
      psVar5 = psVar4 + 1;
      *(short *)(iVar9 + -2 + (int)psVar5 * 2) =
           (short)((int)*psVar4 +
                   (((psVar2[2] * 9 + (*psVar3 * 9 - (int)*psVar2)) - (int)psVar2[3]) + 8 >> 4) + 1
                  >> 1);
      psVar2 = psVar3;
      psVar4 = psVar5;
    } while (param_1 + iVar6 * 2 != psVar5);
  }
  return;
}
