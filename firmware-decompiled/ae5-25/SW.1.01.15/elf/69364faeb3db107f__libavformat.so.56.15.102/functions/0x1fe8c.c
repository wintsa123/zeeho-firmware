// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 memset、FUN_0001f4f8、FUN_0001f66c、snprintf、FUN_0001f73c，使用字符串 "unknown option: \'%c\'"，并访问全局量 LAB_0002023c，按多分支选择处理路径。
// 名称：FUN_0001fe8c
// 地址：0x1fe8c
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

int FUN_0001fe8c(int param_1,byte *param_2,int param_3,void *param_4)

{
  byte param3;
  int iVar1;
  long lVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  byte *pbVar6;
  byte *pbVar7;
  char *pcVar8;
  uint uVar9;
  int iVar10;
  byte *pbVar11;
  char *pcVar12;
  byte bVar13;
  size_t __n;
  bool bVar14;
  double dVar15;
  undefined8 unaff_d11;
  undefined8 unaff_d13;
  ulonglong unaff_d14;
  undefined8 uVar16;
  undefined4 local_18c;
  byte *local_188;
  undefined4 uStack_184;
  undefined8 local_180;
  byte *local_178;
  byte *local_174;
  int local_170;
  byte *local_16c;
  byte *local_168;
  byte *local_164;
  undefined1 auStack_160 [4];
  undefined1 auStack_15c [16];
  undefined1 auStack_14c [12];
  int local_140 [2];
  undefined4 local_138;
  undefined4 uStack_134;
  undefined8 local_128;
  undefined1 auStack_120 [8];
  byte *local_118;
  long local_114;
  undefined1 local_110;
  undefined1 local_10f;
  int local_f8;
  undefined1 auStack_f4 [4];
  undefined1 auStack_f0 [12];
  undefined4 local_e4;
  char local_e0 [12];
  uint local_d4;
  char local_d0 [8];
  undefined4 uStack_c8;
  char acStack_c4 [12];
  uint local_b8;

  pbVar11 = param_2 + param_3;
  memset(&local_170,0,0x110);
  local_138 = 0;
  uStack_134 = 0x80000000;
  local_114 = 0xac44;
  local_e4 = 1;
  local_164 = param_2;
  while( true ) {
    local_170 = param_1;
    local_16c = param_2;
    local_168 = pbVar11;
    local_128 = 60000000;
    if ((pbVar11 <= local_164) ||
       (((*local_164 & 0xfb) != 9 && (local_128 = 60000000, *local_164 != 0x20)))) break;
    local_164 = local_164 + 1;
  }
  do {
    while( true ) {
      if (local_168 <= local_164) goto LAB_0002023c;
      if (*local_164 == 0x2d) break;
      iVar1 = FUN_0001f4f8(&local_170);
      if (iVar1 == 0) goto LAB_0002023c;
    }
    bVar13 = 0;
    while( true ) {
      if (local_164 < local_168) {
        uVar9 = (uint)(*local_164 == 0x2d);
      }
      else {
        uVar9 = 0;
      }
      local_164 = local_164 + uVar9;
      if (uVar9 == 0) break;
      iVar1 = FUN_0001f66c(&local_170,&local_180,(int)&local_180 + 4);
      if (iVar1 == 0) break;
      while( true ) {
        if (local_180._4_4_ <= (byte *)local_180) break;
        param3 = *(byte *)local_180;
        if (0x72 < param3) {
switchD_0001ff82_caseD_6a:
          snprintf(local_e0,0x80,"unknown option: \'%c\'",param3);
          iVar1 = -0x41444e49;
          goto LAB_000205c2;
        }
        if (param3 < 0x69) {
          if (param3 == 0x4c) {
            iVar1 = FUN_0001f73c(&local_170,0x4c,&local_178);
            bVar14 = iVar1 == 0;
            if (iVar1 < 1) goto LAB_000200f6;
            if (*local_178 - 0x30 < 10) {
              iVar1 = FUN_0001f860(local_178,auStack_120);
            }
            else {
              iVar1 = 0;
            }
            if (local_174 != local_178 + iVar1) {
              pcVar12 = "syntax error for option -L";
              goto LAB_00020118;
            }
          }
          else if (param3 < 0x4d) {
            if (param3 == 0x45) {
              local_10f = 1;
            }
            else {
              if (param3 != 0x46) goto switchD_0001ff82_caseD_6a;
              iVar1 = FUN_0001f73c(&local_170,0x46,&local_178);
              bVar14 = iVar1 == 0;
              if (iVar1 < 1) goto LAB_000200f6;
              dVar15 = strtod((char *)local_178,(char **)&local_188);
              if (local_174 != local_188) {
                pcVar12 = "syntax error for option -F";
                goto LAB_00020118;
              }
              dVar15 = (dVar15 * 1000000.0) / 1000.0;
              uVar16 = FUN_000adc20(SUB84(dVar15,0),(int)((ulonglong)dVar15 >> 0x20));
              local_128 = uVar16;
            }
          }
          else if (param3 == 0x53) {
            local_110 = 1;
          }
          else {
            if (param3 != 0x54) goto switchD_0001ff82_caseD_6a;
            iVar1 = FUN_0001f73c(&local_170,0x54,&local_178);
            bVar14 = iVar1 == 0;
            if (iVar1 < 1) goto LAB_000200f6;
            if (*local_178 - 0x30 < 10) {
              iVar1 = FUN_0001f860(local_178,&local_138);
            }
            else {
              iVar1 = 0;
            }
            if (local_174 != local_178 + iVar1) {
              pcVar12 = "syntax error for option -T";
              goto LAB_00020118;
            }
          }
        }
        else {
          switch(param3) {
          case 0x69:
          case 0x70:
            bVar13 = param3;
            break;
          default:
            goto switchD_0001ff82_caseD_6a;
          case 0x6d:
            iVar1 = FUN_0001f73c(&local_170,0x6d,&local_178);
            bVar14 = iVar1 == 0;
            if (iVar1 < 1) {
LAB_000200f6:
              if (bVar14) goto LAB_000205b6;
              goto LAB_000205c2;
            }
            pbVar11 = (byte *)av_malloc(local_174 + (1 - (int)local_178));
            local_188 = pbVar11;
            if (pbVar11 == (byte *)0x0) goto LAB_00020656;
            __n = (int)local_174 - (int)local_178;
            memcpy(pbVar11,local_178,__n);
            pbVar11[__n] = 0;
            av_free(local_118);
            local_118 = local_188;
            break;
          case 0x71:
            iVar1 = FUN_0001f73c(&local_170,0x71,&local_178);
            bVar14 = iVar1 == 0;
            if (iVar1 < 1) goto LAB_000200f6;
            dVar15 = strtod((char *)local_178,(char **)&local_188);
            if (local_174 != local_188) {
              pcVar12 = "syntax error for option -q";
LAB_00020118:
              local_e0._0_4_ = *(undefined4 *)pcVar12;
              local_e0._4_4_ = *(undefined4 *)(pcVar12 + 4);
              local_e0._8_4_ = *(undefined4 *)(pcVar12 + 8);
              local_d4 = *(uint *)(pcVar12 + 0xc);
              iVar1 = -0x41444e49;
              local_d0._0_4_ = *(undefined4 *)(pcVar12 + 0x10);
              local_d0._4_4_ = *(undefined4 *)(pcVar12 + 0x14);
              uStack_c8._0_3_ = (undefined3)*(undefined4 *)(pcVar12 + 0x18);
              goto LAB_000205c2;
            }
            if (dVar15 != 1.0) {
              pcVar12 = "speed factor other than 1 not supported";
              goto LAB_00020190;
            }
            break;
          case 0x72:
            iVar1 = FUN_0001f73c(&local_170,0x72,&local_178);
            bVar14 = iVar1 == 0;
            if (iVar1 < 1) goto LAB_000200f6;
            lVar2 = strtol((char *)local_178,(char **)&local_188,10);
            if (local_174 != local_188) {
              pcVar12 = "syntax error for option -r";
              goto LAB_00020118;
            }
            if (lVar2 < 0x28) {
              iVar1 = -0x45574150;
              builtin_strncpy(local_e0,"invalid samp",0xc);
              local_d4._0_1_ = 'l';
              local_d4._1_1_ = 'e';
              local_d4._2_1_ = ' ';
              local_d4._3_1_ = 'r';
              builtin_strncpy(local_d0,"ate",4);
              goto LAB_000205c2;
            }
            local_114 = lVar2;
          }
        }
        local_180 = (double)CONCAT44(local_180._4_4_,(int)(byte *)local_180 + 1);
      }
    }
    if (bVar13 == 0x70) {
      iVar1 = -0x45574150;
      builtin_strncpy(local_e0,"preprogramme",0xc);
      local_d4._0_1_ = 'd';
      local_d4._1_1_ = ' ';
      local_d4._2_1_ = 's';
      local_d4._3_1_ = 'e';
      builtin_strncpy(local_d0,"quences ",8);
      uStack_c8._0_1_ = 'n';
      uStack_c8._1_1_ = 'o';
      uStack_c8._2_1_ = 't';
      uStack_c8._3_1_ = ' ';
      builtin_strncpy(acStack_c4,"yet implemen",0xc);
      local_b8._0_1_ = 't';
      local_b8._1_1_ = 'e';
      local_b8._2_1_ = 'd';
      local_b8._3_1_ = '\0';
      goto LAB_000205c2;
    }
    if (0x70 < bVar13) {
LAB_000201da:
      iVar1 = -0x21475542;
      goto LAB_000205c2;
    }
    if (bVar13 != 0) {
      if (bVar13 != 0x69) goto LAB_000201da;
      pcVar12 = "immediate sequences not yet implemented";
LAB_00020190:
      local_e0._0_4_ = *(undefined4 *)pcVar12;
      local_e0._4_4_ = *(undefined4 *)(pcVar12 + 4);
      local_e0._8_4_ = *(undefined4 *)(pcVar12 + 8);
      local_d4 = *(uint *)(pcVar12 + 0xc);
      iVar1 = -0x45574150;
      local_d0._0_4_ = *(undefined4 *)(pcVar12 + 0x10);
      local_d0._4_4_ = *(undefined4 *)(pcVar12 + 0x14);
      uStack_c8 = *(undefined4 *)(pcVar12 + 0x18);
      acStack_c4._0_4_ = *(undefined4 *)(pcVar12 + 0x1c);
      acStack_c4._4_4_ = *(undefined4 *)(pcVar12 + 0x20);
      acStack_c4._8_4_ = *(undefined4 *)(pcVar12 + 0x24);
      goto LAB_000205c2;
    }
    iVar1 = FUN_0001f4f8(&local_170);
  } while (iVar1 != 0);
  goto LAB_000205b6;
LAB_00020656:
  iVar1 = -0xc;
  goto LAB_000205c2;
LAB_0002023c:
  do {
    pbVar11 = local_164;
    if (local_168 <= local_164) {
      memcpy(param_4,auStack_160,0x58);
      return 1;
    }
    iVar1 = FUN_0001f6d0(local_168,&local_164,&local_178,&local_174);
    pbVar6 = local_178;
    if (iVar1 == 0) {
LAB_00020256:
      local_164 = pbVar11;
      iVar1 = FUN_0001fba4(&local_170,0);
      if (iVar1 != 0) {
        if (iVar1 < 0) goto LAB_000205c2;
        goto LAB_0002023c;
      }
      iVar10 = FUN_0001f4f8(&local_170);
    }
    else {
      if (local_164 < local_168) {
        uVar9 = (uint)(*local_164 == 0x3a);
      }
      else {
        uVar9 = 0;
      }
      pbVar7 = local_164 + uVar9;
      local_164 = pbVar7;
      if (uVar9 == 0) goto LAB_00020256;
      for (; (local_164 < local_168 && (((*local_164 & 0xfb) == 9 || (*local_164 == 0x20))));
          local_164 = local_164 + 1) {
      }
      if (local_164 <= pbVar7) goto LAB_00020256;
      if ((int)local_174 - (int)local_178 == 6) {
        iVar1 = memcmp(local_178,"wave",4);
        if (((iVar1 == 0) && (pbVar6[4] - 0x30 < 10)) && (pbVar6[5] - 0x30 < 10)) {
          iVar1 = -0x45574150;
          builtin_strncpy(local_e0,"waveform def",0xc);
          local_d4._0_1_ = 'i';
          local_d4._1_1_ = 'n';
          local_d4._2_1_ = 'i';
          local_d4._3_1_ = 't';
          builtin_strncpy(local_d0,"ions not",8);
          uStack_c8._0_1_ = ' ';
          uStack_c8._1_1_ = 'y';
          uStack_c8._2_1_ = 'e';
          uStack_c8._3_1_ = 't';
          builtin_strncpy(acStack_c4," implemented",0xc);
          local_b8 = local_b8 & 0xffffff00;
          goto LAB_000205c2;
        }
      }
      puVar3 = (undefined4 *)FUN_00092b98(auStack_160,0x14,auStack_14c,auStack_f4);
      iVar10 = local_140[0];
      if (puVar3 == (undefined4 *)0x0) goto LAB_00020656;
      *puVar3 = local_178;
      puVar3[1] = (int)local_174 - (int)local_178;
      if (local_164 < local_168) {
        uVar9 = (uint)(*local_164 == 0x7b);
      }
      else {
        uVar9 = 0;
      }
      local_164 = local_164 + uVar9;
      if (uVar9 == 0) {
        do {
          puVar4 = (undefined4 *)FUN_00092b98(auStack_15c,0x18,local_140,auStack_f0);
          pbVar6 = local_164;
          pbVar11 = local_168;
          if (puVar4 == (undefined4 *)0x0) goto LAB_00020656;
          if (local_164 < local_168) {
            uVar9 = (uint)(*local_164 == 0x2d);
          }
          else {
            uVar9 = 0;
          }
          pbVar7 = local_164 + uVar9;
          local_164 = pbVar7;
          if (uVar9 == 0) {
            iVar1 = (int)local_168 - (int)pbVar7;
            if (3 < iVar1) {
              iVar5 = memcmp(pbVar7,&DAT_000c8f40,4);
              if (iVar5 == 0) {
                local_164 = pbVar6 + 4;
                iVar1 = FUN_0001f7b6(&local_170,&local_180);
                bVar14 = iVar1 == 0;
                if (0 < iVar1) {
                  puVar4[3] = 2;
                  puVar4[2] = (byte *)local_180;
                  pbVar7 = local_164;
                  goto LAB_00020534;
                }
LAB_00020470:
                if (bVar14) {
LAB_000204c0:
                  iVar1 = -0x41444e49;
                }
              }
              else {
                iVar5 = memcmp(pbVar7,&DAT_000c8f88,4);
                if (iVar5 != 0) goto LAB_00020478;
                local_164 = pbVar6 + 4;
                iVar1 = FUN_0001f770(pbVar11,&local_164,&local_180);
                if (iVar1 == 0) goto LAB_000204c0;
                iVar1 = FUN_0001f7b6(&local_170,&local_188);
                bVar14 = iVar1 == 0;
                if (iVar1 < 1) goto LAB_00020470;
                dVar15 = local_180 * 65536.0;
                if ((-2147483648.0 <= dVar15) && (dVar15 < 2147483647.0)) {
                  unaff_d11 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),(int)(longlong)dVar15);
LAB_00020520:
                  *puVar4 = (int)unaff_d11;
                  puVar4[3] = 3;
                  puVar4[2] = local_188;
                  pbVar7 = local_164;
                  goto LAB_00020534;
                }
                iVar1 = FUN_0001f714(local_170);
                if (-1 < iVar1) goto LAB_00020520;
LAB_00020768:
                iVar1 = -0x21;
              }
LAB_000204c2:
              local_140[0] = local_140[0] + -1;
              if (iVar1 != 0) goto LAB_000205c2;
              break;
            }
            if (iVar1 != 3) goto LAB_00020708;
LAB_00020478:
            iVar5 = memcmp(pbVar7,&DAT_000c8f48,3);
            if (iVar5 == 0) {
              local_164 = pbVar7 + 3;
              iVar1 = FUN_0001f7b6(&local_170,&local_180);
              bVar14 = iVar1 == 0;
              if (iVar1 < 1) goto LAB_00020470;
              puVar4[3] = 4;
              puVar4[2] = (byte *)local_180;
              pbVar7 = local_164;
              goto LAB_00020534;
            }
            if (4 < iVar1) {
              iVar1 = memcmp(pbVar7,"spin:",5);
              if (iVar1 != 0) goto LAB_00020708;
              local_164 = pbVar7 + 5;
              iVar1 = FUN_0001f770(pbVar11,&local_164,&local_188);
              if (iVar1 != 0) {
                iVar1 = FUN_0001f770(local_168,&local_164,&local_180);
                if (iVar1 != 0) {
                  iVar1 = FUN_0001f7b6(&local_170,&local_18c);
                  bVar14 = iVar1 == 0;
                  if (iVar1 < 1) goto LAB_00020470;
                  dVar15 = (double)CONCAT44(uStack_184,local_188) * 65536.0;
                  if ((dVar15 < -2147483648.0) || (2147483647.0 <= dVar15)) {
                    iVar1 = FUN_0001f714(local_170);
                    if (iVar1 < 0) goto LAB_00020768;
                  }
                  else {
                    unaff_d11 = CONCAT44((int)(longlong)dVar15,(int)unaff_d11);
                  }
                  dVar15 = local_180 * 65536.0;
                  if ((dVar15 < -2147483648.0) || (2147483647.0 <= dVar15)) {
                    iVar1 = FUN_0001f714(local_170);
                    if (iVar1 < 0) goto LAB_00020768;
                  }
                  else {
                    unaff_d13 = CONCAT44((int)((ulonglong)unaff_d13 >> 0x20),(int)(longlong)dVar15);
                  }
                  *puVar4 = (int)((ulonglong)unaff_d11 >> 0x20);
                  puVar4[3] = 5;
                  puVar4[1] = (int)unaff_d13;
                  puVar4[2] = local_18c;
                  pbVar7 = local_164;
                  goto LAB_00020534;
                }
              }
              goto LAB_000204c0;
            }
LAB_00020708:
            iVar5 = FUN_0001f770(pbVar11,&local_164,&local_188);
            iVar1 = 0;
            if (iVar5 == 0) goto LAB_000204c2;
            iVar1 = FUN_0001f770(local_168,&local_164,&local_180);
            if (iVar1 == 0) {
              local_180 = 0.0;
            }
            iVar1 = FUN_0001f7b6(&local_170,&local_18c);
            bVar14 = iVar1 == 0;
            if (iVar1 < 1) goto LAB_00020470;
            dVar15 = (double)CONCAT44(uStack_184,local_188) * 65536.0;
            if ((dVar15 < -2147483648.0) || (2147483647.0 <= dVar15)) {
              iVar1 = FUN_0001f714(local_170);
              if (iVar1 < 0) goto LAB_00020768;
            }
            else {
              unaff_d13 = CONCAT44((int)(longlong)dVar15,(int)unaff_d13);
            }
            dVar15 = local_180 * 65536.0;
            if ((dVar15 < -2147483648.0) || (2147483647.0 <= dVar15)) {
              iVar1 = FUN_0001f714(local_170);
              if (iVar1 < 0) goto LAB_00020768;
            }
            else {
              unaff_d14 = (longlong)dVar15 & 0xffffffff;
            }
            *puVar4 = (int)((ulonglong)unaff_d13 >> 0x20);
            puVar4[3] = 1;
            puVar4[1] = (int)unaff_d14;
            puVar4[2] = local_18c;
            pbVar7 = local_164;
          }
LAB_00020534:
          for (; (local_164 < local_168 && (((*local_164 & 0xfb) == 9 || (*local_164 == 0x20))));
              local_164 = local_164 + 1) {
          }
        } while (pbVar7 < local_164);
        for (; (local_164 < local_168 && (((*local_164 & 0xfb) == 9 || (*local_164 == 0x20))));
            local_164 = local_164 + 1) {
        }
        if (iVar10 == local_140[0]) break;
        iVar1 = FUN_0001f4f8(&local_170);
        if (iVar1 == 0) break;
        *(undefined1 *)(puVar3 + 4) = 0x53;
        puVar3[2] = iVar10;
        puVar3[3] = local_140[0] - iVar10;
        goto LAB_0002023c;
      }
      for (; (local_164 < local_168 && (((*local_164 & 0xfb) == 9 || (*local_164 == 0x20))));
          local_164 = local_164 + 1) {
      }
      iVar1 = FUN_0001f4f8(&local_170);
      iVar10 = local_f8;
      if (iVar1 == 0) break;
      do {
        iVar1 = FUN_0001fba4(&local_170,1);
        if (iVar1 < 0) goto LAB_000205c2;
      } while (iVar1 != 0);
      uVar9 = 0;
      if (local_164 < local_168) {
        uVar9 = (uint)(*local_164 == 0x7d);
      }
      local_164 = local_164 + uVar9;
      if (uVar9 == 0) break;
      for (; (local_164 < local_168 && (((*local_164 & 0xfb) == 9 || (*local_164 == 0x20))));
          local_164 = local_164 + 1) {
      }
      iVar1 = FUN_0001f4f8(&local_170);
      if (iVar1 == 0) break;
      *(undefined1 *)(puVar3 + 4) = 0x42;
      puVar3[2] = iVar10;
      iVar10 = local_f8 - iVar10;
      puVar3[3] = iVar10;
    }
  } while (iVar10 != 0);
LAB_000205b6:
  iVar1 = -0x41444e49;
LAB_000205c2:
  FUN_0001f574(auStack_160);
  pcVar12 = (char *)local_164;
  pbVar11 = local_168;
  if ((local_e0[0] == '\0') && (iVar1 == -0x41444e49)) {
    builtin_strncpy(local_e0,"syntax error",0xc);
    local_d4 = local_d4 & 0xffffff00;
  }
  if (param_1 == 0) {
    return iVar1;
  }
  if (local_e0[0] == '\0') {
    return iVar1;
  }
  pbVar6 = memchr(local_164,10,(int)local_168 - (int)local_164);
  if (pbVar6 == (byte *)0x0) {
    pbVar6 = pbVar11;
  }
  iVar10 = (int)pbVar6 - (int)pcVar12;
  if (0 < iVar10) {
    if (pcVar12[iVar10 + -1] != 0xd) {
      pcVar8 = "\"";
      goto LAB_00020638;
    }
    iVar10 = iVar10 + -1;
  }
  if (iVar10 == 0) {
    iVar10 = 0xf;
    pcVar8 = "";
    pcVar12 = "the end of line";
  }
  else {
    pcVar8 = "\"";
  }
LAB_00020638:
  av_log(param_1,0x10,"Error line %d: %s near %s%.*s%s.\n",local_e4,local_e0,pcVar8,iVar10,pcVar12,
         pcVar8);
  return iVar1;
}
