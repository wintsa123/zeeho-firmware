// 功能：实现 gDrawLine：处理相关业务逻辑；调用 direct_log_lock、direct_log_printf、direct_trace_lookup_file、direct_trace_lookup_symbol、direct_log_unlock，使用字符串 "Software Fallback Pipeline: "，并访问全局量 LAB_00096b38，根据条件分支处理。
// 名称：gDrawLine
// 地址：0x96a24
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void gDrawLine(int param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  code *pcVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int *piVar11;
  int iVar12;
  uint uVar13;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;

  piVar5 = *(int **)(param_1 + 0x114);
  if (*piVar5 != 0) {
    if (*(char *)(dfb_config + 0x66c) != '\0') {
      direct_log_lock(0);
      direct_log_printf(0,"  Software Fallback Pipeline:\n");
      iVar1 = *piVar5;
      if (iVar1 != 0) {
        piVar11 = piVar5;
        iVar6 = 0;
        do {
          uVar2 = direct_trace_lookup_file(iVar1,&local_38);
          uVar2 = direct_trace_lookup_symbol(uVar2,iVar1 - local_38);
          direct_log_printf(0,"    [%2d] %s\n",iVar6,uVar2);
          piVar11 = piVar11 + 1;
          iVar1 = *piVar11;
          iVar6 = iVar6 + 1;
        } while (iVar1 != 0);
      }
      direct_log_printf(0,"\n");
      direct_log_unlock(0);
    }
    uVar9 = param_2[2] - *param_2;
    iVar6 = (uVar9 ^ (int)uVar9 >> 0x1f) - ((int)uVar9 >> 0x1f);
    iVar1 = Genefx_ABacc_prepare(piVar5,iVar6);
    if (iVar1 != 0) {
      iVar1 = param_2[3];
      iVar3 = param_2[1];
      uVar13 = iVar1 - iVar3;
      iVar7 = (uVar13 ^ (int)uVar13 >> 0x1f) - ((int)uVar13 >> 0x1f);
      if (uVar13 == 0 || uVar9 == 0) {
        local_34 = iVar3;
        if (iVar1 <= iVar3) {
          local_34 = iVar1;
        }
        local_30 = iVar6 + 1;
        local_2c = iVar7 + 1;
        local_38 = param_2[2];
        if (*param_2 <= param_2[2]) {
          local_38 = *param_2;
        }
        gFillRectangle(param_1,&local_38);
        return;
      }
      if ((*(char *)(dfb_config + 0x643) != '\0') && (-1 < *direct_config << 0x1d)) {
        iVar10 = *param_2;
        iVar1 = param_2[2];
        uVar2 = dfb_pixelformat_name(piVar5[0x30]);
        direct_messages_warn
                  ("gDrawLine","generic_draw_line.c",99,
                   "DrawLine      (%4d,%4d-%4d,%4d) %6s, flags 0x%08x, color 0x%02x%02x%02x%02x",
                   iVar10,iVar3,(iVar1 - iVar10) + 1,uVar13 + 1,uVar2,
                   *(undefined4 *)(param_1 + 0x34),*(undefined1 *)(param_1 + 0x4c),
                   *(undefined1 *)(param_1 + 0x4d),*(undefined1 *)(param_1 + 0x4e),
                   *(undefined1 *)(param_1 + 0x4f));
      }
      if ((int)uVar13 < 0) {
        iVar1 = -1;
      }
      else {
        iVar1 = 1;
      }
      iVar10 = iVar7 >> 1;
      iVar3 = iVar6 >> 1;
      if ((int)uVar9 < 0) {
        iVar12 = param_2[2];
        iVar8 = param_2[3];
        iVar1 = -iVar1;
      }
      else {
        iVar12 = *param_2;
        iVar8 = param_2[1];
      }
      if (iVar6 < iVar7) {
        piVar5[0x20] = 1;
        Genefx_Aop_xy(piVar5,iVar12,iVar8);
        pcVar4 = (code *)*piVar5;
        piVar11 = piVar5;
        while (pcVar4 != (code *)0x0) {
          (*pcVar4)(piVar5);
          piVar11 = piVar11 + 1;
          pcVar4 = (code *)*piVar11;
        }
        iVar3 = 0;
        do {
          iVar10 = iVar10 + iVar6;
          iVar8 = iVar8 + iVar1;
          if (iVar7 <= iVar10) {
            iVar12 = iVar12 + 1;
            iVar10 = iVar10 - iVar7;
          }
          Genefx_Aop_xy(piVar5,iVar12,iVar8);
          pcVar4 = (code *)*piVar5;
          piVar11 = piVar5;
          while (pcVar4 != (code *)0x0) {
            (*pcVar4)(piVar5);
            piVar11 = piVar11 + 1;
            pcVar4 = (code *)*piVar11;
          }
          iVar3 = iVar3 + 1;
        } while (iVar7 != iVar3);
        Genefx_ABacc_flush(piVar5);
      }
      else {
        piVar5[0x20] = 1;
        if (uVar9 != 0) {
          iVar10 = 0;
          do {
            while (iVar3 = iVar3 + iVar7, iVar6 <= iVar3) {
              Genefx_Aop_xy(piVar5,iVar12,iVar8);
              pcVar4 = (code *)*piVar5;
              piVar11 = piVar5;
              while (pcVar4 != (code *)0x0) {
                (*pcVar4)(piVar5);
                piVar11 = piVar11 + 1;
                pcVar4 = (code *)*piVar11;
              }
              iVar10 = iVar10 + 1;
              iVar3 = iVar3 - iVar6;
              iVar12 = iVar12 + piVar5[0x20];
              iVar8 = iVar8 + iVar1;
              piVar5[0x20] = 1;
              if (iVar6 == iVar10) goto LAB_00096b38;
            }
            iVar10 = iVar10 + 1;
            piVar5[0x20] = piVar5[0x20] + 1;
          } while (iVar6 != iVar10);
        }
LAB_00096b38:
        Genefx_Aop_xy(piVar5,iVar12,iVar8);
        pcVar4 = (code *)*piVar5;
        piVar11 = piVar5;
        while (pcVar4 != (code *)0x0) {
          (*pcVar4)(piVar5);
          piVar11 = piVar11 + 1;
          pcVar4 = (code *)*piVar11;
        }
        Genefx_ABacc_flush(piVar5);
      }
    }
  }
  return;
}
