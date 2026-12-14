// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 memset、builtin_strncpy、loadbmp、fopen、__errno_location，使用字符串 "loadbmp()"，并访问全局量 DAT_0002a1cc，根据条件分支处理。
// 名称：FUN_00014ab0
// 地址：0x14ab0
// 组件：tjbench
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

uint FUN_00014ab0(char *param_1,int *param_2,int *param_3,uint *param_4,uint param_5,int param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  char *param4;
  undefined4 *puVar5;
  void *pvVar6;
  uint uVar7;
  char *param3;
  int iVar8;
  int iVar9;
  undefined4 unaff_r9;
  uint local_3d0;
  FILE *local_3cc;
  undefined4 local_3b0;
  int local_3ac;
  int local_394;
  uint local_390;
  int local_38c;
  int local_388;
  uint local_2d0;
  undefined4 local_238 [2];
  undefined1 *local_230;
  __jmp_buf_tag a_Stack_1b0 [2];

  local_3d0 = 0;
  local_3cc = (FILE *)0x0;
  memset(&local_3b0,0,0x178);
  if (((param_2 == (int *)0x0 || param_1 == (char *)0x0) ||
      (param_4 == (uint *)0x0 || param_3 == (int *)0x0)) || (0xb < param_5)) {
    local_3d0 = 0xffffffff;
    builtin_strncpy(s_No_error_0002a1c0,"loadbmp()",9);
    s_No_error_0002a1c0_9._0_1_ = ':';
    s_No_error_0002a1c0_9._1_1_ = ' ';
    s_No_error_0002a1c0_9._2_1_ = 'I';
    DAT_0002a1cc._0_1_ = 'n';
    DAT_0002a1cc._1_1_ = 'v';
    DAT_0002a1cc._2_1_ = 'a';
    DAT_0002a1cc._3_1_ = 'l';
    DAT_0002a1d0._0_1_ = 'i';
    DAT_0002a1d0._1_1_ = 'd';
    DAT_0002a1d0._2_1_ = ' ';
    DAT_0002a1d0._3_1_ = 'a';
    DAT_0002a1d4._0_1_ = 'r';
    DAT_0002a1d4._1_1_ = 'g';
    DAT_0002a1d4._2_1_ = 'u';
    DAT_0002a1d4._3_1_ = 'm';
    DAT_0002a1d8._0_1_ = 'e';
    DAT_0002a1d8._1_1_ = 'n';
    DAT_0002a1d8._2_1_ = 't';
    DAT_0002a1d8._3_1_ = '\0';
    goto LAB_00014b0e;
  }
  local_3cc = fopen(param_1,"rb");
  if (local_3cc == (FILE *)0x0) {
    piVar4 = __errno_location();
    param4 = strerror(*piVar4);
    param3 = "loadbmp(): Cannot open input file";
  }
  else {
    local_3b0 = jpeg_std_error(local_238);
    local_238[0] = 0x14a9d;
    local_230 = &LAB_000142c8_1;
    iVar2 = _setjmp(a_Stack_1b0);
    if (iVar2 != 0) {
      local_3d0 = 0xffffffff;
      goto LAB_00014b0e;
    }
    jpeg_CreateCompress(&local_3b0,0x3e,0x178);
    iVar2 = getc(local_3cc);
    if ((-1 < iVar2) && (iVar3 = ungetc(iVar2,local_3cc), iVar3 != -1)) {
      if (iVar2 == 0x42) {
        puVar5 = (undefined4 *)FUN_00015c4c(&local_3b0);
        if (puVar5 == (undefined4 *)0x0) {
          local_3d0 = 0xffffffff;
          builtin_strncpy(s_No_error_0002a1c0,"loadbmp()",9);
          s_No_error_0002a1c0_9._0_1_ = ':';
          s_No_error_0002a1c0_9._1_1_ = ' ';
          s_No_error_0002a1c0_9._2_1_ = 'C';
          DAT_0002a1cc._0_1_ = 'o';
          DAT_0002a1cc._1_1_ = 'u';
          DAT_0002a1cc._2_1_ = 'l';
          DAT_0002a1cc._3_1_ = 'd';
          DAT_0002a1d0._0_1_ = ' ';
          DAT_0002a1d0._1_1_ = 'n';
          DAT_0002a1d0._2_1_ = 'o';
          DAT_0002a1d0._3_1_ = 't';
          DAT_0002a1d4._0_1_ = ' ';
          DAT_0002a1d4._1_1_ = 'i';
          DAT_0002a1d4._2_1_ = 'n';
          DAT_0002a1d4._3_1_ = 'i';
          DAT_0002a1d8._0_1_ = 't';
          DAT_0002a1d8._1_1_ = 'i';
          DAT_0002a1d8._2_1_ = 'a';
          DAT_0002a1d8._3_1_ = 'l';
          DAT_0002a1dc._0_1_ = 'i';
          DAT_0002a1dc._1_1_ = 'z';
          DAT_0002a1dc._2_1_ = 'e';
          DAT_0002a1dc._3_1_ = ' ';
          DAT_0002a1e0._0_1_ = 'b';
          DAT_0002a1e0._1_1_ = 'i';
          DAT_0002a1e0._2_1_ = 't';
          DAT_0002a1e0._3_1_ = 'm';
          DAT_0002a1e4._0_1_ = 'a';
          DAT_0002a1e4._1_1_ = 'p';
          DAT_0002a1e4._2_1_ = ' ';
          DAT_0002a1e4._3_1_ = 'l';
          DAT_0002a1e8._0_1_ = 'o';
          DAT_0002a1e8._1_1_ = 'a';
          DAT_0002a1e8._2_1_ = 'd';
          DAT_0002a1e8._3_1_ = 'e';
          DAT_0002a1ec = 0x72;
          goto LAB_00014b0e;
        }
      }
      else {
        if (iVar2 != 0x50) {
          local_3d0 = 0xffffffff;
          builtin_strncpy(s_No_error_0002a1c0,"loadbmp()",9);
          s_No_error_0002a1c0_9._0_1_ = ':';
          s_No_error_0002a1c0_9._1_1_ = ' ';
          s_No_error_0002a1c0_9._2_1_ = 'U';
          DAT_0002a1cc._0_1_ = 'n';
          DAT_0002a1cc._1_1_ = 's';
          DAT_0002a1cc._2_1_ = 'u';
          DAT_0002a1cc._3_1_ = 'p';
          DAT_0002a1d0._0_1_ = 'p';
          DAT_0002a1d0._1_1_ = 'o';
          DAT_0002a1d0._2_1_ = 'r';
          DAT_0002a1d0._3_1_ = 't';
          DAT_0002a1d4._0_1_ = 'e';
          DAT_0002a1d4._1_1_ = 'd';
          DAT_0002a1d4._2_1_ = ' ';
          DAT_0002a1d4._3_1_ = 'f';
          DAT_0002a1d8._0_1_ = 'i';
          DAT_0002a1d8._1_1_ = 'l';
          DAT_0002a1d8._2_1_ = 'e';
          DAT_0002a1d8._3_1_ = ' ';
          DAT_0002a1dc._0_1_ = 't';
          DAT_0002a1dc._1_1_ = 'y';
          DAT_0002a1dc._2_1_ = 'p';
          DAT_0002a1dc._3_1_ = 'e';
          DAT_0002a1e0 = DAT_0002a1e0 & 0xffffff00;
          goto LAB_00014b0e;
        }
        puVar5 = (undefined4 *)FUN_00016238(&local_3b0);
        if (puVar5 == (undefined4 *)0x0) {
          local_3d0 = 0xffffffff;
          builtin_strncpy(s_No_error_0002a1c0,"loadbmp()",9);
          s_No_error_0002a1c0_9._0_1_ = ':';
          s_No_error_0002a1c0_9._1_1_ = ' ';
          s_No_error_0002a1c0_9._2_1_ = 'C';
          DAT_0002a1cc._0_1_ = 'o';
          DAT_0002a1cc._1_1_ = 'u';
          DAT_0002a1cc._2_1_ = 'l';
          DAT_0002a1cc._3_1_ = 'd';
          DAT_0002a1d0._0_1_ = ' ';
          DAT_0002a1d0._1_1_ = 'n';
          DAT_0002a1d0._2_1_ = 'o';
          DAT_0002a1d0._3_1_ = 't';
          DAT_0002a1d4._0_1_ = ' ';
          DAT_0002a1d4._1_1_ = 'i';
          DAT_0002a1d4._2_1_ = 'n';
          DAT_0002a1d4._3_1_ = 'i';
          DAT_0002a1d8._0_1_ = 't';
          DAT_0002a1d8._1_1_ = 'i';
          DAT_0002a1d8._2_1_ = 'a';
          DAT_0002a1d8._3_1_ = 'l';
          DAT_0002a1dc._0_1_ = 'i';
          DAT_0002a1dc._1_1_ = 'z';
          DAT_0002a1dc._2_1_ = 'e';
          DAT_0002a1dc._3_1_ = ' ';
          DAT_0002a1e0._0_1_ = 'b';
          DAT_0002a1e0._1_1_ = 'i';
          DAT_0002a1e0._2_1_ = 't';
          DAT_0002a1e0._3_1_ = 'm';
          DAT_0002a1e4._0_1_ = 'a';
          DAT_0002a1e4._1_1_ = 'p';
          DAT_0002a1e4._2_1_ = ' ';
          DAT_0002a1e4._3_1_ = 'l';
          DAT_0002a1e8._0_1_ = 'o';
          DAT_0002a1e8._1_1_ = 'a';
          DAT_0002a1e8._2_1_ = 'd';
          DAT_0002a1e8._3_1_ = 'e';
          DAT_0002a1ec = 0x72;
          goto LAB_00014b0e;
        }
      }
      puVar5[3] = local_3cc;
      (*(code *)*puVar5)(&local_3b0,puVar5);
      (**(code **)(local_3ac + 0x18))(&local_3b0);
      uVar7 = local_390;
      *param_3 = local_394;
      piVar4 = (int *)0xffffffff;
      if (local_38c != 1) {
        piVar4 = param_3;
        unaff_r9 = 0;
      }
      *param_4 = local_390;
      if (local_38c == 1) {
        if (local_388 == 2) {
          piVar4 = param_3;
          unaff_r9 = 6;
        }
        else {
          piVar4 = param_3;
          unaff_r9 = 0;
        }
      }
      iVar2 = *(int *)(&DAT_00018f00 + param_5 * 4);
      pvVar6 = malloc(iVar2 * *piVar4 * local_390);
      *param_2 = (int)pvVar6;
      if (pvVar6 == (void *)0x0) {
        local_3d0 = 0xffffffff;
        builtin_strncpy(s_No_error_0002a1c0,"loadbmp()",9);
        s_No_error_0002a1c0_9._0_1_ = ':';
        s_No_error_0002a1c0_9._1_1_ = ' ';
        s_No_error_0002a1c0_9._2_1_ = 'M';
        DAT_0002a1cc._0_1_ = 'e';
        DAT_0002a1cc._1_1_ = 'm';
        DAT_0002a1cc._2_1_ = 'o';
        DAT_0002a1cc._3_1_ = 'r';
        DAT_0002a1d0._0_1_ = 'y';
        DAT_0002a1d0._1_1_ = ' ';
        DAT_0002a1d0._2_1_ = 'a';
        DAT_0002a1d0._3_1_ = 'l';
        DAT_0002a1d4._0_1_ = 'l';
        DAT_0002a1d4._1_1_ = 'o';
        DAT_0002a1d4._2_1_ = 'c';
        DAT_0002a1d4._3_1_ = 'a';
        DAT_0002a1d8._0_1_ = 't';
        DAT_0002a1d8._1_1_ = 'i';
        DAT_0002a1d8._2_1_ = 'o';
        DAT_0002a1d8._3_1_ = 'n';
        DAT_0002a1dc._0_1_ = ' ';
        DAT_0002a1dc._1_1_ = 'f';
        DAT_0002a1dc._2_1_ = 'a';
        DAT_0002a1dc._3_1_ = 'i';
        DAT_0002a1e0._0_1_ = 'l';
        DAT_0002a1e0._1_1_ = 'u';
        DAT_0002a1e0._2_1_ = 'r';
        DAT_0002a1e0._3_1_ = 'e';
        DAT_0002a1e4 = DAT_0002a1e4 & 0xffffff00;
      }
      else {
        if (local_2d0 < uVar7) {
          do {
            iVar3 = (*(code *)puVar5[1])(&local_3b0,puVar5);
            if (0 < iVar3) {
              if (param_6 == 0) {
                iVar9 = 0;
                do {
                  iVar8 = local_2d0 + iVar9;
                  iVar1 = iVar9 * 4;
                  iVar9 = iVar9 + 1;
                  FUN_000142d8(*(undefined4 *)(puVar5[4] + iVar1),unaff_r9,0,
                               iVar2 * *piVar4 * iVar8 + *param_2,param_5,0,*piVar4,iVar3);
                } while (iVar3 != iVar9);
              }
              else {
                iVar9 = 0;
                do {
                  iVar8 = local_2d0 + iVar9;
                  iVar1 = iVar9 * 4;
                  iVar9 = iVar9 + 1;
                  FUN_000142d8(*(undefined4 *)(puVar5[4] + iVar1),unaff_r9,0,
                               iVar2 * *piVar4 * ((*param_4 - iVar8) + -1) + *param_2,param_5,
                               param_6,*piVar4,iVar3);
                } while (iVar3 != iVar9);
              }
            }
            local_2d0 = iVar3 + local_2d0;
          } while (local_2d0 < local_390);
        }
        (*(code *)puVar5[2])(&local_3b0,puVar5);
      }
      goto LAB_00014b0e;
    }
    piVar4 = __errno_location();
    param4 = strerror(*piVar4);
    param3 = "loadbmp(): Could not read input file";
  }
  local_3d0 = 0xffffffff;
  snprintf(s_No_error_0002a1c0,200,"%s\n%s",param3,param4);
LAB_00014b0e:
  jpeg_destroy_compress(&local_3b0);
  if (local_3cc != (FILE *)0x0) {
    fclose(local_3cc);
  }
  uVar7 = local_3d0 >> 0x1f;
  if (param_2 == (int *)0x0) {
    uVar7 = 0;
  }
  if ((uVar7 != 0) && ((void *)*param_2 != (void *)0x0)) {
    free((void *)*param_2);
    *param_2 = 0;
  }
  return local_3d0;
}
