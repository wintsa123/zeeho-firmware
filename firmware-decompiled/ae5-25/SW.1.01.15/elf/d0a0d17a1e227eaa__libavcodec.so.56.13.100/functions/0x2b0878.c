// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_002b0ab2，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_002b0878
// 地址：0x2b0878
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_002b0878(int *param_1,int *param_2,int param_3)

{
  longlong lVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;

  iVar4 = 0x10000;
  *param_2 = 0x10000;
  param_2[1] = -*param_1;
  if (param_3 < 2) {
    return;
  }
  iVar3 = 1;
  piVar2 = param_2;
  do {
    lVar1 = ((longlong)piVar2[1] * (longlong)param_1[iVar3 * 2] >> 0xf) + 1;
    piVar2[2] = iVar4 * 2 - ((uint)lVar1 >> 1 | (int)((ulonglong)lVar1 >> 0x20) * -0x80000000);
    if (iVar3 == 1) {
      iVar3 = 2;
      param_2[1] = param_2[1] - param_1[2];
    }
    else {
      if (iVar3 < 4) {
        iVar4 = iVar3;
      }
      else {
        iVar6 = piVar2[-2];
        iVar5 = piVar2[-1];
        lVar1 = ((longlong)*piVar2 * (longlong)param_1[iVar3 * 2] >> 0xf) + 1;
        piVar2[1] = (piVar2[1] + iVar5) -
                    ((uint)lVar1 >> 1 | (int)((ulonglong)lVar1 >> 0x20) * -0x80000000);
        lVar1 = ((longlong)iVar5 * (longlong)param_1[iVar3 * 2] >> 0xf) + 1;
        *piVar2 = (*piVar2 + iVar6) -
                  ((uint)lVar1 >> 1 | (int)((ulonglong)lVar1 >> 0x20) * -0x80000000);
        iVar4 = iVar3 + -2;
        if (2 < iVar3 - 3U) {
          lVar1 = ((longlong)iVar6 * (longlong)param_1[iVar3 * 2] >> 0xf) + 1;
          piVar2[-1] = (iVar5 + piVar2[-3]) -
                       ((uint)lVar1 >> 1 | (int)((ulonglong)lVar1 >> 0x20) * -0x80000000);
          lVar1 = ((longlong)piVar2[-3] * (longlong)param_1[iVar3 * 2] >> 0xf) + 1;
          piVar2[-2] = (iVar6 + piVar2[-4]) -
                       ((uint)lVar1 >> 1 | (int)((ulonglong)lVar1 >> 0x20) * -0x80000000);
          iVar4 = iVar3 + -4;
        }
      }
      lVar1 = ((longlong)param_2[iVar4 + -1] * (longlong)param_1[iVar3 * 2] >> 0xf) + 1;
      param_2[iVar4] =
           (param_2[iVar4 + -2] + param_2[iVar4]) -
           ((uint)lVar1 >> 1 | (int)((ulonglong)lVar1 >> 0x20) * -0x80000000);
      if (iVar4 == 2) {
LAB_002b0ab2:
        iVar4 = param_2[1];
      }
      else {
        lVar1 = ((longlong)param_1[iVar3 * 2] * (longlong)param_2[iVar4 + -2] >> 0xf) + 1;
        param_2[iVar4 + -1] =
             (param_2[iVar4 + -3] + param_2[iVar4 + -1]) -
             ((uint)lVar1 >> 1 | (int)((ulonglong)lVar1 >> 0x20) * -0x80000000);
        if ((iVar4 == 3) ||
           (lVar1 = ((longlong)param_2[iVar4 + -3] * (longlong)param_1[iVar3 * 2] >> 0xf) + 1,
           param_2[iVar4 + -2] =
                (param_2[iVar4 + -4] + param_2[iVar4 + -2]) -
                ((uint)lVar1 >> 1 | (int)((ulonglong)lVar1 >> 0x20) * -0x80000000), iVar4 == 4))
        goto LAB_002b0ab2;
        iVar4 = param_2[1];
        lVar1 = ((longlong)param_1[iVar3 * 2] * (longlong)iVar4 >> 0xf) + 1;
        param_2[2] = (*param_2 + param_2[2]) -
                     ((uint)lVar1 >> 1 | (int)((ulonglong)lVar1 >> 0x20) * -0x80000000);
      }
      iVar5 = iVar3 * 2;
      iVar3 = iVar3 + 1;
      param_2[1] = iVar4 - param_1[iVar5];
      if (param_3 == iVar3) {
        return;
      }
    }
    piVar2 = piVar2 + 1;
    iVar4 = *piVar2;
  } while( true );
}
