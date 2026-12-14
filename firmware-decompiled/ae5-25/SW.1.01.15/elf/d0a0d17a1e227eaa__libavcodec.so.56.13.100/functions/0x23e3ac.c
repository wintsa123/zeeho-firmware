// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0023e31c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0023e3ac
// 地址：0x23e3ac
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0023e3ac(int param_1,float *param_2,int param_3)

{
  int iVar1;
  float *pfVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  float *pfVar6;
  int iVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double local_d0 [4];
  double local_b0;
  double local_a8;
  double local_a0;
  double local_98;
  double local_90;
  double local_88;
  double local_80 [4];
  double local_60;
  double local_58;
  double local_50;
  double local_48;
  double local_40;
  double local_38;

  iVar7 = param_3 >> 1;
  FUN_0023e31c(param_1,local_80,iVar7);
  FUN_0023e31c(param_1 + 8,local_d0,iVar7 + -1);
  if (iVar7 < 2) {
    dVar11 = *(double *)(param_1 + param_3 * 8 + -8);
    dVar8 = dVar11 + 1.0;
  }
  else {
    iVar3 = iVar7 + -2;
    dVar11 = *(double *)(param_1 + param_3 * 8 + -8);
    dVar8 = dVar11 + 1.0;
    dVar9 = 1.0 - dVar11;
    if (iVar7 < 5) {
      iVar1 = param_3 + -1;
      iVar5 = 1;
    }
    else {
      iVar1 = param_3 + -4;
      pfVar6 = param_2 + param_3 + 0x3ffffffe;
      iVar4 = iVar3;
      if (iVar3 < 6) {
        iVar4 = 4;
      }
      dVar10 = (local_d0[1] - 0.0) * dVar9;
      dVar13 = (local_d0[2] - local_d0[0]) * dVar9;
      dVar12 = (local_d0[3] - local_d0[1]) * dVar9;
      *param_2 = (float)((dVar8 * local_80[1] + dVar10) * 0.5);
      *pfVar6 = (float)((dVar8 * local_80[1] - dVar10) * 0.5);
      param_2[1] = (float)((dVar8 * local_80[2] + dVar13) * 0.5);
      pfVar6[-1] = (float)((dVar8 * local_80[2] - dVar13) * 0.5);
      param_2[2] = (float)((dVar8 * local_80[3] + dVar12) * 0.5);
      pfVar6[-2] = (float)((dVar8 * local_80[3] - dVar12) * 0.5);
      iVar5 = iVar4;
      if (5 < iVar3) {
        iVar1 = param_3 + -7;
        if (iVar4 < 9) {
          iVar5 = 7;
        }
        dVar12 = (local_b0 - local_d0[2]) * dVar9;
        dVar10 = (local_a8 - local_d0[3]) * dVar9;
        dVar13 = (local_a0 - local_b0) * dVar9;
        param_2[3] = (float)((dVar8 * local_60 + dVar12) * 0.5);
        pfVar6[-3] = (float)((dVar8 * local_60 - dVar12) * 0.5);
        param_2[4] = (float)((dVar8 * local_58 + dVar10) * 0.5);
        pfVar6[-4] = (float)((dVar8 * local_58 - dVar10) * 0.5);
        param_2[5] = (float)((dVar8 * local_50 + dVar13) * 0.5);
        pfVar6[-5] = (float)((dVar8 * local_50 - dVar13) * 0.5);
        if (8 < iVar4) {
          iVar1 = param_3 + -10;
          iVar5 = 10;
          dVar13 = (local_98 - local_a8) * dVar9;
          dVar12 = (local_90 - local_a0) * dVar9;
          dVar10 = (local_88 - local_98) * dVar9;
          param_2[6] = (float)((dVar8 * local_48 + dVar13) * 0.5);
          pfVar6[-6] = (float)((dVar8 * local_48 - dVar13) * 0.5);
          param_2[7] = (float)((dVar8 * local_40 + dVar12) * 0.5);
          pfVar6[-7] = (float)((dVar8 * local_40 - dVar12) * 0.5);
          param_2[8] = (float)((dVar8 * local_38 + dVar10) * 0.5);
          pfVar6[-8] = (float)((dVar8 * local_38 - dVar10) * 0.5);
        }
      }
    }
    iVar3 = iVar5 + 1;
    pfVar2 = param_2 + iVar1 + 0x3fffffff;
    pfVar6 = param_2 + iVar5 + 0x3fffffff;
    dVar10 = local_80[iVar5];
    dVar12 = (local_d0[iVar5] - local_d0[iVar5 + -2]) * dVar9;
    *pfVar6 = (float)((dVar8 * dVar10 + dVar12) * 0.5);
    *pfVar2 = (float)((dVar8 * dVar10 - dVar12) * 0.5);
    if (iVar3 < iVar7) {
      iVar1 = iVar5 + 2;
      dVar10 = local_80[iVar3];
      dVar12 = (local_d0[iVar3] - local_d0[iVar5 + -1]) * dVar9;
      pfVar6[1] = (float)((dVar8 * dVar10 + dVar12) * 0.5);
      pfVar2[-1] = (float)((dVar8 * dVar10 - dVar12) * 0.5);
      if (iVar1 < iVar7) {
        iVar3 = iVar5 + 3;
        dVar10 = local_80[iVar1];
        dVar12 = (local_d0[iVar1] - local_d0[iVar5]) * dVar9;
        pfVar6[2] = (float)((dVar8 * dVar10 + dVar12) * 0.5);
        pfVar2[-2] = (float)((dVar8 * dVar10 - dVar12) * 0.5);
        if (iVar3 < iVar7) {
          iVar1 = iVar5 + 4;
          dVar10 = local_80[iVar3];
          dVar12 = (local_d0[iVar3] - local_d0[iVar5 + 1]) * dVar9;
          pfVar6[3] = (float)((dVar8 * dVar10 + dVar12) * 0.5);
          pfVar2[-3] = (float)((dVar8 * dVar10 - dVar12) * 0.5);
          if (iVar1 < iVar7) {
            iVar3 = iVar5 + 5;
            dVar10 = local_80[iVar1];
            dVar12 = (local_d0[iVar1] - local_d0[iVar5 + 2]) * dVar9;
            pfVar6[4] = (float)((dVar8 * dVar10 + dVar12) * 0.5);
            pfVar2[-4] = (float)((dVar8 * dVar10 - dVar12) * 0.5);
            if (iVar3 < iVar7) {
              iVar1 = iVar5 + 6;
              dVar10 = local_80[iVar3];
              dVar12 = (local_d0[iVar3] - local_d0[iVar5 + 3]) * dVar9;
              pfVar6[5] = (float)((dVar8 * dVar10 + dVar12) * 0.5);
              pfVar2[-5] = (float)((dVar8 * dVar10 - dVar12) * 0.5);
              if (iVar1 < iVar7) {
                iVar3 = iVar5 + 7;
                dVar10 = local_80[iVar1];
                dVar12 = (local_d0[iVar1] - local_d0[iVar5 + 4]) * dVar9;
                pfVar6[6] = (float)((dVar8 * dVar10 + dVar12) * 0.5);
                pfVar2[-6] = (float)((dVar8 * dVar10 - dVar12) * 0.5);
                if (iVar3 < iVar7) {
                  iVar1 = iVar5 + 8;
                  dVar10 = local_80[iVar3];
                  dVar12 = (local_d0[iVar3] - local_d0[iVar5 + 5]) * dVar9;
                  pfVar6[7] = (float)((dVar8 * dVar10 + dVar12) * 0.5);
                  pfVar2[-7] = (float)((dVar8 * dVar10 - dVar12) * 0.5);
                  if (iVar1 < iVar7) {
                    iVar3 = iVar5 + 9;
                    dVar10 = local_80[iVar1];
                    dVar12 = (local_d0[iVar1] - local_d0[iVar5 + 6]) * dVar9;
                    pfVar6[8] = (float)((dVar8 * dVar10 + dVar12) * 0.5);
                    pfVar2[-8] = (float)((dVar8 * dVar10 - dVar12) * 0.5);
                    if (iVar3 < iVar7) {
                      dVar10 = local_80[iVar3];
                      dVar9 = (local_d0[iVar3] - local_d0[iVar5 + 7]) * dVar9;
                      pfVar6[9] = (float)((dVar9 + dVar8 * dVar10) * 0.5);
                      pfVar2[-9] = (float)((dVar8 * dVar10 - dVar9) * 0.5);
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  param_2[iVar7 + 0x3fffffff] = (float)(dVar8 * local_80[iVar7] * 0.5);
  param_2[param_3 + 0x3fffffff] = (float)dVar11;
  return;
}
