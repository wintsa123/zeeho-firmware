// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 VectorSignedToFloat、memmove、memcpy，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0006f878
// 地址：0x6f878
// 组件：gocsdk
// 反编译器：Ghidra 12.2

undefined4 FUN_0006f878(void *param_1,int param_2,uint param_3,float *param_4)

{
  short sVar1;
  short *psVar2;
  undefined4 uVar3;
  uint uVar4;
  short *psVar5;
  uint uVar6;
  float *pfVar7;
  float *pfVar8;
  short *psVar9;
  uint uVar10;
  float *pfVar11;
  float *pfVar12;
  uint uVar13;
  uint uVar14;
  uint in_fpscr;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  size_t local_30;

  if (param_4 == (float *)0x0 || param_2 == 0) {
    uVar3 = 0xffffffff;
  }
  else {
    uVar4 = *(uint *)((int)param_1 + 0x1f0);
    uVar13 = *(uint *)((int)param_1 + 0x1e8);
    if (uVar4 < param_3) {
      uVar10 = uVar4;
    }
    else {
      uVar10 = param_3;
    }
    if (uVar10 == 0) {
      local_30 = uVar13 << 1;
    }
    else {
      uVar14 = *(uint *)((int)param_1 + 0x1ec);
      psVar9 = (short *)(param_2 + -2);
      local_30 = uVar13 * 2;
      pfVar8 = (float *)((int)param_1 + (uVar14 + 0x18) * 4);
      pfVar7 = param_4;
      psVar2 = (short *)((int)param_1 + local_30);
      do {
        psVar9 = psVar9 + 1;
        sVar1 = *psVar9;
        fVar18 = 0.0;
        fVar17 = (float)VectorSignedToFloat((int)sVar1,(byte)(in_fpscr >> 0x16) & 3);
        fVar17 = fVar17 * *(float *)((int)param_1 + 0x120);
        *pfVar7 = fVar17;
        if (uVar13 != 0) {
          pfVar11 = (float *)((int)param_1 + 0x124);
          uVar6 = 1;
          psVar5 = psVar2;
          do {
            psVar5 = psVar5 + -1;
            uVar6 = uVar6 + 1;
            fVar15 = *pfVar11;
            pfVar11 = pfVar11 + 1;
            fVar16 = (float)VectorSignedToFloat((int)*psVar5,(byte)(in_fpscr >> 0x16) & 3);
            fVar18 = fVar18 + fVar15 * fVar16;
          } while (uVar6 <= uVar13);
        }
        fVar17 = fVar17 + fVar18;
        fVar18 = 0.0;
        *pfVar7 = fVar17;
        if (uVar14 != 0) {
          pfVar12 = (float *)((int)param_1 + 0x188);
          uVar6 = 1;
          pfVar11 = pfVar8;
          do {
            fVar15 = *pfVar12;
            pfVar12 = pfVar12 + 1;
            uVar6 = uVar6 + 1;
            pfVar11 = pfVar11 + -1;
            fVar18 = fVar18 + fVar15 * *pfVar11;
          } while (uVar6 <= uVar14);
        }
        fVar17 = fVar17 - fVar18;
        *pfVar7 = fVar17;
        pfVar7 = pfVar7 + 1;
        *psVar2 = sVar1;
        *pfVar8 = fVar17;
        pfVar8 = pfVar8 + 1;
        psVar2 = psVar2 + 1;
      } while (pfVar7 != param_4 + uVar10);
    }
    if (param_3 <= uVar4) {
      memmove(param_1,(void *)((int)param_1 + param_3 * 2),local_30);
      memmove((void *)((int)param_1 + 0x60),(void *)((int)param_1 + (param_3 + 0x18) * 4),
              *(int *)((int)param_1 + 0x1ec) << 2);
      return 0;
    }
    if (uVar10 < param_3) {
      uVar4 = *(uint *)((int)param_1 + 0x1ec);
      pfVar7 = param_4 + uVar10;
      psVar2 = (short *)(param_2 + uVar10 * 2);
      do {
        psVar9 = psVar2 + 1;
        fVar18 = 0.0;
        fVar17 = (float)VectorSignedToFloat((int)*psVar2,(byte)(in_fpscr >> 0x16) & 3);
        fVar17 = fVar17 * *(float *)((int)param_1 + 0x120);
        *pfVar7 = fVar17;
        if (uVar13 != 0) {
          pfVar8 = (float *)((int)param_1 + 0x124);
          psVar2 = psVar9 + (uVar13 - uVar10) + -1;
          uVar14 = 1;
          do {
            psVar2 = psVar2 + -1;
            uVar14 = uVar14 + 1;
            fVar15 = *pfVar8;
            pfVar8 = pfVar8 + 1;
            fVar16 = (float)VectorSignedToFloat((int)*psVar2,(byte)(in_fpscr >> 0x16) & 3);
            fVar18 = fVar18 + fVar15 * fVar16;
          } while (uVar14 <= uVar13);
        }
        fVar17 = fVar17 + fVar18;
        fVar18 = 0.0;
        *pfVar7 = fVar17;
        if (uVar4 != 0) {
          pfVar11 = (float *)((int)param_1 + 0x188);
          pfVar8 = pfVar7 + (uVar4 - uVar10);
          uVar14 = 1;
          do {
            fVar15 = *pfVar11;
            pfVar11 = pfVar11 + 1;
            uVar14 = uVar14 + 1;
            pfVar8 = pfVar8 + -1;
            fVar18 = fVar18 + fVar15 * *pfVar8;
          } while (uVar14 <= uVar4);
        }
        *pfVar7 = fVar17 - fVar18;
        pfVar7 = pfVar7 + 1;
        psVar2 = psVar9;
      } while (psVar9 != (short *)(param_2 + param_3 * 2));
    }
    memcpy(param_1,(void *)(param_2 + (param_3 - uVar13) * 2),local_30);
    memcpy((void *)((int)param_1 + 0x60),param_4 + (param_3 - *(int *)((int)param_1 + 0x1ec)),
           *(int *)((int)param_1 + 0x1ec) << 2);
    uVar3 = 0;
  }
  return uVar3;
}
