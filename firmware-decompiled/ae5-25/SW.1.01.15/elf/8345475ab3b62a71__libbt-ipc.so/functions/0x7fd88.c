// 功能：估计 AEC 时钟偏移：根据延迟估计历史统计计算 skew 并更新快速/慢速缓冲状态。
// 名称：WebRtcAec_GetSkew
// 地址：0x7fd88
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* WebRtcAec_GetSkew(void*, int, float*) */

undefined4 WebRtcAec_GetSkew(void *param_1,int param_2,float *param_3)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  uint in_fpscr;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  undefined4 uVar13;
  float fVar14;
  int iVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;

  iVar2 = *(int *)((int)param_1 + 0x8c8);
  if (iVar2 < 400) {
    *(int *)((int)param_1 + (iVar2 + 0xa2) * 4) = param_2;
    *(int *)((int)param_1 + 0x8c8) = iVar2 + 1;
    return 0;
  }
  if (iVar2 != 400) {
    *param_3 = *(float *)((int)param_1 + 0x8cc);
    return 0;
  }
  uVar13 = *(undefined4 *)((int)param_1 + 0x284);
  piVar3 = (int *)((int)param_1 + 0x284);
  piVar6 = (int *)((int)param_1 + 0x8c4);
  iVar2 = 0;
  *param_3 = 0.0;
  fVar14 = (float)VectorSignedToFloat(uVar13,(byte)(in_fpscr >> 0x16) & 3);
  fVar8 = 0.0;
  iVar15 = (int)(fVar14 * 0.04);
  piVar5 = piVar3;
  do {
    piVar5 = piVar5 + 1;
    iVar4 = *piVar5;
    if ((iVar4 < iVar15) && (-iVar15 < iVar4)) {
      iVar2 = iVar2 + 1;
      fVar16 = (float)VectorSignedToFloat(iVar4,(byte)(in_fpscr >> 0x16) & 3);
      fVar8 = fVar8 + fVar16;
    }
  } while (piVar5 != piVar6);
  if (iVar2 != 0) {
    fVar16 = 0.0;
    fVar11 = (float)VectorSignedToFloat(iVar2,(byte)(in_fpscr >> 0x16) & 3);
    fVar8 = fVar8 / fVar11;
    piVar5 = piVar3;
    do {
      piVar5 = piVar5 + 1;
      iVar2 = *piVar5;
      if ((iVar2 < iVar15) && (-iVar15 < iVar2)) {
        fVar17 = (float)VectorSignedToFloat(iVar2,(byte)(in_fpscr >> 0x16) & 3);
        fVar17 = fVar17 - fVar8;
        uVar1 = in_fpscr & 0xfffffff | (uint)(fVar17 < 0.0) << 0x1f;
        in_fpscr = uVar1 | (uint)NAN(fVar17) << 0x1c;
        if ((byte)(uVar1 >> 0x1f) != ((byte)(in_fpscr >> 0x1c) & 1)) {
          fVar17 = -fVar17;
        }
        fVar16 = fVar16 + fVar17;
      }
    } while (piVar5 != piVar6);
    fVar9 = 0.0;
    iVar2 = 0;
    fVar17 = fVar9;
    fVar7 = fVar9;
    fVar10 = fVar9;
    fVar12 = fVar9;
    do {
      while( true ) {
        piVar3 = piVar3 + 1;
        iVar15 = *piVar3;
        if ((((int)(fVar14 * 0.0025) <= iVar15) || (iVar15 <= -(int)(fVar14 * 0.0025))) &&
           ((int)(fVar8 + (fVar16 / fVar11) * 5.0 + 1.0) <= iVar15 ||
            iVar15 <= (int)((fVar8 + -(fVar16 / fVar11) * 5.0) - 1.0))) break;
        iVar2 = iVar2 + 1;
        fVar18 = (float)VectorSignedToFloat(iVar15,(byte)(in_fpscr >> 0x16) & 3);
        fVar12 = fVar12 + fVar18;
        fVar18 = (float)VectorSignedToFloat(iVar2,(byte)(in_fpscr >> 0x16) & 3);
        fVar19 = (float)VectorSignedToFloat(iVar2 * iVar2,(byte)(in_fpscr >> 0x16) & 3);
        fVar10 = fVar10 + fVar12 * fVar18;
        fVar17 = fVar17 + fVar18;
        fVar7 = fVar7 + fVar19;
        fVar9 = fVar9 + fVar12;
        if (piVar3 == piVar6) goto LAB_0007ff16;
      }
    } while (piVar3 != piVar6);
LAB_0007ff16:
    if (iVar2 != 0) {
      uVar13 = 0;
      fVar8 = (float)VectorSignedToFloat(iVar2,(byte)(in_fpscr >> 0x16) & 3);
      fVar7 = fVar7 + -(fVar17 / fVar8) * fVar17;
      if (fVar7 == 0.0) {
        fVar7 = 0.0;
      }
      else {
        fVar7 = (fVar10 + -(fVar17 / fVar8) * fVar9) / fVar7;
      }
      *param_3 = fVar7;
      goto LAB_0007ff48;
    }
  }
  fVar7 = 0.0;
  uVar13 = 0xffffffff;
LAB_0007ff48:
  *(float *)((int)param_1 + 0x8cc) = fVar7;
  *(undefined4 *)((int)param_1 + 0x8c8) = 0x191;
  return uVar13;
}
