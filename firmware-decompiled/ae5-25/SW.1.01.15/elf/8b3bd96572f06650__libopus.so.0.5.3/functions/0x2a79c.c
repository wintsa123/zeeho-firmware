// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00029fa0、LZCOUNT、FUN_0002ff04，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0002a79c
// 地址：0x2a79c
// 组件：libopus.so.0.5.3
// 反编译器：Ghidra 12.2

void FUN_0002a79c(int param_1,int param_2,int param_3,int param_4,int *param_5,uint *param_6,
                 undefined4 param_7)

{
  short *psVar1;
  short *psVar3;
  short *psVar2;
  short *psVar4;
  short *psVar5;
  int *piVar6;
  short *psVar7;
  int iVar8;
  int *piVar9;
  short *psVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int *local_58;
  int *local_54;
  uint local_30;
  int local_2c [2];

  FUN_00029fa0(local_2c,&local_30,param_1,param_2 + param_3 + -1);
  uVar11 = param_4 - LZCOUNT(local_2c[0]);
  if ((int)uVar11 < 1) {
    uVar11 = 0;
  }
  else {
    local_2c[0] = local_2c[0] >> (uVar11 & 0xff);
  }
  local_30 = uVar11 + local_30;
  if (1 < param_3) {
    psVar5 = (short *)(param_1 + -2);
    do {
      psVar5 = psVar5 + 1;
      local_2c[0] = local_2c[0] - ((int)*psVar5 * (int)*psVar5 >> (local_30 & 0xff));
    } while (psVar5 != (short *)(param_1 + -4 + param_3 * 2));
  }
  uVar11 = *param_6;
  if ((int)local_30 < (int)uVar11) {
    local_2c[0] = local_2c[0] >> (uVar11 - local_30 & 0xff);
    local_30 = uVar11;
  }
  iVar12 = (param_3 + 0x7fffffff) * 2;
  *param_5 = local_2c[0];
  psVar5 = (short *)(param_1 + iVar12);
  if (1 < param_3) {
    iVar13 = param_3 + 1;
    local_54 = param_5 + iVar13;
    psVar1 = psVar5 + param_2;
    psVar7 = psVar1;
    psVar10 = psVar5 + -1;
    piVar9 = local_54;
    do {
      psVar4 = psVar10 + -1;
      psVar7 = psVar7 + -1;
      local_2c[0] = ((int)*psVar10 * (int)*psVar10 >> (local_30 & 0xff)) +
                    (local_2c[0] - ((int)*psVar7 * (int)*psVar7 >> (local_30 & 0xff)));
      *piVar9 = local_2c[0];
      piVar9 = piVar9 + iVar13;
      psVar10 = psVar4;
    } while (psVar4 != (short *)((int)psVar5 - (iVar12 + 2)));
    psVar7 = (short *)(param_1 + iVar12 + -2);
    if ((int)local_30 < 1) {
      iVar14 = 1;
      psVar10 = (short *)((int)psVar5 - (param_3 * 2 + -2));
      iVar12 = param_3 + -1;
      local_58 = param_5 + param_3;
      local_54 = (int *)psVar7;
      do {
        local_2c[0] = FUN_0002ff04(psVar5,local_54,param_2,param_7);
        *local_58 = local_2c[0];
        param_5[iVar14] = local_2c[0];
        if (1 < param_3 - iVar14) {
          psVar4 = (short *)((int)local_54 + param_2 * 2);
          piVar6 = param_5 + param_3 + iVar14;
          psVar2 = psVar5 + -1;
          psVar7 = psVar1;
          piVar9 = local_54;
          do {
            psVar3 = psVar2 + -1;
            psVar7 = psVar7 + -1;
            psVar4 = psVar4 + -1;
            piVar9 = (int *)((int)piVar9 + -2);
            local_2c[0] = (int)*psVar2 * (int)*(short *)piVar9 +
                          (local_2c[0] - (int)*psVar7 * (int)*psVar4);
            piVar6[iVar12 + 1] = local_2c[0];
            piVar6[1] = local_2c[0];
            piVar6 = piVar6 + iVar13;
            psVar2 = psVar3;
          } while (psVar10 != psVar3);
        }
        iVar14 = iVar14 + 1;
        psVar10 = psVar10 + 1;
        local_54 = (int *)((int)local_54 + -2);
        local_58 = local_58 + param_3;
        iVar12 = iVar12 + param_3 + -1;
      } while (param_3 != iVar14);
      *param_6 = local_30;
      return;
    }
    iVar12 = 1;
    psVar10 = psVar5 + ((param_2 + 2) - param_3);
    iVar14 = param_3 + -1;
    local_58 = param_5;
    do {
      local_58 = local_58 + param_3;
      if (param_2 < 1) {
        iVar8 = 0;
      }
      else {
        iVar8 = 0;
        psVar2 = psVar5;
        psVar4 = psVar7 + -1;
        do {
          psVar3 = psVar2 + 1;
          psVar4 = psVar4 + 1;
          iVar8 = iVar8 + ((int)*psVar2 * (int)*psVar4 >> (local_30 & 0xff));
          psVar2 = psVar3;
        } while (psVar1 != psVar3);
      }
      *local_58 = iVar8;
      param_5[iVar12] = iVar8;
      if (1 < param_3 - iVar12) {
        psVar2 = psVar7 + param_2;
        psVar4 = psVar1;
        piVar9 = local_54;
        do {
          psVar4 = psVar4 + -1;
          psVar2 = psVar2 + -1;
          iVar8 = (iVar8 - ((int)*psVar4 * (int)*psVar2 >> (local_30 & 0xff))) +
                  ((int)psVar4[-param_2] * (int)psVar2[-param_2] >> (local_30 & 0xff));
          piVar9[iVar14 + 1] = iVar8;
          piVar9[1] = iVar8;
          piVar9 = piVar9 + iVar13;
        } while (psVar10 != psVar4);
      }
      iVar12 = iVar12 + 1;
      psVar10 = psVar10 + 1;
      local_54 = local_54 + 1;
      iVar14 = iVar14 + param_3 + -1;
      psVar7 = psVar7 + -1;
    } while (param_5 + param_3 * 2 != local_54);
  }
  *param_6 = local_30;
  return;
}
