// 功能：实现 _gfortran_bessel_jn_r4：处理相关业务逻辑；调用 FUN_000229a8、_gfortran_runtime_error、BESSEL_JN、jnf、VectorSignedToFloat，使用字符串 "Incorrect extent in return value of BESSEL_JN…"，并访问全局量 DAT_000c49cc，根据条件分支处理。
// 名称：_gfortran_bessel_jn_r4
// 地址：0x4bd80
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_bessel_jn_r4(float param_1,int *param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  float *pfVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint in_fpscr;
  uint uVar7;
  float fVar8;
  float fVar9;
  float fVar10;

  if (*param_2 == 0) {
    if (param_3 <= param_4) {
      param_5 = param_4 - param_3;
    }
    param_2[7] = 0;
    if (param_4 < param_3) {
      param_5 = -1;
      iVar6 = 0;
    }
    else {
      iVar6 = param_5 + 1;
    }
    param_2[8] = param_5;
    param_2[6] = 1;
    iVar6 = FUN_000229a8(iVar6,4);
    *param_2 = iVar6;
    param_2[1] = 0;
  }
  if (param_3 <= param_4) {
    if (DAT_000c49cc == 0) {
      iVar6 = param_4 - param_3;
    }
    else {
      iVar6 = param_4 - param_3;
      if ((param_2[8] + 1) - param_2[7] != iVar6 + 1) {
                    /* WARNING: Subroutine does not return */
        _gfortran_runtime_error("Incorrect extent in return value of BESSEL_JN (%ld vs. %ld)",iVar6)
        ;
      }
    }
    uVar7 = in_fpscr & 0xfffffff;
    iVar4 = param_2[6];
    if (param_1 == 0.0) {
      puVar3 = (undefined4 *)*param_2;
      *puVar3 = 0x3f800000;
      if (iVar6 != 0) {
        iVar1 = 1;
        do {
          puVar3 = puVar3 + iVar4;
          iVar1 = iVar1 + 1;
          *puVar3 = 0;
        } while (iVar6 + 1 != iVar1);
      }
    }
    else {
      fVar8 = jnf(param_4,param_1);
      *(float *)(*param_2 + iVar6 * iVar4 * 4) = fVar8;
      if (param_4 != param_3) {
        iVar5 = iVar6 * iVar4 - iVar4;
        fVar9 = jnf(param_4 + -1,param_1);
        iVar1 = *param_2;
        *(float *)(iVar1 + iVar5 * 4) = fVar9;
        if ((param_3 + 1 != param_4) && (1 < iVar6)) {
          pfVar2 = (float *)(iVar1 + (iVar5 - iVar4) * 4);
          iVar6 = iVar6 + -1 + param_3;
          do {
            fVar10 = fVar9;
            iVar1 = iVar6 + -1;
            fVar9 = (float)VectorSignedToFloat(iVar6,(byte)(uVar7 >> 0x16) & 3);
            fVar9 = fVar9 * (2.0 / param_1) * fVar10 - fVar8;
            *pfVar2 = fVar9;
            pfVar2 = pfVar2 + -iVar4;
            iVar6 = iVar1;
            fVar8 = fVar10;
          } while (param_3 != iVar1);
        }
      }
    }
  }
  return;
}
