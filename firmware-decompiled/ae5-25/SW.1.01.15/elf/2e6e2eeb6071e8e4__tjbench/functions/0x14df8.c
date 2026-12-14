// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 memset、fopen、__errno_location、strerror、snprintf，使用字符串 "wb"，并访问全局量 LAB_000142c8_1，根据条件分支处理。
// 名称：FUN_00014df8
// 地址：0x14df8
// 组件：tjbench
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00014df8(char *param_1,int param_2,int param_3,int param_4,uint param_5,int param_6)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  undefined4 *puVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 local_420;
  FILE *local_41c;
  undefined4 local_408;
  int local_404;
  undefined4 local_3f4;
  int local_3ec;
  int local_3e8;
  undefined4 local_3dc;
  undefined8 local_3d8;
  uint local_394;
  undefined8 local_390;
  uint local_37c;
  undefined4 local_238 [2];
  undefined1 *local_230;
  __jmp_buf_tag a_Stack_1b0 [2];

  local_420 = 0;
  local_41c = (FILE *)0x0;
  memset(&local_408,0,0x1d0);
  if (param_2 != 0 && param_1 != (char *)0x0) {
    iVar2 = param_4;
    if (0 < param_4) {
      iVar2 = param_3;
    }
    if ((0 < iVar2) && (param_5 < 0xc)) {
      local_41c = fopen(param_1,"wb");
      if (local_41c == (FILE *)0x0) {
        piVar6 = __errno_location();
        local_420 = 0xffffffff;
        pcVar3 = strerror(*piVar6);
        snprintf(s_No_error_0002a1c0,200,"%s\n%s","savebmp(): Cannot open output file",pcVar3);
      }
      else {
        local_408 = jpeg_std_error(local_238);
        local_238[0] = 0x14a9d;
        local_230 = &LAB_000142c8_1;
        iVar2 = _setjmp(a_Stack_1b0);
        if (iVar2 == 0) {
          jpeg_CreateDecompress(&local_408,0x3e,0x1d0);
          if (param_5 == 6) {
            local_3dc = 1;
            local_390 = 0x100000001;
          }
          else {
            local_3dc = 2;
            local_390 = 0x300000003;
          }
          local_3d8 = 0x100000001;
          local_3f4 = 0xca;
          local_3ec = param_3;
          local_3e8 = param_4;
          pcVar3 = strrchr(param_1,0x2e);
          if ((pcVar3 == (char *)0x0) || (iVar2 = strcasecmp(pcVar3,".bmp"), iVar2 != 0)) {
            puVar4 = (undefined4 *)FUN_0001708c(&local_408);
            if (puVar4 == (undefined4 *)0x0) {
              local_420 = 0xffffffff;
              builtin_strncpy(s_No_error_0002a1c0,"savebmp()",9);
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
              DAT_0002a1e0._0_1_ = 'P';
              DAT_0002a1e0._1_1_ = 'P';
              DAT_0002a1e0._2_1_ = 'M';
              DAT_0002a1e0._3_1_ = ' ';
              DAT_0002a1e4._0_1_ = 'w';
              DAT_0002a1e4._1_1_ = 'r';
              DAT_0002a1e4._2_1_ = 'i';
              DAT_0002a1e4._3_1_ = 't';
              DAT_0002a1e8 = CONCAT13(DAT_0002a1e8._3_1_,0x7265);
              goto LAB_00014e58;
            }
          }
          else {
            puVar4 = (undefined4 *)FUN_00016d7c(&local_408,0);
            if (puVar4 == (undefined4 *)0x0) {
              local_420 = 0xffffffff;
              builtin_strncpy(s_No_error_0002a1c0,"savebmp()",9);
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
              DAT_0002a1e4._3_1_ = 'w';
              DAT_0002a1e8._0_1_ = 'r';
              DAT_0002a1e8._1_1_ = 'i';
              DAT_0002a1e8._2_1_ = 't';
              DAT_0002a1e8._3_1_ = 'e';
              DAT_0002a1ec = 0x72;
              goto LAB_00014e58;
            }
          }
          puVar4[3] = local_41c;
          (*(code *)*puVar4)(&local_408,puVar4);
          (**(code **)(local_404 + 0x18))(&local_408);
          iVar2 = *(int *)(&DAT_00018f00 + param_5 * 4);
          if (param_5 == 6) {
            uVar9 = 6;
          }
          else {
            uVar9 = 0;
          }
          if (local_37c < local_394) {
            do {
              iVar7 = puVar4[5];
              if (0 < iVar7) {
                if (param_6 == 0) {
                  iVar8 = 0;
                  do {
                    iVar5 = local_37c + iVar8;
                    iVar1 = iVar8 * 4;
                    iVar8 = iVar8 + 1;
                    FUN_000142d8(iVar2 * param_3 * iVar5 + param_2,param_5,0,
                                 *(undefined4 *)(puVar4[4] + iVar1),uVar9,0,param_3,iVar7);
                  } while (iVar8 != iVar7);
                }
                else {
                  iVar8 = 0;
                  do {
                    iVar5 = local_37c + iVar8;
                    iVar1 = iVar8 * 4;
                    iVar8 = iVar8 + 1;
                    FUN_000142d8(iVar2 * param_3 * ((param_4 - iVar5) + -1) + param_2,param_5,
                                 param_6,*(undefined4 *)(puVar4[4] + iVar1),uVar9,0,param_3,iVar7);
                  } while (iVar7 != iVar8);
                }
              }
              (*(code *)puVar4[1])(&local_408,puVar4,iVar7);
              local_37c = iVar7 + local_37c;
            } while (local_37c < local_394);
          }
          (*(code *)puVar4[2])(&local_408,puVar4);
        }
        else {
          local_420 = 0xffffffff;
        }
      }
      goto LAB_00014e58;
    }
  }
  local_420 = 0xffffffff;
  builtin_strncpy(s_No_error_0002a1c0,"savebmp()",9);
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
LAB_00014e58:
  jpeg_destroy_decompress(&local_408);
  if (local_41c != (FILE *)0x0) {
    fclose(local_41c);
  }
  return local_420;
}
