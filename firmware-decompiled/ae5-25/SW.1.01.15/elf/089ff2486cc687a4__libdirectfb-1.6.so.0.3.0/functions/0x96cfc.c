// 功能：实现 gFillRectangle：处理相关业务逻辑；调用 dfb_pixelformat_name、direct_messages_warn、FillRectangle、direct_log_lock、direct_log_printf，使用字符串 "gFillRectangle"，根据条件分支处理，包含循环遍历。
// 名称：gFillRectangle
// 地址：0x96cfc
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void gFillRectangle(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  code *pcVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  int local_2c [2];

  piVar5 = *(int **)(param_1 + 0x114);
  if ((*(char *)(dfb_config + 0x643) != '\0') && (-1 < *direct_config << 0x1d)) {
    uVar10 = param_2[2];
    uVar3 = param_2[3];
    uVar8 = *param_2;
    uVar9 = param_2[1];
    uVar2 = dfb_pixelformat_name(piVar5[0x30]);
    direct_messages_warn
              ("gFillRectangle","generic_fill_rectangle.c",0x4b,
               "FillRectangle (%4d,%4d-%4dx%4d) %6s, flags 0x%08x, color 0x%02x%02x%02x%02x",uVar8,
               uVar9,uVar10,uVar3,uVar2,*(undefined4 *)(param_1 + 0x34),
               *(undefined1 *)(param_1 + 0x4c),*(undefined1 *)(param_1 + 0x4d),
               *(undefined1 *)(param_1 + 0x4e),*(undefined1 *)(param_1 + 0x4f));
  }
  if (*piVar5 != 0) {
    if (*(char *)(dfb_config + 0x66c) != '\0') {
      direct_log_lock(0);
      direct_log_printf(0,"  Software Fallback Pipeline:\n");
      iVar1 = *piVar5;
      if (iVar1 != 0) {
        iVar6 = 0;
        piVar7 = piVar5;
        do {
          uVar2 = direct_trace_lookup_file(iVar1,local_2c);
          uVar2 = direct_trace_lookup_symbol(uVar2,iVar1 - local_2c[0]);
          direct_log_printf(0,"    [%2d] %s\n",iVar6,uVar2);
          piVar7 = piVar7 + 1;
          iVar1 = *piVar7;
          iVar6 = iVar6 + 1;
        } while (iVar1 != 0);
      }
      direct_log_printf(0,"\n");
      direct_log_unlock(0);
    }
    iVar1 = Genefx_ABacc_prepare(piVar5,param_2[2]);
    if (iVar1 != 0) {
      uVar2 = *param_2;
      uVar3 = param_2[1];
      piVar5[0x20] = param_2[2];
      Genefx_Aop_xy(piVar5,uVar2,uVar3);
      iVar1 = param_2[3];
      while (iVar1 != 0) {
        iVar1 = iVar1 + -1;
        pcVar4 = (code *)*piVar5;
        piVar7 = piVar5;
        while (pcVar4 != (code *)0x0) {
          (*pcVar4)(piVar5);
          piVar7 = piVar7 + 1;
          pcVar4 = (code *)*piVar7;
        }
        Genefx_Aop_next(piVar5);
      }
      Genefx_ABacc_flush(piVar5);
      return;
    }
  }
  return;
}
