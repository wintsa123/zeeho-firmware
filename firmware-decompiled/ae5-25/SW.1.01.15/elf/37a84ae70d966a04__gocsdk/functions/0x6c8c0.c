// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0006c7d0、memset、FUN_000775c0、NAN、VectorSignedToFloat，操作全局量 LAB_0006ca1c，根据条件分支处理，包含循环遍历。
// 名称：FUN_0006c8c0
// 地址：0x6c8c0
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_0006c8c0(int param_1,double *param_2)

{
  uint uVar1;
  uint uVar2;
  byte bVar3;
  float *pfVar4;
  int iVar5;
  double *pdVar6;
  double *pdVar7;
  double *pdVar8;
  uint in_fpscr;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  double dVar13;
  double local_9e0 [51];
  float local_844 [4];
  float afStack_834 [508];
  int local_44;

  pdVar7 = param_2 + 3;
  local_44 = __stack_chk_guard;
  FUN_0006c7d0(param_1,local_9e0,0x33);
  pdVar8 = local_9e0;
  do {
    pdVar6 = pdVar8 + 0x11;
    memset(local_844,0,0x800);
    pfVar4 = local_844;
    do {
      dVar13 = *pdVar8;
      pdVar8 = pdVar8 + 1;
      *pfVar4 = (float)dVar13;
      pfVar4 = pfVar4 + 1;
    } while (pdVar6 != pdVar8);
    FUN_000775c0(0x200,1,local_844,param_1,param_1 + 0x400);
    pfVar4 = afStack_834 + 1;
    iVar5 = 2;
    fVar12 = local_844[3] * local_844[3] + local_844[2] * local_844[2];
    fVar11 = local_844[0] * local_844[0];
    while( true ) {
      fVar10 = fVar12;
      fVar12 = *pfVar4 * *pfVar4 + pfVar4[-1] * pfVar4[-1];
      uVar1 = in_fpscr & 0xfffffff;
      uVar2 = uVar1 | (uint)(fVar11 < fVar10) << 0x1f | (uint)(fVar11 == fVar10) << 0x1e;
      in_fpscr = uVar2 | (uint)(NAN(fVar11) || NAN(fVar10)) << 0x1c;
      bVar3 = (byte)(uVar2 >> 0x18);
      if ((!(bool)(bVar3 >> 6 & 1) && bVar3 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) &&
          fVar10 < fVar12) break;
      iVar5 = iVar5 + 1;
      pfVar4 = pfVar4 + 2;
      if (iVar5 == 0x100) {
        fVar11 = local_844[1] * local_844[1];
        uVar1 = uVar1 | (uint)(fVar11 < fVar12) << 0x1f | (uint)(fVar11 == fVar12) << 0x1e;
        in_fpscr = uVar1 | (uint)(NAN(fVar11) || NAN(fVar12)) << 0x1c;
        bVar3 = (byte)(uVar1 >> 0x18);
        dVar13 = 0.0;
        if ((!(bool)(bVar3 >> 6 & 1) && bVar3 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) &&
            fVar12 < fVar10) {
          dVar13 = 8000.0;
        }
        goto LAB_0006ca1c;
      }
      fVar11 = fVar10;
    }
    fVar9 = (float)VectorSignedToFloat(iVar5 + -1,(byte)(in_fpscr >> 0x16) & 3);
    dVar13 = (double)((-((1.0 / fVar12 - 1.0 / fVar11) * 0.5) /
                       ((1.0 / fVar12 + 1.0 / fVar11) - (1.0 / fVar10 + 1.0 / fVar10)) + fVar9) *
                     31.25);
LAB_0006ca1c:
    *param_2 = dVar13;
    param_2 = param_2 + 1;
    pdVar8 = pdVar6;
    if (param_2 == pdVar7) {
      if (local_44 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return;
    }
  } while( true );
}
