// 功能：实现 gStretchBlit：处理相关业务逻辑；调用 dfb_pixelformat_name、direct_messages_warn、StretchBlit、source、direct_log_lock，使用字符串 "gStretchBlit"，根据条件分支处理，包含循环遍历。
// 名称：gStretchBlit
// 地址：0x96e50
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void gStretchBlit(int param_1,uint *param_2,uint *param_3)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  undefined4 uVar13;
  uint uVar14;
  uint uVar15;
  code *pcVar16;
  int *piVar17;
  uint uVar18;
  int *piVar19;
  uint uVar20;
  code *pcVar21;
  uint uVar22;
  int local_2c [2];

  piVar17 = *(int **)(param_1 + 0x114);
  uVar14 = *param_3;
  uVar15 = param_3[1];
  uVar10 = param_3[2];
  uVar11 = param_3[3];
  if ((*(char *)(dfb_config + 0x643) != '\0') && (-1 < *direct_config << 0x1d)) {
    uVar8 = dfb_pixelformat_name(piVar17[0x30]);
    uVar12 = *param_2;
    uVar13 = *(undefined4 *)(param_1 + 0x38);
    uVar1 = *(undefined1 *)(param_1 + 0x4c);
    uVar2 = *(undefined1 *)(param_1 + 0x4d);
    uVar3 = *(undefined1 *)(param_1 + 0x4e);
    uVar4 = *(undefined1 *)(param_1 + 0x4f);
    uVar22 = param_2[2];
    uVar18 = param_2[3];
    uVar20 = param_2[1];
    uVar9 = dfb_pixelformat_name(piVar17[0x2f]);
    direct_messages_warn
              ("gStretchBlit","generic_stretch_blit.c",0x2c6,
               "StretchBlit   (%4d,%4d-%4dx%4d) %6s, flags 0x%08x, color 0x%02x%02x%02x%02x, source (%4d,%4d-%4dx%4d) %6s"
               ,uVar14,uVar15,uVar10,uVar11,uVar8,uVar13,uVar1,uVar2,uVar3,uVar4,uVar12,uVar20,
               uVar22,uVar18,uVar9);
  }
  if (*piVar17 != 0) {
    if (*(char *)(dfb_config + 0x66c) != '\0') {
      direct_log_lock(0);
      direct_log_printf(0,"  Software Fallback Pipeline:\n");
      iVar5 = *piVar17;
      if (iVar5 != 0) {
        iVar6 = 0;
        piVar19 = piVar17;
        do {
          uVar8 = direct_trace_lookup_file(iVar5,local_2c);
          uVar8 = direct_trace_lookup_symbol(uVar8,iVar5 - local_2c[0]);
          direct_log_printf(0,"    [%2d] %s\n",iVar6,uVar8);
          piVar19 = piVar19 + 1;
          iVar5 = *piVar19;
          iVar6 = iVar6 + 1;
        } while (iVar5 != 0);
      }
      direct_log_printf(0,"\n");
      direct_log_unlock(0);
    }
    iVar5 = dfb_rectangle_intersect_by_region(param_3,param_1 + 0x3c);
    if (iVar5 != 0) {
      iVar5 = __aeabi_idiv(param_2[2] << 0x10,uVar10);
      iVar6 = __aeabi_idiv(param_2[3] << 0x10,uVar11);
      uVar10 = param_3[1];
      uVar11 = param_3[2];
      uVar20 = iVar5 * (*param_3 - uVar14);
      uVar14 = param_3[3];
      *param_2 = *param_2 + ((int)uVar20 >> 0x10);
      uVar10 = iVar6 * (uVar10 - uVar15);
      uVar11 = (int)(uVar11 * iVar5 + (uVar20 & 0xffff) + 0xffff) >> 0x10;
      param_2[2] = uVar11;
      uVar15 = param_3[2];
      param_2[3] = (int)(uVar14 * iVar6 + (uVar10 & 0xffff) + 0xffff) >> 0x10;
      param_2[1] = param_2[1] + ((int)uVar10 >> 0x10);
      if ((int)uVar11 < (int)uVar15) {
        uVar11 = uVar15;
      }
      uVar10 = uVar10 & 0xffff;
      iVar7 = Genefx_ABacc_prepare(piVar17,uVar11);
      if (iVar7 != 0) {
        if ((piVar17[0x2f] == 0x894016) || ((piVar17[0x2f] - 0x200806U & 0xfffffffd) == 0)) {
          *param_2 = *param_2 & 0xfffffffe;
        }
        uVar11 = *param_3;
        if ((piVar17[0x30] == 0x894016) || ((piVar17[0x30] - 0x200806U & 0xfffffffd) == 0)) {
          uVar11 = uVar11 & 0xfffffffe;
          *param_3 = uVar11;
        }
        uVar15 = param_3[2];
        uVar22 = *(uint *)(param_1 + 0x38);
        uVar12 = param_3[1];
        piVar17[0x21] = param_2[2];
        piVar17[0x22] = uVar15;
        piVar17[0x5a] = iVar5;
        piVar17[0x20] = uVar15;
        uVar14 = param_3[3];
        piVar17[0x5c] = uVar20 & 0xffff;
        uVar18 = *param_2;
        uVar20 = param_2[1];
        if ((uVar22 & 0x1000000) != 0) {
          uVar11 = uVar11 + (uVar15 - 1);
          piVar17[0x3d] = -piVar17[0x3d];
        }
        if ((uVar22 & 0x2000000) == 0) {
          pcVar21 = Genefx_Aop_next;
        }
        else {
          uVar12 = uVar12 + (uVar14 - 1);
          pcVar21 = Genefx_Aop_prev;
        }
        Genefx_Aop_xy(piVar17,uVar11,uVar12);
        Genefx_Bop_xy(piVar17,uVar18,uVar20);
        while (uVar14 != 0) {
          uVar14 = uVar14 - 1;
          pcVar16 = (code *)*piVar17;
          piVar19 = piVar17;
          while (pcVar16 != (code *)0x0) {
            (*pcVar16)(piVar17);
            piVar19 = piVar19 + 1;
            pcVar16 = (code *)*piVar19;
          }
          uVar10 = uVar10 + iVar6;
          (*pcVar21)(piVar17);
          uVar11 = uVar10;
          if (0xffff < (int)uVar10) {
            do {
              uVar11 = uVar11 - 0x10000;
              Genefx_Bop_next(piVar17);
            } while (0xffff < (int)uVar11);
            uVar10 = uVar10 & 0xffff;
          }
        }
        Genefx_ABacc_flush(piVar17);
        return;
      }
    }
  }
  return;
}
